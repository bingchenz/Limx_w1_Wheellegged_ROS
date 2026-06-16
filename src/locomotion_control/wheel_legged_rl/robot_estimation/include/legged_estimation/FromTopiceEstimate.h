//
// Created by zhen fu on 23-5-22.
//
#include "state_estimation_common/StateEstimationBase.h"

#include <mros/realtime_tools/realtime_buffer.h>
#include <mros/mros.h>

#pragma once
namespace legged {

class FromTopicStateEstimate : public StateEstimationBase {
public:
    explicit FromTopicStateEstimate(const std::shared_ptr<RobotModelInterface> &robotModelInterface);

    void UpdateImu(const IMUData &imu_data) override{};

    vector_t Update(const mros::Time& time, const mros::Duration& period) override;

private:
    void Callback(const mros::nav_msgs::Odometry::ConstPtr& msg);

    mros::Subscriber<mros::nav_msgs::Odometry, FromTopicStateEstimate> sub_;
    mros::realtime_tools::RealtimeBuffer<mros::nav_msgs::Odometry> buffer_;
};

}  // namespace legged