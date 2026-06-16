//
// Created by zhen fu on 2023/3/22.
//
#include <pinocchio/fwd.hpp>
#include <utility>
#include "wheel_legged_estimation/FromTopiceEstimateWheel.h"

namespace wheel_legged {
FromTopicStateEstimateWheel::FromTopicStateEstimateWheel(const std::shared_ptr<RobotModelInterface> &robotModelInterface)
    : StateEstimationBase(robotModelInterface),
      sub_("/Odometry", &FromTopicStateEstimateWheel::Callback, this) {
  name_ = "FromTopicStateEstimate";
  mros::nh()->subscribe(sub_);
}

void FromTopicStateEstimateWheel::Callback(const mros::nav_msgs::Odometry::ConstPtr &msg) {
  std::lock_guard<std::mutex> lock(mutex_);
  buffer_.writeFromNonRT(*msg);
}

vector_t FromTopicStateEstimateWheel::Update(const mros::Time &time, const mros::Duration & /*period*/) {
  std::lock_guard<std::mutex> lock(mutex_);
  mros::nav_msgs::Odometry odom = *buffer_.readFromRT();

  UpdateAngular(ori::quatToZyx(quaternion_t(odom.pose.pose.orientation.w, odom.pose.pose.orientation.x,
                                            odom.pose.pose.orientation.y, odom.pose.pose.orientation.z)),
                vector3_t(odom.twist.twist.angular.x,
                          odom.twist.twist.angular.y,
                          odom.twist.twist.angular.z));
  UpdateLinear(vector3_t(odom.pose.pose.position.x,
                         odom.pose.pose.position.y,
                         odom.pose.pose.position.z),
               vector3_t(odom.twist.twist.linear.x,
                         odom.twist.twist.linear.y,
                         odom.twist.twist.linear.z));

  UpdateOdometryData();

  return rbd_state_;
}

}  // namespace wheel_legged
