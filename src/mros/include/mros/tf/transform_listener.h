#ifndef MROS_TF_TRANSFORMLISTENER_H
#define MROS_TF_TRANSFORMLISTENER_H
#include "mros/tf/common.h"
#include "mros/mros.h"
#include "mros/sensor_msgs/PointCloud.h"
#include "mros/std_msgs/Empty.h"
#include "mros/tf/tfMessage.h"
#include "mros/tf2_msgs/TFMessage.h"
#include "mros/tf/tf.h"
#include "mros/tf/FrameGraph.h" //frame graph service

namespace mros{
namespace tf{
inline void transformPointMatVec(const mros::tf::Vector3 &origin, const mros::tf::Matrix3x3 &basis,
                                  const mros::geometry_msgs::Point32 &in, mros::geometry_msgs::Point32 &out)
{
  // Use temporary variables in case &in == &out
  double x = basis[0].x() * in.x + basis[0].y() * in.y + basis[0].z() * in.z + origin.x();
  double y = basis[1].x() * in.x + basis[1].y() * in.y + basis[1].z() * in.z + origin.y();
  double z = basis[2].x() * in.x + basis[2].y() * in.y + basis[2].z() * in.z + origin.z();
  
  out.x = x; out.y = y; out.z = z;
}

/** \brief This class inherits from Transformer and automatically subscribes to ROS transform messages */
class TransformListener : public Transformer { //subscribes to message and automatically stores incoming data

public:
  /**@brief Constructor for transform listener
   * \param max_cache_time How long to store transform information */
  TransformListener(mros::Duration max_cache_time = mros::Duration(MROS_TF_DEFAULT_CACHE_TIME), const std::string& prefix = "")
  : Transformer(true, max_cache_time)
  , message_subscriber_tf_("/tf", &TransformListener::subscription_callback, this)
  , message_subscriber_tf_static_("/tf_static", &TransformListener::subscription_callback_static, this)
  , message_subscriber_tf2_("/tf", &TransformListener::subscription_callback_tf2, this)
  , message_subscriber_tf2_static_("/tf_static", &TransformListener::subscription_callback_tf2_static, this)
  , tf_frames_srv_("/tf_frames", &TransformListener::getFrames, this)
  {
    mros::nh()->subscribe(message_subscriber_tf_);
    mros::nh()->subscribe(message_subscriber_tf2_);
    mros::nh()->subscribe(message_subscriber_tf_static_, true);
    mros::nh()->subscribe(message_subscriber_tf2_static_, true);
    mros::nh()->advertiseService(tf_frames_srv_);
    tf_prefix_ = prefix;
    last_update_ros_time_ = mros::Time::now();
  }
  
  ~TransformListener()
  {
    transformEnable(false);
  }

  /* Methods from transformer unhiding them here */
  using Transformer::transformQuaternion;
  using Transformer::transformVector;
  using Transformer::transformPoint;
  using Transformer::transformPose;

  void transformEnable(bool enable)
  {
    message_subscriber_tf_.setEnabled(enable);
    message_subscriber_tf2_.setEnabled(enable);
    message_subscriber_tf_static_.setEnabled(enable);
    message_subscriber_tf2_static_.setEnabled(enable);
    tf_frames_srv_.setEnabled(enable);
  }
  
  /** \brief Transform a Stamped Quaternion Message into the target frame 
   * This can throw all that lookupTransform can throw as well as tf::InvalidTransform */
  void transformQuaternion(const std::string& target_frame, const mros::geometry_msgs::QuaternionStamped& msg_in, mros::geometry_msgs::QuaternionStamped& msg_out) const
  {
    mros::tf::assertQuaternionValid(msg_in.quaternion);

    Stamped<Quaternion> pin, pout;
    quaternionStampedMsgToTF(msg_in, pin);  
    transformQuaternion(target_frame, pin, pout);
    quaternionStampedTFToMsg(pout, msg_out);
  }
  /** \brief Transform a Stamped Vector Message into the target frame 
   * This can throw all that lookupTransform can throw as well as tf::InvalidTransform */
  void transformVector(const std::string& target_frame, const mros::geometry_msgs::Vector3Stamped& msg_in, mros::geometry_msgs::Vector3Stamped& msg_out) const
  {
    Stamped<Vector3> pin, pout;
    vector3StampedMsgToTF(msg_in, pin);
    transformVector(target_frame, pin, pout);
    vector3StampedTFToMsg(pout, msg_out);
  }
  /** \brief Transform a Stamped Point Message into the target frame 
   * This can throw all that lookupTransform can throw as well as tf::InvalidTransform */
  void transformPoint(const std::string& target_frame, const mros::geometry_msgs::PointStamped& msg_in, mros::geometry_msgs::PointStamped& msg_out) const
  {
    Stamped<Point> pin, pout;
    pointStampedMsgToTF(msg_in, pin);
    transformPoint(target_frame, pin, pout);
    pointStampedTFToMsg(pout, msg_out);
  }
  /** \brief Transform a Stamped Pose Message into the target frame 
   * This can throw all that lookupTransform can throw as well as tf::InvalidTransform */
  void transformPose(const std::string& target_frame, const mros::geometry_msgs::PoseStamped& msg_in, mros::geometry_msgs::PoseStamped& msg_out) const
  {
    mros::tf::assertQuaternionValid(msg_in.pose.orientation);

    Stamped<Pose> pin, pout;
    poseStampedMsgToTF(msg_in, pin);
    transformPose(target_frame, pin, pout);
    poseStampedTFToMsg(pout, msg_out);
  }
  /** \brief Transform a Stamped Twist Message into the target frame 
   * This can throw all that lookupTransform can throw as well as tf::InvalidTransform */
  // http://www.ros.org/wiki/tf/Reviews/2010-03-12_API_Review
  //  void transformTwist(const std::string& target_frame, const mros::geometry_msgs::TwistStamped& stamped_in, mros::geometry_msgs::TwistStamped& stamped_out) const;

  /** \brief Transform a Stamped Quaternion Message into the target frame
   * This can throw all that lookupTransform can throw as well as tf::InvalidTransform */
  void transformQuaternion(const std::string& target_frame, const mros::Time& target_time,
                           const mros::geometry_msgs::QuaternionStamped& msg_in,
                           const std::string& fixed_frame, mros::geometry_msgs::QuaternionStamped& msg_out) const
  {
    mros::tf::assertQuaternionValid(msg_in.quaternion);
    Stamped<Quaternion> pin, pout;
    quaternionStampedMsgToTF(msg_in, pin);
    transformQuaternion(target_frame, target_time, pin, fixed_frame, pout);
    quaternionStampedTFToMsg(pout, msg_out);
  }
  /** \brief Transform a Stamped Vector Message into the target frame and time 
   * This can throw all that lookupTransform can throw as well as tf::InvalidTransform */
  void transformVector(const std::string& target_frame, const mros::Time& target_time,
                       const mros::geometry_msgs::Vector3Stamped& msg_in,
                           const std::string& fixed_frame, mros::geometry_msgs::Vector3Stamped& msg_out) const
  {
    Stamped<Vector3> pin, pout;
    vector3StampedMsgToTF(msg_in, pin);
    transformVector(target_frame, target_time, pin, fixed_frame, pout);
    vector3StampedTFToMsg(pout, msg_out);
  }
  /** \brief Transform a Stamped Point Message into the target frame and time  
   * This can throw all that lookupTransform can throw as well as tf::InvalidTransform */
  void transformPoint(const std::string& target_frame, const mros::Time& target_time,
                           const mros::geometry_msgs::PointStamped& msg_in,
                           const std::string& fixed_frame, mros::geometry_msgs::PointStamped& msg_out) const
  {
    Stamped<Point> pin, pout;
    pointStampedMsgToTF(msg_in, pin);
    transformPoint(target_frame, target_time, pin, fixed_frame, pout);
    pointStampedTFToMsg(pout, msg_out);
  }
  /** \brief Transform a Stamped Pose Message into the target frame and time  
   * This can throw all that lookupTransform can throw as well as tf::InvalidTransform */
  void transformPose(const std::string& target_frame, const mros::Time& target_time,
                     const mros::geometry_msgs::PoseStamped& msg_in,
                     const std::string& fixed_frame, mros::geometry_msgs::PoseStamped& msg_out) const
  {
    mros::tf::assertQuaternionValid(msg_in.pose.orientation);

    Stamped<Pose> pin, pout;
    poseStampedMsgToTF(msg_in, pin);
    transformPose(target_frame, target_time, pin, fixed_frame, pout);
    poseStampedTFToMsg(pout, msg_out);
  }

  /** \brief Transform a sensor_msgs::PointCloud natively 
   * This can throw all that lookupTransform can throw as well as tf::InvalidTransform */
    void transformPointCloud(const std::string& target_frame, const mros::sensor_msgs::PointCloud& cloudIn, mros::sensor_msgs::PointCloud& cloudOut) const
    {
      StampedTransform transform;
      lookupTransform(target_frame, cloudIn.header.frame_id, cloudIn.header.stamp, transform);

      transformPointCloud(target_frame, transform, cloudIn.header.stamp, cloudIn, cloudOut);
    }

  /** @brief Transform a sensor_msgs::PointCloud in space and time 
   * This can throw all that lookupTransform can throw as well as tf::InvalidTransform */
  void transformPointCloud(const std::string& target_frame, const mros::Time& target_time,
                           const mros::sensor_msgs::PointCloud& cloudIn,
                           const std::string& fixed_frame, mros::sensor_msgs::PointCloud& cloudOut) const
  {
    StampedTransform transform;
    lookupTransform(target_frame, target_time,
        cloudIn.header.frame_id, cloudIn.header.stamp,
        fixed_frame,
        transform);

    transformPointCloud(target_frame, transform, target_time, cloudIn, cloudOut);
  }

    ///\todo move to high precision laser projector class  void projectAndTransformLaserScan(const sensor_msgs::LaserScan& scan_in, sensor_msgs::PointCloud& pcout);

  void getFrames(const mros::tf::FrameGraph::Request& req, mros::tf::FrameGraph::Response& res) 
  {
    res.dot_graph = allFramesAsDot();
  }

  /* \brief Resolve frame_name into a frame_id using tf_prefix parameter */
  std::string resolve(const std::string& frame_name)
  {
    return mros::tf::resolve(tf_prefix_, frame_name);
  }


  void addTFMessage(const mros::tf::tfMessage& msg, bool is_static) 
  {
    subscription_callback_impl(msg, is_static);
  }

protected:
  bool ok() const { return mros::nh()->ok(); }

private:
  /// last time
  mros::Time last_update_ros_time_;

  /// Callback function for ros message subscriptoin
  void subscription_callback_impl(const mros::tf::tfMessage& msg, bool is_static)
  {
    mros::Time time_now = mros::Time::now();
    mros::Duration mros_diff = time_now - last_update_ros_time_;
    double mros_dt = mros_diff.toSec();

    if (mros_dt < 0.0)
    {
      mros_log_warn("Saw a negative time change of %f seconds, clearing the tf buffer.", mros_dt);
      clear();
    }

    last_update_ros_time_ = time_now;

    const mros::tf::tfMessage& msg_in = msg;
    for (unsigned int i = 0; i < msg_in.transforms.size(); i++)
    {
      StampedTransform trans;
      transformStampedMsgToTF(msg_in.transforms[i], trans);
      try
      {
        std::string authority = msg_in.transforms[i].header.frame_id;
        authority += "->";
        authority += msg_in.transforms[i].child_frame_id;
        setTransform(trans, is_static, authority);
      }
      catch (TransformException& ex)
      {
        ///\todo Use error reporting
        std::string temp = ex.what();
        mros_log_error("Failure to set recieved transform from %s to %s with error: %s\n", msg_in.transforms[i].child_frame_id.c_str(), msg_in.transforms[i].header.frame_id.c_str(), temp.c_str());
      }
    }
  }

  void subscription_callback(const mros::tf::tfMessage& msg) {
    subscription_callback_impl(msg, false);
  }

  void subscription_callback_tf2(const mros::tf2_msgs::TFMessageConstPtr& msg)
  {
    mros::tf::tfMessage tf_msg;
    tf_msg.transforms = msg->transforms;
    subscription_callback_impl(tf_msg, false);
  }

  void subscription_callback_static(const mros::tf::tfMessageConstPtr& msg)
  {
    mros::tf::tfMessage tf_msg;
    tf_msg.transforms = msg->transforms;
    subscription_callback_impl(tf_msg, true);
  }

  void subscription_callback_tf2_static(const mros::tf2_msgs::TFMessageConstPtr& msg)
  {
    mros::tf::tfMessage tf_msg;
    tf_msg.transforms = msg->transforms;
    subscription_callback_impl(tf_msg, true);
  }

  /** @brief a helper function to be used for both transfrom pointCloud methods */
  void transformPointCloud(const std::string & target_frame, const Transform& net_transform, const mros::Time& target_time, 
                              const mros::sensor_msgs::PointCloud& cloudIn, mros::sensor_msgs::PointCloud& cloudOut) const
  {
    mros::tf::Vector3 origin = net_transform.getOrigin();
    mros::tf::Matrix3x3 basis  = net_transform.getBasis();

    unsigned int length = cloudIn.points.size();

    // Copy relevant data from cloudIn, if needed
    if (&cloudIn != &cloudOut)
    {
      cloudOut.header = cloudIn.header;
      cloudOut.points.resize(length);
      cloudOut.channels.resize(cloudIn.channels.size());
      for (unsigned int i = 0 ; i < cloudIn.channels.size() ; ++i)
      {
        cloudOut.channels[i] = cloudIn.channels[i];
      }
    }

    // Transform points
    cloudOut.header.stamp = target_time;
    cloudOut.header.frame_id = target_frame;
    for (unsigned int i = 0; i < length ; i++) {
      transformPointMatVec(origin, basis, cloudIn.points[i], cloudOut.points[i]);
    }
  }

  /// clear the cached data
  mros::std_msgs::Empty empty_;
  mros::ServiceServer<mros::tf::FrameGraph, TransformListener> tf_frames_srv_;
  mros::Subscriber<mros::tf::tfMessage, TransformListener> message_subscriber_tf_;
  mros::Subscriber<mros::tf::tfMessage, TransformListener> message_subscriber_tf_static_;
  mros::Subscriber<mros::tf2_msgs::TFMessage, TransformListener> message_subscriber_tf2_;
  mros::Subscriber<mros::tf2_msgs::TFMessage, TransformListener> message_subscriber_tf2_static_;
};
}
}

#endif
