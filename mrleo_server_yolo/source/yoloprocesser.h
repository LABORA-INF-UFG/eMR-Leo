/**
 * Part of MR-Leo.
 * Linköping University
 * 
 * Author: Johan Lindqvist (johli392@student.liu.se)
 */

#ifndef YOLOPROCESSER_H
#define YOLOPROCESSER_H

#include "global.h"
#include "networkconnection.h"
#include <QImage>
#include <QMutex>
#include <QObject>
#include <QJsonObject>
#include <opencv2/opencv.hpp>
#include <opencv/cxcore.hpp>
#include "imageprocesser.h"
#include <iostream>
#include <DarkHelp.hpp>


namespace std {
class thread;
}

namespace MRLeo {

// class ViewerAR;

/**
 * @brief The YoloProcesser class
 *
 * Class to manage Mixed Reality.
 * Contains a darknet  and a 3D renderer for object detection
 * and mixed reality visual objects.
 * Can be set in camera calibration mode to retrieve the camera properties for
 * better 3D localization results.
 */
class YoloProcesser : public ImageProcesser {
  Q_OBJECT

  typedef std::vector<cv::Point3f>  objPoints; // object points (3D) for one image
  typedef std::vector<cv::Point2f>  imgPoints; // image point (2D) for one image

public:
  explicit YoloProcesser(qint32 session, DarkHelp::NN* nn,
                            bool benchmarking, bool logTimes, bool loopClosing);
  ~YoloProcesser() override;
  void setDebugMode(bool enable) override;


public slots:
  void setConfig(QJsonObject calibration) override;
  void setUserInteractionConfiguration(QJsonObject config) override;
  void setCalibrateMode(bool enabled) override;
  void calibrateCamera() override;

protected:
  void process(qint32 session, quint32 frameid, cvMatPtr mat) override;

private:
  bool mCalibrateMode;
  cv::Mat processImageForCalibration(cv::Mat image);
  std::vector<objPoints> mArrObjPoints; //array of object points for an array of images
  std::vector<imgPoints> mArrImgPoints; //array of images points for an array of iamges
  cv::Mat mOutCamMatrix = cv::Mat(3, 3, CV_32FC1);
  cv::Mat mOutDistCoeffs; // This is what we need to undistort an image
  cv::Size mImgSizeCV;
  QSize mImgSize;
  // Sand
  DarkHelp::NN* nn;
  bool mLogTime;
  cv::Mat mK;
  cv::Mat mDistCoef;
  // ViewerAR *mViewerAR;
  QString m3DObjectType;
  std::thread* mViewerARthread;
  bool mLoopClosing;
};

}

#endif // YOLOPROCESSER_H
