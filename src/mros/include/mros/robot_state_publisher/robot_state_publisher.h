/*********************************************************************
* Software License Agreement (BSD License)
*
*  Copyright (c) 2008, Willow Garage, Inc.
*  All rights reserved.
*
*  Redistribution and use in source and binary forms, with or without
*  modification, are permitted provided that the following conditions
*  are met:
*
*   * Redistributions of source code must retain the above copyright
*     notice, this list of conditions and the following disclaimer.
*   * Redistributions in binary form must reproduce the above
*     copyright notice, this list of conditions and the following
*     disclaimer in the documentation and/or other materials provided
*     with the distribution.
*   * Neither the name of the Willow Garage nor the names of its
*     contributors may be used to endorse or promote products derived
*     from this software without specific prior written permission.
*
*  THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS
*  "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT
*  LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS
*  FOR A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE
*  COPYRIGHT OWNER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT,
*  INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING,
*  BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES;
*  LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
*  CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT
*  LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN
*  ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
*  POSSIBILITY OF SUCH DAMAGE.
*********************************************************************/

/* Author: Wim Meeussen */

#ifndef MROS_ROBOT_STATE_PUBLISHER_H
#define MROS_ROBOT_STATE_PUBLISHER_H

#include <mros/mros.h>
#include <memory>
#include <mros/tf/tf.h>
#include <mros/urdf/model.h>
#include <mros/tf/transform_broadcaster.h>
#include <kdl/frames.hpp>
#include <kdl/segment.hpp>
#include <kdl/tree.hpp>

namespace mros {
namespace robot_state_publisher {

class SegmentPair
{
public:
  SegmentPair(const KDL::Segment& p_segment, const std::string& p_root, const std::string& p_tip):
    segment(p_segment), root(p_root), tip(p_tip){}

  KDL::Segment segment;
  std::string root, tip;
};


class RobotStatePublisher
{
public:
  /** Default constructor.
   */
  RobotStatePublisher();

  /** Constructor
   * \param tree The kinematic model of a robot, represented by a KDL Tree
   */
  RobotStatePublisher(const KDL::Tree& tree, const mrosurdf::Model& model = mrosurdf::Model(), bool broadcaster = true);

  /// Destructor
  ~RobotStatePublisher(){};

  /** Publish transforms to tf
   * \param joint_positions A map of joint names and joint positions.
   * \param time The time at which the joint positions were recorded
   */
  virtual void publishTransforms(const std::map<std::string, double>& joint_positions, const mros::Time& time);
  virtual void publishFixedTransforms(bool use_tf_static = false);

  /** Publish transforms with tf_prefix
   */
  void publishTransforms(const std::map<std::string, double>& joint_positions, const mros::Time& time, const std::string & tf_prefix);
  void publishFixedTransforms(const std::string & tf_prefix, bool use_tf_static = false);
  void publishMovingTransforms(const std::string & tf_prefix, bool use_tf_static = false);

  std::vector<mros::geometry_msgs::TransformStamped> getFixedTransforms();
  std::vector<mros::geometry_msgs::TransformStamped> getMovingTransforms();
  std::vector<mros::geometry_msgs::TransformStamped> getAllTransforms();

protected:
  virtual void addChildren(const KDL::SegmentMap::const_iterator segment);

  std::map<std::string, SegmentPair> segments_, segments_fixed_;
  mrosurdf::Model model_;
  std::shared_ptr<mros::tf::TransformBroadcaster> tf_broadcaster_{nullptr};
  std::shared_ptr<mros::tf::StaticTransformBroadcaster> static_tf_broadcaster_{nullptr};
};

}
}

#endif
