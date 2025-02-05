/**
 * Part of MR-Leo.
 * Linköping University
 * 
 * Author: Johan Lindqvist (johli392@student.liu.se)
 */

#include "mrserver.h"
#include "cannyfilter.h"
#include "echoimage.h"
#include "imagewriter.h"
#include "mockclient.h"
#include "networkconnection.h"
#include "tcpconnection.h"
#include "udpbuilder.h"
#include "yoloprocesser.h"
#include "udpconnection.h"
#include "udpsender.h"
#include "videoreceiver.h"
#include "videotransmitter.h"

#include <QDataStream>
#include <QNetworkInterface>
#include <QThread>
#include <QSurfaceFormat>
#include <QDateTime>
#include <QJsonDocument>
#include <QJsonObject>
#include <QFileInfo>
#include <QDir>
#include <QElapsedTimer>
#include <QDebug>
#include <QtGlobal>
#include <QCoreApplication>
#include <QFile>
#include <QTextStream>
#include <QTimer>

namespace MRLeo {

/**
 * @brief The Session class
 * Contains pointers to the session's instances.
 */
class Session {
public:
  Session()
    : imageprocesser(nullptr),
      videoreceiver(nullptr),
      videotransmitter(nullptr) {}
  ~Session() {
    if (imageprocesser) {
      imageprocesser->deleteLater();
      imageprocesser = nullptr;
    }
    if (videoreceiver) {
      videoreceiver->deleteLater();
      videoreceiver = nullptr;
    }
    if (videotransmitter) {
      videotransmitter->deleteLater();
      videotransmitter = nullptr;
    }
  }
  ImageProcesser *imageprocesser;
  VideoReceiver *videoreceiver;
  VideoTransmitter *videotransmitter;
  qint32 sessionID;
};

/**
 * @brief MRServer::MRServer
 * @param tcpPort TCP port to listen to.
 * @param udpPort UDP port to listen to.
 */
MRServer::MRServer()
{
  // Set up the default OpenGL surface format.
  QSurfaceFormat format;
  format.setDepthBufferSize(32);
  format.setSamples(8);
  QSurfaceFormat::setDefaultFormat(format);
  mFileWriter = nullptr;
  mBenchmarking = false;
  mDisplayResult = false;
  mReplaceVideoFeed = false;
  mLogTime = false;
  mJpegQualityLevel = 80;
  mCvFramework = YOLO;
  darknet = nullptr;
  mUptime = new QElapsedTimer();
  mUptime->start();

  qDebug() << " +------------------------------------";
  qDebug() << " |               MR-Leo";
  qDebug() << " |";
  foreach (const auto &netInterface, QNetworkInterface::allInterfaces()) {
    QNetworkInterface::InterfaceFlags flags = netInterface.flags();
    if ((flags & QNetworkInterface::IsRunning) &&
        !(flags & QNetworkInterface::IsLoopBack)) {
      foreach (const auto &address, netInterface.addressEntries()) {
        if (address.ip().protocol() == QAbstractSocket::IPv4Protocol) {
          qDebug() << " |           IP:" << address.ip().toString().toLatin1().data();
        }
      }
    }
  }
  qDebug() << " +------------------------------------";
  createDetailCsvFile();
  createAverageCsvFile();

  //mTimer = new QTimer(this);
  //connect(mTimer, &QTimer::timeout, this, &MRServer::removeSession);
  //mTimer->start(60000); // 60 segundo
}


void MRServer::createDetailCsvFile(){
    QString nomeArquivo = "coleta_detalhada.csv";

    detailCsvFile.setFileName(nomeArquivo);
   
    if (!detailCsvFile.open(QIODevice::WriteOnly | QIODevice::Text)) {
        qDebug() << "Erro ao abrir o arquivo CSV.";
    }

    QTextStream stream(&detailCsvFile);
    stream << "frame,processing_time(ms),mr_time(ms),frame_arrival_time(ms),diff,dropped" << endl; // Cabeçalho
}

void MRServer::createAverageCsvFile(){

QString nomeArquivo = "coleta_medias.csv";

    averageCsvFile.setFileName(nomeArquivo);

    if (!averageCsvFile.open(QIODevice::WriteOnly | QIODevice::Text)) {
        qDebug() << "Erro ao abrir o arquivo CSV.";
    }

    QTextStream stream(&averageCsvFile);
    stream << "total_frames_capturados,total_frames_processados,porcentagem_perda,media_tempo_processamento,media_tempo_mr,mediana_tempo_processamento,mediana_tempo_mr,tempo_total,media_fps" << endl; // Cabeçalho
}

/**
 * @brief MRServer::~MRServer
 */
MRServer::~MRServer()
{
  qDeleteAll(sessions);
  qDeleteAll(mMockClients);
  if (mTcpCon) {
    mTcpCon->deleteLater();
  }
  if (mUdpCon) {
    mUdpCon->deleteLater();
  }
  if (mFileWriter) {
    mFileWriter->deleteLater();
  }
#ifdef ENABLE_WIDGET_SUPPORT
  qDeleteAll(mWindows);
#endif
}

void MRServer::loadNN()
{
  fDebug << "Loading darknet with default files";
  QFileInfo homeDirDarknetConfigFile(QDir::currentPath() + QDir::separator() + "yolov4-tiny.cfg");
  QFileInfo homeDirDarknetWeightFile(QDir::currentPath() + QDir::separator() + "yolov4-tiny.weights");
  QFileInfo homeDirDarknetDatasetFile(QDir::currentPath() + QDir::separator() + "coco.names");
  if (homeDirDarknetConfigFile.exists() && homeDirDarknetWeightFile.exists() &&       homeDirDarknetDatasetFile.exists()) {
	  darknet = new DarkHelp::NN (
		homeDirDarknetConfigFile.absoluteFilePath().toStdString(),
		homeDirDarknetWeightFile.absoluteFilePath().toStdString(), 
		homeDirDarknetDatasetFile.absoluteFilePath().toStdString());
    fDebug << "All files have been uploaded successfully";
  }
  else {
      fDebug << "Error: Could not find the required files.";
      fDebug << "Place yolov4-tiny.cfg, yolov4-tiny.weights, and coco.names in the executable's directory.";
  }      
}


/**
 * @brief MRServer::startServer
 * @param tcpPort Port to listen for TCP connections on.
 * @param udpPort Port to listen for UDP traffic on.
 */
void MRServer::startServer(quint16 tcpPort, quint16 udpPort)
{
  mTcpCon = new TcpConnection(this, tcpPort);
  mUdpCon = new UdpConnection(this, udpPort);
  QObject::connect(this, &MRServer::sendFile,
                   mUdpCon, &NetworkConnection::sendFile);
  QObject::connect(this, &MRServer::sendFile,
                   mTcpCon, &NetworkConnection::sendFile);
  QObject::connect(mTcpCon, &NetworkConnection::fileReady,
                   this, &MRServer::dataReceived);
  QObject::connect(mUdpCon, &NetworkConnection::fileReady,
                   this, &MRServer::dataReceived);
  QObject::connect(mTcpCon, &NetworkConnection::newSession,
                   this, &MRServer::newSession,
                   Qt::DirectConnection);
  QObject::connect(mTcpCon, &NetworkConnection::sessionDestroyed,
                   this, &MRServer::removeSession);


  qDebug() << " +------------------------------------";
  qDebug() << " |           Port (TCP):" << mTcpCon->getPort();
  qDebug() << " |           Port (UDP):" << mUdpCon->getPort();
  qDebug() << " +------------------------------------";

  if (mTcpCon->getPort()) {
    fDebug << "Waiting for clients to connect.";
  }
}

/**
 * @brief MRServer::addFilewriter
 */
void MRServer::addFilewriter(QString path)
{
  if (mFileWriter) {
    return;
  }
  mFileWriter = new ImageWriter(path);
  if (!mFileWriter) {
    return;
  }
  mFileWriter->setEnabled(true);
  mFileWriter->moveToThread(new QThread());
  mFileWriter->thread()->start();
  QObject::connect(mUdpCon, &NetworkConnection::fileReady,
                   mFileWriter, &ImageWriter::writeImage);
  QObject::connect(mTcpCon, &NetworkConnection::fileReady,
                   mFileWriter, &ImageWriter::writeImage);
}

/**
 * @brief MRServer::newImage
 * @param image Image to be displayed.
 *
 * Display the result image in a Qt GUI window.
 */
void MRServer::displayImage(qint32 session, quint32 frameid, QImage image)
{
  Q_UNUSED(session);
  Q_UNUSED(frameid);
  Q_UNUSED(image);
#ifdef ENABLE_WIDGET_SUPPORT
  if (mWindows.contains(session)) {
    bool resizeToFit = false;
    auto pixmap = mMockClients.isEmpty() ?
          QPixmap::fromImage(image) :
          QPixmap::fromImage(image.rgbSwapped());
    auto window = mWindows.value(session);
    if (resizeToFit) {
      pixmap = pixmap.scaled(
            window->width(), window->height(),
            Qt::KeepAspectRatio);
    }
    window->setPixmap(pixmap);
  }
#endif
}

#ifdef ENABLE_WIDGET_SUPPORT
void ClickableLabel::mousePressEvent(QMouseEvent *event) {
  Q_UNUSED(event);
  emit clicked();
}
#endif

/**
 * @brief MRServer::addMockClient
 * @param useCamera
 */
void MRServer::addMockClient(bool useCamera, QString path)
{
  auto mockClient = new MockClient();
  if (!mockClient) {
    return;
  }
#ifdef ENABLE_WIDGET_SUPPORT
  auto label = new ClickableLabel;
  label->show();
  label->resize(640, 480);
  connect(label, &ClickableLabel::clicked, [=]() {
    this->dataReceived(mockClient->getSession(), NetworkConnection::File(
                         NetworkConnection::FileType::TRIGGER_A, 1, nullptr));
  });
  mWindows.insert(mockClient->getSession(), label);
  mDisplayResult = true;
#endif
  mMockClients.append(mockClient);
  mockClient->moveToThread(new QThread());
  mockClient->thread()->start();
  QObject::connect(mockClient, &NetworkConnection::newSession,
                   this, &MRServer::newSession);
  QObject::connect(mockClient, &NetworkConnection::fileReady,
                   this, &MRServer::dataReceived);
  mockClient->start(100, 30, true, useCamera, path, true);
}
/**
 * @brief MRServer::forceVideoInputFromCamera
 * @param path
 */
void MRServer::forceVideoInputFromCamera(QString path)
{
  auto mockClient = new MockClient();
  if (mockClient) {
    mMockClients.append(mockClient);
    mockClient->moveToThread(new QThread());
    mockClient->thread()->start();
    mockClient->start(0, 0, true, true, path, false);
    mReplaceVideoFeed = true;
  }
}

void MRServer::setBenchmarkingMode(bool enable)
{
  if (mBenchmarking) {
    fDebug << "Benchmarking mode enabled.";
  }
  mBenchmarking = enable;
}


/**
 * @brief MRServer::dataReceived
 * @param sessionId Session id
 * @param file NetworkConnection::File
 *
 * The TCP or UDP server has received a non-image file such as
 * a JSON configuration or direct commands.
 */
void MRServer::dataReceived(qint32 sessionId, NetworkConnection::File file)
{
  mSessionsListmutex.lock();
  Session *session = sessions.value(sessionId);
  mSessionsListmutex.unlock();
  if (session == nullptr) {
    fDebug << sessionId << ": No session found";
    return;
  }
  switch (file.type) {
  case NetworkConnection::FileType::JSON: {
    fDebug << sessionId << ": JSON:" << file.data->constData();
    auto jsonObject = QJsonDocument::fromJson(file.data->constData()).object();
    if (jsonObject.contains("TransportProtocol")) {
      bool useTcp = (jsonObject["TransportProtocol"].toString() == "TCP");
      bool useUdp = (jsonObject["TransportProtocol"].toString() == "UDP");
      fDebug << sessionId << ": TransportProtocol:" << jsonObject["TransportProtocol"].toString();
      mTcpCon->setSendImagesForSession(sessionId, useTcp);
      mUdpCon->setSendImagesForSession(sessionId, useUdp);
    }
    if (jsonObject.contains("JpegStream")) {
      bool sendmjpeg = jsonObject["JpegStream"].toBool();
      fDebug << sessionId << ": JpegStream:" << sendmjpeg;
      if (session->imageprocesser) {
        session->imageprocesser->setEmitJPEG(sendmjpeg);
        session->imageprocesser->setEmitQImage(!sendmjpeg);
      }
    }
    if (jsonObject.contains("VideoBitrate")) {
      int bitrate = jsonObject["VideoBitrate"].toInt();
      fDebug << sessionId << ": VideoBitrate:" << bitrate;
      if (session->videotransmitter) {
        session->videotransmitter->setBitrate(bitrate);
      }
    }
    if (jsonObject.contains("UserInteractionConfiguration")) {
      fDebug << sessionId << ": UserInteractionConfiguration received";
      if (session->imageprocesser) {
        session->imageprocesser->setUserInteractionConfiguration(jsonObject);
      }
    }
    if (jsonObject.contains("DebugMode")) {
      bool debugmode = jsonObject["DebugMode"].toBool();
      fDebug << sessionId << ": DebugMode:" << debugmode;
      if (session->imageprocesser) {
        session->imageprocesser->setDebugMode(debugmode);
      }
    }
    if (jsonObject.contains("PacketSize")) {
      qint32 packetSize = jsonObject["PacketSize"].toInt();
      fDebug << sessionId << ": PacketSize:" << packetSize;
      mUdpCon->setPacketSize(sessionId, packetSize);
    }
    if (jsonObject.contains("VideoReceiverPort") && jsonObject.contains("VideoReceiverFormat")) {
      auto destPort = static_cast<quint16>(jsonObject["VideoReceiverPort"].toInt());
      auto destFormatStr = jsonObject["VideoReceiverFormat"].toString();
      fDebug << sessionId << ": VideoReceiverPort:" << destPort;
      fDebug << sessionId << ": VideoReceiverFormat:" << destFormatStr;
      VideoStreamer::Format format = VideoStreamer::Format::H264_UDP;
      if (destFormatStr == "H264_UDP") {
        format = VideoStreamer::Format::H264_UDP;
      } else if (destFormatStr == "H264_TCP") {
        format = VideoStreamer::Format::H264_TCP;
      } else {
        destPort = 0;
      }
      if (destPort > 0 && session->videotransmitter) {
        session->videotransmitter->startStream(format, destPort);
      }
    }
    if (jsonObject.contains("VideoTransmitterFormat")) {
      auto format = VideoStreamer::Format::H264_UDP;
      auto srcFormatStr = jsonObject["VideoTransmitterFormat"].toString();
      fDebug << sessionId << ": VideoTransmitterFormat:" << srcFormatStr;
      if (srcFormatStr == "H264_UDP") {
        format = VideoStreamer::Format::H264_UDP;
      } else if (srcFormatStr == "H264_TCP") {
        format = VideoStreamer::Format::H264_TCP;
      }
      bool useJitterbuffer = false;
      if (jsonObject.contains("VideoTransmitterUseJitterBuffer")) {
        useJitterbuffer = jsonObject.value("VideoTransmitterUseJitterBuffer").toBool();
        fDebug << sessionId << ": VideoTransmitterUseJitterBuffer:" << useJitterbuffer;
      }
      if (session->videoreceiver) {
        session->videoreceiver->start(format, useJitterbuffer);
      }
    }
    if (jsonObject.contains("MRFoundTime")) {
      int time = jsonObject["MRFoundTime"].toInt();
      fDebug << "MR Object found at time: " << time;
    }
    if (jsonObject.contains("Camera.width") &&
        jsonObject.contains("Camera.height")) {
      int width = jsonObject["Camera.width"].toInt();
      int height = jsonObject["Camera.height"].toInt();
      fDebug << sessionId << ": Camera.width:" << width;
      fDebug << sessionId << ": Camera.height:" << height;
      if (jsonObject.contains("Camera.fx")) {
        fDebug << sessionId << ": Camera.fx:" << jsonObject["Camera.fx"].toDouble();
      }
      if (jsonObject.contains("Camera.fy")) {
        fDebug << sessionId << ": Camera.fy:" << jsonObject["Camera.fy"].toDouble();
      }
      if (jsonObject.contains("Camera.cx")) {
        fDebug << sessionId << ": Camera.cx:" << jsonObject["Camera.cx"].toDouble();
      }
      if (jsonObject.contains("Camera.cy")) {
        fDebug << sessionId << ": Camera.cy:" << jsonObject["Camera.cy"].toDouble();
      }
      if (jsonObject.contains("Camera.k1")) {
        fDebug << sessionId << ": Camera.k1:" << jsonObject["Camera.k1"].toDouble();
      }
      if (jsonObject.contains("Camera.k2")) {
        fDebug << sessionId << ": Camera.k2:" << jsonObject["Camera.k2"].toDouble();
      }
      if (jsonObject.contains("Camera.p1")) {
        fDebug << sessionId << ": Camera.p1:" << jsonObject["Camera.p1"].toDouble();
      }
      if (jsonObject.contains("Camera.p2")) {
        fDebug << sessionId << ": Camera.p2:" << jsonObject["Camera.p2"].toDouble();
      }
      if (session->imageprocesser) {
        session->imageprocesser->setConfig(jsonObject);
      }
      if (session->videotransmitter) {
        session->videotransmitter->setImageSize(QSize(width, height));
      }
    }
    break;
  }
  case NetworkConnection::FileType::TRIGGER_A:
    fDebug << sessionId << ": Trigger Action A";
    if (session->imageprocesser) {
      session->imageprocesser->triggerActionA();
    }
    break;
  case NetworkConnection::FileType::TRIGGER_B:
    fDebug << sessionId << ": Trigger Action B";
    if (session->imageprocesser) {
      session->imageprocesser->triggerActionB();
    }
    break;
  case NetworkConnection::FileType::PING: {
    fDebug << sessionId << ": PING";
    emit sendFile(sessionId, NetworkConnection::File(
                    NetworkConnection::FileType::PONG, 1, nullptr));
    }
    break;
  case NetworkConnection::FileType::CALIBRATION: {
    auto calibrationMode = (file.data.data()->length() == 1 &&
                            file.data.data()->data()[0] != 0);
    fDebug << sessionId << ": Calibration mode:" << calibrationMode;
    if (session->imageprocesser) {
      session->imageprocesser->setCalibrateMode(calibrationMode);
    }
  }
  }
}


/**
 * @brief MRServer::newSession
 * @param sessionId The new client's session id.
 * @param host Client host
 * @param port Client source port.
 *
 * Set up a new session. Create and start the session specific
 * class instances and threads. When that is done, inform the client
 * about the values such as which UDP port to connect to.
 */
void MRServer::newSession(qint32 sessionId, QString host, quint16 port)
{
  fDebug << QString("MRServer::newSession: %1:%2").arg(host).arg(port);
  mSessionsListmutex.lock();
  auto session = new Session;
  session->sessionID = sessionId;
  sessions.insert(sessionId, session);
  mSessionsListmutex.unlock();
  mTcpCon->setSendImagesForSession(sessionId, true);
  mUdpCon->setSendImagesForSession(sessionId, false);
  mTcpCon->setLogTime(mLogTime, mUptime);
  mUdpCon->setLogTime(mLogTime, mUptime);

  ImageProcesser *imageprocesser = nullptr;
  switch (mCvFramework) {
  case CANNYFILTER:
    imageprocesser = new CannyFilter(sessionId);
    break;
  case ECHOIMAGE:
    imageprocesser = new EchoImage(sessionId, mBenchmarking);
    break;
  case YOLO:
    loadNN();
    if (darknet != nullptr) {
    	imageprocesser = new YoloProcesser(sessionId, darknet, mBenchmarking, mLogTime, true);
    }
    break;
  default:
    return;
  }

  if (imageprocesser == nullptr) {
    fDebug << "Could not create image processer.";
    return;
  }


  if (mReplaceVideoFeed) {
    imageprocesser->setAllowAllSources(true);
  }
  imageprocesser->setJpgegQualityLevel(mJpegQualityLevel);
  session->imageprocesser = imageprocesser;
  imageprocesser->setLogTime(mLogTime);
  imageprocesser->setIdentifyColorFrame(mIdentifyColorFrame);
  imageprocesser->moveToThread(new QThread(this));
  imageprocesser->thread()->start();
  
  auto videotransmitter = new VideoTransmitter(sessionId, host);
  videotransmitter->setLogTime(mLogTime, mUptime);
  videotransmitter->setBenchmarkingMode(mBenchmarking);
  session->videotransmitter = videotransmitter;
  videotransmitter->moveToThread(new QThread(this));
  videotransmitter->thread()->start();

  if (!mReplaceVideoFeed) {
    auto videoreceiver = new VideoReceiver(sessionId, host);
    videoreceiver->setLogTime(mLogTime, mUptime);
    videoreceiver->setBenchmarkingMode(mBenchmarking);
    session->videoreceiver = videoreceiver;
    videoreceiver->moveToThread(new QThread(this));
    videoreceiver->thread()->start();
    QObject::connect(videoreceiver, &VideoReceiver::ready,
                     this, &MRServer::videoReceiverReady);
  }

  auto videoreceiver = session->videoreceiver;

#ifdef ENABLE_WIDGET_SUPPORT 
  if (mDisplayResult && !mWindows.contains(sessionId)) {
    auto outputdisplay = new ClickableLabel;
    outputdisplay->show();
    outputdisplay->resize(640, 480);
    connect(outputdisplay, &ClickableLabel::clicked, [=]() {
      this->dataReceived(sessionId, NetworkConnection::File(
                           NetworkConnection::FileType::TRIGGER_A, 1, nullptr));
    });
    mWindows.insert(sessionId, outputdisplay);
    if (!mWindows.contains(sessionId + 1000)) {
      auto inputdisplay = new QLabel;
      inputdisplay->show();
      inputdisplay->resize(640, 480);
      mWindows.insert(sessionId + 1000, inputdisplay);
    }
  }
#endif

//timer para matar sessão depois de 60 segundos
QTimer* sessionTimer = new QTimer(this);
sessionTimer->setSingleShot(true);
connect(sessionTimer, &QTimer::timeout, this, [this, sessionId](){
    fDebug << "Forçando a remoção da sessão após 60 segundos. id: " << sessionId;
    removeSession(sessionId);
});

//Inicia timer
sessionTimer-> start(60000);

  // Receive data
  NetworkConnection *currCon = mTcpCon;
  for (int i = 0; i < (2 + mMockClients.size()); i++) {
    QObject::connect(currCon, &NetworkConnection::fileReady,
                     imageprocesser, &ImageProcesser::addFileToProcessQueue,
                     Qt::DirectConnection);
    QObject::connect(currCon, &NetworkConnection::fileReady,
                     imageprocesser, &ImageProcesser::processFile);
    QObject::connect(currCon, &NetworkConnection::matReady,
                     imageprocesser, &ImageProcesser::addMatToProcessQueue,
                     Qt::DirectConnection);
    QObject::connect(currCon, &NetworkConnection::matReady,
                     imageprocesser, &ImageProcesser::processMat);
    // Send data
    QObject::connect(imageprocesser, &ImageProcesser::sendFile,
                     currCon, &NetworkConnection::sendFileIfLatest,
                     Qt::DirectConnection);
    //Add mock client if available.
    if (i == 0) {
      currCon = reinterpret_cast<NetworkConnection*>(mUdpCon);
    } else if (mMockClients.size() >= i) {
      currCon = reinterpret_cast<NetworkConnection*>(mMockClients.at(i - 1));
    }
  }

  if (videoreceiver) {
     QObject::connect(videoreceiver, &NetworkConnection::matReady,
                     imageprocesser, &ImageProcesser::addMatToProcessQueue,
                     Qt::DirectConnection);
    QObject::connect(videoreceiver, &NetworkConnection::matReady,
                     imageprocesser, &ImageProcesser::processMat);
    if (mFileWriter) {
      QObject::connect(videoreceiver, &NetworkConnection::matReady,
                       mFileWriter, &ImageWriter::writeMat);
    }
  }
  // Send graphics output
  
  QObject::connect(imageprocesser, &ImageProcesser::sendQImage,
                   videotransmitter, &VideoTransmitter::addQImageToProcessQueue,
                   Qt::DirectConnection);
  QObject::connect(imageprocesser, &ImageProcesser::sendQImage,
                   videotransmitter, &VideoTransmitter::processQImage);
  if (mFileWriter) {
    QObject::connect(imageprocesser, &ImageProcesser::sendFile,
                     mFileWriter, &ImageWriter::writeImage);
  }
  // GUI window output
  if (mDisplayResult) {
    QObject::connect(imageprocesser, &ImageProcesser::sendQImage,
                     this, &MRServer::displayImage);
    QObject::connect(videoreceiver, &VideoReceiver::matReady,
                     [=](qint32 session, quint32 frameid, cvMatPtr image) {
      this->displayImage(session + 1000, frameid, imageprocesser->qImageFromMat(*image));
    });
  }
  
  QJsonObject retObject;
  retObject.insert("UdpPort", mUdpCon->getPort());
  retObject.insert("SessionId", sessionId);
  QByteArrayPtr ret(new QByteArray(QJsonDocument(retObject).toJson()));
  fDebug << sessionId << ": Connection JSON:" << ret->data();
  emit sendFile(sessionId, NetworkConnection::File(
                  NetworkConnection::FileType::JSON, 1, ret));
}


double median(std::vector<int> &v)
{
  size_t n = v.size() / 2;
  std::nth_element(v.begin(), v.begin()+n, v.end());
  int vn = v[n];
  if (v.size() % 2 == 1) {
    return vn;
  }
  std::nth_element(v.begin(), v.begin()+n-1, v.end());
  return 0.5 * (vn + v[n-1]);
}

/**
 * @brief MRServer::removeSession
 * @param sessionId
 * Destroys a session with its associated class instances.
 */
void MRServer::removeSession(qint32 sessionId)
{
  fDebug << "MRServer::removeSession: id:" << sessionId;
  mSessionsListmutex.lock();
  auto session = sessions.take(sessionId);
  if (mLogTime) {
    fDebug << "+========================================+";
    fDebug << "|               STATISTICS               |";
    fDebug << "+========================================+";
    auto imagesprocessortimes = session->imageprocesser->getProcessingTimes();
    auto mjpegsenttimes = mTcpCon->getProcessingTimes(sessionId);
    QMap<quint32, qint64>  videosenttimes;
    if (session->videotransmitter) {
      videosenttimes = session->videotransmitter->getProcessingTimes();
    }
    auto videoarrivedtimes = session->videoreceiver->getProcessingTimes();
    if (mjpegsenttimes.isEmpty()) {
      mjpegsenttimes = mUdpCon->getProcessingTimes(sessionId);
    }
    int processedframes = 0;
    quint64 totalprocessingtime = 0;
    quint64 totalcvtime = 0;
    std::vector<int> processingMedianVector;
    std::vector<int> mrMedianVector;
    qint64 timeFirst = std::numeric_limits<qint64>::max();
    qint64 timeLast = std::numeric_limits<qint64>::min();
    QMapIterator<quint32, qint64> arrivedIt(videoarrivedtimes);
    qint64 lastArrivedTime = 0;
    QString string1;
    QString string2;
    QString string3;

    while (arrivedIt.hasNext()) {
      arrivedIt.next();
      if (imagesprocessortimes.contains(arrivedIt.key())) {
        processedframes++;
        int processingtime = 0;
        if (videosenttimes.contains(arrivedIt.key())) {
          processingtime = (videosenttimes.value(arrivedIt.key()) - arrivedIt.value()) / 1000000;
          timeFirst = (videosenttimes.value(arrivedIt.key()) < timeFirst) ?
                videosenttimes.value(arrivedIt.key()) : timeFirst;
          timeLast = (videosenttimes.value(arrivedIt.key()) > timeLast) ?
                videosenttimes.value(arrivedIt.key()) : timeLast;
        } else if (mjpegsenttimes.contains(arrivedIt.key())) {
          processingtime = (mjpegsenttimes.value(arrivedIt.key()) - arrivedIt.value()) / 1000000;
          timeFirst = (mjpegsenttimes.value(arrivedIt.key()) < timeFirst) ?
                mjpegsenttimes.value(arrivedIt.key()) : timeFirst;
          timeLast = (mjpegsenttimes.value(arrivedIt.key()) > timeLast) ?
                mjpegsenttimes.value(arrivedIt.key()) : timeLast;
        }
        int mrtime = imagesprocessortimes.value(arrivedIt.key());
        totalcvtime += mrtime;
        totalprocessingtime += processingtime;
        processingMedianVector.push_back(processingtime);
        mrMedianVector.push_back(mrtime);
        fDebug << QString("Frame: %1 - Processing time (ms): %2 - MR time (ms): %3")
                  .arg(arrivedIt.key(), -4)
                  .arg(processingtime, -4)
                  .arg(mrtime, -4);
        
        string1 = QString("%1,%2,%3,")
                  .arg(arrivedIt.key(), -4)
                  .arg(processingtime, -4)
                  .arg(mrtime, -4);
      }

      string2 = QString("%1,%2,%3")
                .arg(qRound(((double) (arrivedIt.value())) / (1000 * 1000)))
                .arg(qRound(((double) (arrivedIt.value() - lastArrivedTime)) / (1000 * 1000)))
                .arg(imagesprocessortimes.contains(arrivedIt.key()) ? "No" : "Yes");
      lastArrivedTime = arrivedIt.value();

      fDebug << QString("Frame arrival time: %1 Diff: %2 Dropped: %3")
                .arg(qRound(((double) (arrivedIt.value())) / (1000 * 1000)))
                .arg(qRound(((double) (arrivedIt.value() - lastArrivedTime)) / (1000 * 1000)))
                .arg(imagesprocessortimes.contains(arrivedIt.key()) ? "No" : "Yes");
      lastArrivedTime = arrivedIt.value();

      if (detailCsvFile.isOpen()) {
        QTextStream stream(&detailCsvFile);
        stream << string1 + string2 << endl;
      } else {
        qDebug() << "Erro: o arquivo CSV não está aberto.";
      }

    }
    fDebug << "---------------------------------------";
    fDebug << "Frames arrived:      " << videoarrivedtimes.size();
    fDebug << "Frames processed:    " << imagesprocessortimes.size();
    fDebug << "Frames sent as MJPEG:" << mjpegsenttimes.size();
    fDebug << "Frames sent as H.264:" << videosenttimes.size();
    if (processedframes > 0) {
      fDebug << "Percentage skipped:   " << 100 *
                (1 - (double)imagesprocessortimes.size() /
                 (videoarrivedtimes.empty() ? 0 : videoarrivedtimes.size()));
      fDebug << "Average Complete Time:" << (totalprocessingtime / processedframes);
      fDebug << "Average MR time:      " << (totalcvtime / processedframes);
      fDebug << "Median Complete time: " << median(processingMedianVector);
      fDebug << "Median MR time:       " << median(mrMedianVector);
      fDebug << "Total time:           " << ((timeLast - timeFirst) / 1000000) << "ms";
      fDebug << "Average fps:          " <<
                ((double) processedframes / ((timeLast - timeFirst) / 1000000000));
    }
    fDebug << "=======================================";

    string3 = QString("%1,%2,%3,%4,%5,%6,%7,%8,%9")
              .arg(videoarrivedtimes.size())
              .arg(imagesprocessortimes.size())
              .arg(100 * (1 - (double)imagesprocessortimes.size() / (videoarrivedtimes.empty() ? 0 : videoarrivedtimes.size())))
              .arg(totalprocessingtime / processedframes)
              .arg(totalcvtime / processedframes)
              .arg(median(processingMedianVector))
              .arg(median(mrMedianVector))
              .arg((timeLast - timeFirst) / 1000000)
              .arg((double) processedframes / ((timeLast - timeFirst) / 1000000000));


    if (averageCsvFile.isOpen()) {
        QTextStream stream(&averageCsvFile);
        stream << string3 << endl;
    } else {
        qDebug() << "Erro: o arquivo CSV não está aberto.";
    }
  }
  //mTimer->stop();
  mSessionsListmutex.unlock();
  delete session;
}

/**
 * @brief MRServer::videoReceiverReady
 * @param sessionId Session id
 * @param format The video format the receiver has been configured to.
 * @param port Server port the video receiver listens to.
 *
 * Listener for when the video receiver has been configured and is ready.
 * The port is for the open video socket the client can connect to.
 */
void MRServer::videoReceiverReady(qint32 sessionId, VideoStreamer::Format format, quint16 port)
{
  QString formatString;
  if (format == VideoStreamer::Format::H264_UDP) {
    formatString = "H264_UDP";
  } else if (format == VideoStreamer::Format::H264_TCP) {
    formatString = "H264_TCP";
  }
  fDebug << QString("VideoReceiver Ready: session=%1, format=%2, port=%3")
            .arg(sessionId).arg(formatString).arg(port);
  QJsonObject retObject;
  retObject.insert("VideoReceiverFormat", formatString);
  retObject.insert("VideoReceiverPort", port);
  emit sendFile(sessionId, NetworkConnection::File(
                  NetworkConnection::FileType::JSON, 1,
                  QByteArrayPtr(new QByteArray(QJsonDocument(retObject).toJson()))));
}

}
