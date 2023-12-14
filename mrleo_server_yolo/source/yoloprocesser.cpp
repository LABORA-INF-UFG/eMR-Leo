/**
 * Part of MR-Leo.
 * Linköping University
 * 
 * Author: Johan Lindqvist (johli392@student.liu.se)
 */

#include "yoloprocesser.h"
#include <QDebug>
#include <QImage>
#include <QtMath>
#include <opencv2/highgui.hpp>
#include <opencv2/imgcodecs.hpp>
#include <opencv2/imgproc.hpp>
#include <opencv2/ximgproc.hpp>
#include <QJsonDocument>
#include <QDir>
#include <QThread>
#include <QElapsedTimer>
#include <QDateTime>
#include <DarkHelp.hpp>


namespace MRLeo {

/**
 * @brief YoloProcesser::YoloProcesser
 * @param session session id
 * @param nn pointer to darknet.
 */
YoloProcesser::YoloProcesser(
    qint32 session, DarkHelp::NN* nn,
                            bool benchmarking, bool logTimes, bool loopClosing)
{
  mSession = session;
  this->nn = nn;
  mLogTime = logTimes;
  mCalibrateMode = false;
  mLoopClosing = loopClosing;
  mBenchmarking = benchmarking;
  mRunning = true;
}

/**
 * @brief YoloProcesser::~YoloProcesser
 */
YoloProcesser::~YoloProcesser()
{
  mRunning = false;
  if (nn) {
    fDebug << "Shutting down Yolo";
  }
}

/**
 * @brief YoloProcesser::setCalibrateMode
 * @param setEnabled
 */
void YoloProcesser::setCalibrateMode(bool setEnabled)
{

}

/**
 * @brief YoloProcessor::setUserInteractionConfiguration
 * @param config
 */
void YoloProcesser::setUserInteractionConfiguration(QJsonObject config)
{
}

/**
 * @brief YoloProcesser::setConfig
 * @param calibration
 *
 * Sets up the rendering threads and calibration data.
 */
void YoloProcesser::setConfig(QJsonObject calibration)
{
}

/**
 * @brief YoloProcesser::setDebugMode
 * @param enable Enabled or disabled.
 *
 * Set the system in debug mode to retrieve more real-time debugging data.
 */
void YoloProcesser::setDebugMode(bool enable)
{
}


/**
 * @brief YoloProcesser::process
 * @param session Session id
 * @param image OpenCV Mat
 * @param frameid Image id
 */
void YoloProcesser::process(qint32 session, quint32 frameid, cvMatPtr image)
{
  fDebug << "Yolo::Processer";

  Q_UNUSED(session);
  cv::Mat dstImage = *image;

  const int line_thicker = 2;
  const auto colours = nn->config.annotation_colours;
  nn->config.threshold = 0.4;
  const auto results = nn->predict(dstImage);

  QElapsedTimer processingTimeTimer;
  processingTimeTimer.start();
  qsrand(QTime::currentTime().msecsSinceStartOfDay());
  qint64 startTime = 0;

  if (mLogTime) {
    startTime = processingTimeTimer.nsecsElapsed();
  }
    
  cv::Rect roi;
    for (const auto & prediction : results)
    {
      roi = prediction.rect;
      const auto & colour = colours[prediction.best_class];
      cv::rectangle(dstImage, cv::Point(roi.x,roi.y), cv::Point(roi.x+roi.width, roi.y+roi.height), 
                      colour, line_thicker, cv::LINE_AA);
      std::string txt = prediction.name;
      cv::putText(dstImage, txt, cv::Point(roi.x,roi.y+2), cv::FONT_HERSHEY_PLAIN, 2.0, colour); 
    }

  if (mRunning && mLogTime) {
    mProcessingFinishedTimes.insert(frameid, mUptime->nsecsElapsed());
  }
    
  if (mEmitJPEG) {
    // fDebug << "Emitting JPEG";
    emit sendFile(mSession, NetworkConnection::File(
                    NetworkConnection::FileType::IMAGE, frameid, jpegFromMat(dstImage)));
  }
  if (mEmitQImage) {
    // fDebug << "Emitted QImage!";
    emit sendQImage(mSession, frameid, qImageFromMat(dstImage)); 
  }

  
}

/**
 * @brief OrbSlamProcesser::calibrateCamera
 */
void YoloProcesser::calibrateCamera()
{
}

}
