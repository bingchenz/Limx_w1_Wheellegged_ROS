//
// Created by zhenfu on 23-8-21.
//

#pragma once
#include "robot_common/types.h"
#include <mros/nav_msgs/Odometry.h>

enum EstimatorState{
  Blind = 0, /// only using LKF fusion kinematics and IMU sensor to estimate state
  Vision = 1, /// using vision sensor to estimate environment
  Fake = 2  /// ground truth
};

struct StateEstimationData{
  EstimatorState estimatorState{EstimatorState::Blind};
  vector_t rbdState;
  mros::nav_msgs::Odometry odom;
  vector3_t zyxOffset;
  vector_t x_hat;
  vector_t feet_heights;
};

