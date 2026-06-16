#ifndef MROS_TF_TRANSFORMBROADCASTER_H
#define MROS_TF_TRANSFORMBROADCASTER_H

#include "mros/tf/tf.h"
#include "mros/tf/tfMessage.h"
#include "mros/mros.h"
#include "mros/os/threadpool.h"

namespace mros
{
namespace tf
{


/** \brief This class provides an easy way to publish coordinate frame transform information.  
 * It will handle all the messaging and stuffing of messages.  And the function prototypes lay out all the 
 * necessary data needed for each message.  */

class TransformBroadcaster{
public:
  /** \brief Constructor (needs a ros::Node reference) */
  TransformBroadcaster(std::string prefix = "")
  : tf_prefix_(prefix)
  , publisher_("/tf", mros::tf::tfMessage())
  , publisher_pool_(1, "tf")
  {
    mros::nh()->advertise(publisher_);
  }

  /** \brief Send a StampedTransform 
   * The stamped data structure includes frame_id, and time, and parent_id already.  */
  void sendTransform(const StampedTransform & transform)
  {
    std::vector<StampedTransform> v1;
    v1.push_back(transform);
    sendTransform(v1);
  } 

  /** \brief Send a vector of StampedTransforms 
   * The stamped data structure includes frame_id, and time, and parent_id already.  */
  void sendTransform(const std::vector<StampedTransform> & transforms)
  {
    std::vector<mros::geometry_msgs::TransformStamped> msgtfs;
    for (std::vector<StampedTransform>::const_iterator it = transforms.begin(); it != transforms.end(); ++it)
    {
      mros::geometry_msgs::TransformStamped msgtf;
      transformStampedTFToMsg(*it, msgtf);
      msgtfs.push_back(msgtf);
    }
    sendTransform(msgtfs);
  }

  /** \brief Send a TransformStamped message
   * The stamped data structure includes frame_id, and time, and parent_id already.  */
  void sendTransform(const mros::geometry_msgs::TransformStamped & msgtf)
  {
    std::vector<mros::geometry_msgs::TransformStamped> v1;
    v1.push_back(msgtf);
    sendTransform(v1);
  }

  /** \brief Send a vector of TransformStamped messages
   * The stamped data structure includes frame_id, and time, and parent_id already.  */
  void sendTransform(const std::vector<mros::geometry_msgs::TransformStamped> & msgtf)
  {
    mros::tf::tfMessagePtr message = std::make_shared<mros::tf::tfMessage>();
    for (std::vector<mros::geometry_msgs::TransformStamped>::const_iterator it = msgtf.begin(); it != msgtf.end(); ++it)
    {
      message->transforms.push_back(*it);
      //Make sure to resolve anything published
      message->transforms.back().header.frame_id = mros::tf::resolve(tf_prefix_, message->transforms.back().header.frame_id);
      message->transforms.back().child_frame_id = mros::tf::resolve(tf_prefix_, message->transforms.back().child_frame_id);
    }

    publisher_pool_.schedule([this, message](){ publisher_.publish(*message); }, 100);
  }

private:
  std::string tf_prefix_;
  mros::Publisher publisher_;
  ThreadPool publisher_pool_;
};

class StaticTransformBroadcaster{
public:
  /** \brief Constructor (needs a ros::Node reference) */
  StaticTransformBroadcaster(std::string prefix = "")
  : tf_prefix_(prefix)
  , publisher_("/tf_static", mros::tf::tfMessage())
  , publisher_pool_(1, "tf_static")
  {
    mros::nh()->advertise(publisher_);
  }

  /** \brief Send a StampedTransform 
   * The stamped data structure includes frame_id, and time, and parent_id already.  */
  void sendTransform(const StampedTransform & transform)
  {
    std::vector<StampedTransform> v1;
    v1.push_back(transform);
    sendTransform(v1);
  } 

  /** \brief Send a vector of StampedTransforms 
   * The stamped data structure includes frame_id, and time, and parent_id already.  */
  void sendTransform(const std::vector<StampedTransform> & transforms)
  {
    std::vector<mros::geometry_msgs::TransformStamped> msgtfs;
    for (std::vector<StampedTransform>::const_iterator it = transforms.begin(); it != transforms.end(); ++it)
    {
      mros::geometry_msgs::TransformStamped msgtf;
      transformStampedTFToMsg(*it, msgtf);
      msgtfs.push_back(msgtf);
    }
    sendTransform(msgtfs);
  }

  /** \brief Send a TransformStamped message
   * The stamped data structure includes frame_id, and time, and parent_id already.  */
  void sendTransform(const mros::geometry_msgs::TransformStamped & msgtf)
  {
    std::vector<mros::geometry_msgs::TransformStamped> v1;
    v1.push_back(msgtf);
    sendTransform(v1);
  }

  /** \brief Send a vector of TransformStamped messages
   * The stamped data structure includes frame_id, and time, and parent_id already.  */
  void sendTransform(const std::vector<mros::geometry_msgs::TransformStamped> & msgtf)
  {
    mros::tf::tfMessagePtr message = std::make_shared<mros::tf::tfMessage>();
    for (std::vector<mros::geometry_msgs::TransformStamped>::const_iterator it = msgtf.begin(); it != msgtf.end(); ++it)
    {
      message->transforms.push_back(*it);
      //Make sure to resolve anything published
      message->transforms.back().header.frame_id = mros::tf::resolve(tf_prefix_, message->transforms.back().header.frame_id);
      message->transforms.back().child_frame_id = mros::tf::resolve(tf_prefix_, message->transforms.back().child_frame_id);
    }

    publisher_pool_.schedule([this, message](){ publisher_.publish(*message); }, 100);
  }

private:
  /// Internal reference to ros::Node
  std::string tf_prefix_;
  mros::Publisher publisher_;
  ThreadPool publisher_pool_;
};
}
}

#endif
