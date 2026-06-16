//
// Created by zhenfu on 23-8-21.
//

#pragma once
#include <mros/mros.h>
#include <mros/geometry_msgs/PoseWithCovarianceStamped.h>
#include <mros/realtime_tools/realtime_publisher.h>
#include <mros/tf/transform_broadcaster.h>
#include <mros/tf/transform_listener.h>
#include <mros/realtime_tools/realtime_buffer.h>

#include "state_estimation_common/StateEstimationInterface.h"

class StateEstimationInterfaceImpl : public StateEstimationInterface {
 public:
  StateEstimationInterfaceImpl();

  void UpdateJointStates(const vector_t &jointPos, const vector_t &jointVel) override;
  void UpdateContact(contact_flag_t contactFlag) override;
  void UpdateImu(const IMUData &imu_data) override;

  vector_t Update(const mros::Time &time, const mros::Duration &period) override;

//  void ResetStateEstimationState() override;

  void SetEstimatorState(EstimatorState estimatorState);

  void RegisterStateEstimator(const std::shared_ptr<StateEstimationInterface> &stateEstimator);

  contact_flag_t GetContactMode() override;

  void PublishOdometryMsg(const mros::Time &time, scalar_t publishRate);

  void PublishOdometryTFMsg(const mros::Time &time, scalar_t publishRate);

//  virtual void LoadSettings(const std::string &stateEstimationFile, bool verbose) override;
 protected:
  void CheckControllerState();

  std::shared_ptr<StateEstimationInterface> SelectStateEstimationPtr();

  std::shared_ptr<StateEstimationInterface> state_estimation_ptr_;
  std::vector<std::shared_ptr<StateEstimationInterface>> state_estimation_list_;

  EstimatorState state_estimation_state_last_{EstimatorState::Blind};

  std::shared_ptr<mros::realtime_tools::RealtimePublisher<mros::nav_msgs::Odometry>> odom_pub_;
  std::shared_ptr<mros::realtime_tools::RealtimePublisher<mros::geometry_msgs::PoseWithCovarianceStamped>> pose_pub_;
  mros::Time last_pub_odom_, last_pub_odomTF_;

  mros::tf::TransformListener tf_listener_;
  mros::tf::Transform world2odom_;
  mros::tf::TransformBroadcaster tf_broadcaster_;
  bool first_enter_{true};
};