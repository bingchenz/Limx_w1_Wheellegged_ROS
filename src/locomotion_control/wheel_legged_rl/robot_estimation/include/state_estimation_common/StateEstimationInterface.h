//
// Created by zhenfu on 23-8-21.
//

#pragma once
#include <mros/mros.h>
#include "state_estimation_common/StateEstimationData.h"

struct IMUData {
  scalar_t time_stamp{0.0};
  quaternion_t quat{quaternion_t::Identity()};
  vector3_t angular_vel_local{vector3_t::Zero()};
  vector3_t linear_acc_local{vector3_t::Zero()};
  matrix3_t orientation_cov{matrix3_t::Identity()};
  matrix3_t angular_vel_cov{matrix3_t::Identity()};
  matrix3_t linear_acc_cov{matrix3_t::Identity()};
};

class StateEstimationInterface {
 public:
  virtual void UpdateJointStates(const vector_t &jointPos, const vector_t &jointVel) = 0;
  virtual void UpdateContact(contact_flag_t contactFlag) = 0;
  virtual void UpdateImu(const IMUData &imu_data) = 0;

  virtual vector_t Update(const mros::Time &time, const mros::Duration &period) = 0;

  virtual void LoadSettings(const std::string &stateEstimationFile, bool verbose) {};

  virtual void ResetStateEstimationState() {};

  virtual contact_flag_t GetContactMode() = 0;

  virtual std::string GetName() { return {}; }

 protected:
  static StateEstimationData state_estimation_data_;

};