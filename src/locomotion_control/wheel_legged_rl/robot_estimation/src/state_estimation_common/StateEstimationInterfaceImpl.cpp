//
// Created by zhenfu on 23-8-21.
//

#include "state_estimation_common/StateEstimationInterfaceImpl.h"
#include "robot_common/OrientationTools.h"

StateEstimationInterfaceImpl::StateEstimationInterfaceImpl() {
  world2odom_.setRotation(mros::tf::Quaternion::getIdentity());
  odom_pub_.reset(new mros::realtime_tools::RealtimePublisher<mros::nav_msgs::Odometry>("/odom", 10));
  pose_pub_.reset(new mros::realtime_tools::RealtimePublisher<mros::geometry_msgs::PoseWithCovarianceStamped>("/pose",
                                                                                                              10));
}

void StateEstimationInterfaceImpl::UpdateJointStates(const vector_t &jointPos, const vector_t &jointVel) {
  state_estimation_ptr_->UpdateJointStates(jointPos, jointVel);
}

void StateEstimationInterfaceImpl::UpdateImu(const IMUData &imu_data) {
  auto imuData(imu_data);
  if (first_enter_) {
    first_enter_ = false;
    state_estimation_data_.zyxOffset.setZero();
    state_estimation_data_.zyxOffset.x() = ori::quatToZyx(imuData.quat).x();
  }
  state_estimation_ptr_->UpdateImu(imuData);
}

vector_t StateEstimationInterfaceImpl::Update(const mros::Time &time, const mros::Duration &period) {
  if (state_estimation_ptr_) {
    CheckControllerState();
    return state_estimation_ptr_->Update(time, period);
  } else {
    printf("state_estimation_ptr is null!\n");
    return {};
  }
}

void StateEstimationInterfaceImpl::UpdateContact(contact_flag_t contactFlag) {
  state_estimation_ptr_->UpdateContact(contactFlag);
}

void StateEstimationInterfaceImpl::CheckControllerState() {
  if (state_estimation_state_last_ != state_estimation_data_.estimatorState) {
    state_estimation_ptr_ = SelectStateEstimationPtr();
    state_estimation_ptr_->ResetStateEstimationState();
  }

  state_estimation_state_last_ = state_estimation_data_.estimatorState;
}

//void StateEstimationInterfaceImpl::ResetStateEstimationState() {
//  state_estimation_ptr_->ResetStateEstimationState();
//}

void StateEstimationInterfaceImpl::SetEstimatorState(EstimatorState estimatorState) {
  state_estimation_data_.estimatorState = estimatorState;
  state_estimation_ptr_ = SelectStateEstimationPtr();
}

void StateEstimationInterfaceImpl::RegisterStateEstimator(const std::shared_ptr<StateEstimationInterface> &stateEstimator) {
  state_estimation_list_.emplace_back(stateEstimator);
}

contact_flag_t StateEstimationInterfaceImpl::GetContactMode() {
  return state_estimation_ptr_->GetContactMode();
}

std::shared_ptr<StateEstimationInterface> StateEstimationInterfaceImpl::SelectStateEstimationPtr() {
  switch (state_estimation_data_.estimatorState) {
    case EstimatorState::Blind:
      for (auto iter : state_estimation_list_) {
        if (iter->GetName() == "LinearKalmanFilter")
          return iter;
      }
      break;
    case EstimatorState::Vision:
      for (auto iter : state_estimation_list_) {
        if (iter->GetName() == "LinearKalmanFilterVision")
          return iter;
      }
      break;
    case EstimatorState::Fake:
      for (auto iter : state_estimation_list_) {
        if (iter->GetName() == "FromTopicStateEstimate")
          return iter;
      }
      break;
  }
  printf("no correct state estimation ptr registered in StateEstimationInterfaceImpl!!!\n");
  return {};
}

void StateEstimationInterfaceImpl::PublishOdometryMsg(const mros::Time &time, scalar_t publishRate) {
  auto odom = state_estimation_data_.odom;
  odom.header.stamp = time;
  odom.header.frame_id = "odom";
  odom.child_frame_id = "base";

  if (last_pub_odom_ + mros::Duration(1. / publishRate) < time) {
    last_pub_odom_ = time;
    if (odom_pub_->trylock()) {
      odom_pub_->msg_ = odom;
      odom_pub_->unlockAndPublish();
    }
    if (pose_pub_->trylock()) {
      pose_pub_->msg_.header = odom.header;
      pose_pub_->msg_.pose = odom.pose;
      pose_pub_->unlockAndPublish();
    }
  }
}

void StateEstimationInterfaceImpl::PublishOdometryTFMsg(const mros::Time &time, scalar_t publishRate) {
  auto odom = state_estimation_data_.odom;
  odom.header.stamp = time;
  odom.header.frame_id = "odom";
  odom.child_frame_id = "base";

  if (last_pub_odomTF_ + mros::Duration(1.0 / publishRate) < time) {
    last_pub_odomTF_ = time;
    mros::geometry_msgs::TransformStamped baseToWorldTransform;
    baseToWorldTransform.header.stamp = mros::Time::now();
    baseToWorldTransform.header.frame_id = "odom";
    baseToWorldTransform.child_frame_id = "base";
    baseToWorldTransform.transform.rotation = odom.pose.pose.orientation;
    baseToWorldTransform.transform.translation.x = odom.pose.pose.position.x;
    baseToWorldTransform.transform.translation.y = odom.pose.pose.position.y;
    baseToWorldTransform.transform.translation.z = odom.pose.pose.position.z;
    tf_broadcaster_.sendTransform(baseToWorldTransform);
  }
}
