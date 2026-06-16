//
// Created by zhen fu on 2023/03/01.
//

#include "state_estimation_common/StateEstimationBase.h"
#include <robot_common/RotationDerivativesTransforms.h>

StateEstimationBase::StateEstimationBase(const std::shared_ptr<RobotModelInterface> &robotModelInterface)
    : robot_model_interface_ptr_(robotModelInterface),
      generalized_coordinates_num_(robot_model_interface_ptr_->GetModel().nv),
      rbd_state_(2 * generalized_coordinates_num_),
      joints_num_(generalized_coordinates_num_ - 6){
  contact_flag_.fill(true);
}

void StateEstimationBase::UpdateJointStates(const vector_t &jointPos, const vector_t &jointVel) {
  rbd_state_.segment(6, joints_num_) = jointPos;
  rbd_state_.segment(6 + generalized_coordinates_num_, joints_num_) = jointVel;
}

void StateEstimationBase::UpdateImu(const IMUData &imu_data) {
  angular_vel_local_ = imu_data.angular_vel_local;
  linear_accel_local_ = imu_data.linear_acc_local;
  orientation_covariance_ = imu_data.orientation_cov;
  angular_vel_covariance_ = imu_data.angular_vel_cov;
  linear_accel_covariance_ = imu_data.linear_acc_cov;

  vector3_t zyx = ori::quatToZyx(imu_data.quat) - state_estimation_data_.zyxOffset;
  vector3_t angularVelGlobal = getGlobalAngularVelocityFromEulerAnglesZyxDerivatives<scalar_t>(
      zyx, getEulerAnglesZyxDerivativesFromLocalAngularVelocity<scalar_t>(ori::quatToZyx(imu_data.quat), imu_data.angular_vel_local));
  UpdateAngular(zyx, angularVelGlobal);
}

void StateEstimationBase::UpdateAngular(const vector3_t &zyx, const vector_t &angularVel) {
  rbd_state_.segment<3>(0) = zyx;
  rbd_state_.segment<3>(generalized_coordinates_num_) = angularVel;
}

void StateEstimationBase::UpdateLinear(const vector_t &pos, const vector_t &linearVel) {
  rbd_state_.segment<3>(3) = pos;
  rbd_state_.segment<3>(generalized_coordinates_num_ + 3) = linearVel;
}
