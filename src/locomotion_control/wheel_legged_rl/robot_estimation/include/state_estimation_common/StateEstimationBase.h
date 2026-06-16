//
// Created by zhen fu on 23-5-22.
//
#pragma once
#include "robot_common/robot_model/RobotModelInterface.h"
#include "robot_common/OrientationTools.h"
#include "state_estimation_common/StateEstimationInterface.h"

class StateEstimationBase : public StateEstimationInterface {
 public:
  explicit StateEstimationBase(const std::shared_ptr<RobotModelInterface> &robotModelInterface);
  void UpdateJointStates(const vector_t &jointPos, const vector_t &jointVel) override;
  void UpdateContact(contact_flag_t contactFlag) override { contact_flag_ = contactFlag; }
  void UpdateImu(const IMUData &imu_data) override;

  vector_t Update(const mros::Time &time, const mros::Duration &period) = 0;

  void LoadSettings(const std::string &stateEstimationFile, bool verbose) override {};

  contact_flag_t GetContactMode() override { return contact_flag_; }

  std::string GetName() override { return name_; }

  void ResetStateEstimationState() override {};

 protected:
  void UpdateAngular(const vector3_t &zyx, const vector_t &angularVel);
  void UpdateLinear(const vector_t &pos, const vector_t &linearVel);
  virtual void UpdateOdometryData() {};

  std::shared_ptr<RobotModelInterface> robot_model_interface_ptr_;
  size_t generalized_coordinates_num_, joints_num_;
  vector3_t zyx_offset_ = vector3_t::Zero();
  vector_t rbd_state_;
  contact_flag_t contact_flag_{};
  vector3_t angular_vel_local_, linear_accel_local_;
  matrix3_t orientation_covariance_, angular_vel_covariance_, linear_accel_covariance_;

  std::string urdf_file_, base_link_name_;

  std::string name_;

};
