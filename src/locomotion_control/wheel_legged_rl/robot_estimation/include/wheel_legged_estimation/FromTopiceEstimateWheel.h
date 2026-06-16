//
// Created by zhen fu on 2023/03/01.
//

#include "state_estimation_common/StateEstimationBase.h"

#include <mros/realtime_tools/realtime_buffer.h>

#pragma once
namespace wheel_legged {
class FromTopicStateEstimateWheel : public StateEstimationBase {
public:
    explicit FromTopicStateEstimateWheel(const std::shared_ptr<RobotModelInterface> &robotModelInterface);

    void UpdateImu(const IMUData &imu_data) override{};

    vector_t Update(const mros::Time& time, const mros::Duration& period) override;

private:
    void Callback(const mros::nav_msgs::Odometry::ConstPtr& msg);

    mros::Subscriber<mros::nav_msgs::Odometry, FromTopicStateEstimateWheel> sub_;
    mros::realtime_tools::RealtimeBuffer<mros::nav_msgs::Odometry> buffer_;
    std::mutex mutex_;
};

}  // namespace wheel_legged
