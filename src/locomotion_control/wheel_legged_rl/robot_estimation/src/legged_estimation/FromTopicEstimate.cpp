//
// Created by zhen fu on 23-5-22.
//
#include "legged_estimation/FromTopiceEstimate.h"

namespace legged {
FromTopicStateEstimate::FromTopicStateEstimate(const std::shared_ptr<RobotModelInterface> &robotModelInterface)
    : StateEstimationBase(robotModelInterface),
      sub_("/base_pose_raw", &FromTopicStateEstimate::Callback, this){
  name_ = "FromTopicStateEstimate";
  mros::nh()->subscribe(sub_);
}

void FromTopicStateEstimate::Callback(const mros::nav_msgs::Odometry::ConstPtr &msg) {
  buffer_.writeFromNonRT(*msg);
}

vector_t FromTopicStateEstimate::Update(const mros::Time & /*time*/, const mros::Duration & /*period*/) {
  mros::nav_msgs::Odometry odom = *buffer_.readFromRT();

  UpdateAngular(ori::quatToZyx(Eigen::Quaternion<scalar_t>(odom.pose.pose.orientation.w, odom.pose.pose.orientation.x,
                                                           odom.pose.pose.orientation.y, odom.pose.pose.orientation.z)),
                Eigen::Matrix<scalar_t, 3, 1>(odom.twist.twist.angular.x,
                                              odom.twist.twist.angular.y,
                                              odom.twist.twist.angular.z));
  UpdateLinear(Eigen::Matrix<scalar_t, 3, 1>(odom.pose.pose.position.x,
                                             odom.pose.pose.position.y,
                                             odom.pose.pose.position.z),
               Eigen::Matrix<scalar_t, 3, 1>(odom.twist.twist.linear.x,
                                             odom.twist.twist.linear.y,
                                             odom.twist.twist.linear.z));

  UpdateOdometryData();

  return rbd_state_;
}

}  // namespace legged