//
// Created by zhen fu on 23-5-22.
//

#pragma once

#include "state_estimation_common/StateEstimationBase.h"
#include <mros/realtime_tools/realtime_buffer.h>
#include <mros/mros.h>

namespace legged {

class KalmanFilterEstimate : public StateEstimationBase {
public:
    explicit KalmanFilterEstimate(const std::shared_ptr<RobotModelInterface> &robotModelInterface);

    vector_t Update(const mros::Time& time, const mros::Duration& period) override;

    void LoadSettings(const std::string &stateEstimationFile, bool verbose) override;

    /// Reset base xy coordinate as zero
    void ResetStateEstimationState() override;

protected:
    virtual void UpdateFromTopic();

    virtual void UpdateFeetHeights(){};

    void Callback(const mros::nav_msgs::Odometry::ConstPtr& msg);

    void UpdateOdometryData() override;

    vector_t feet_heights_;

    // Config
    scalar_t foot_radius_ = 0.02;
    scalar_t imu_process_noise_position_ = 0.02;
    scalar_t imu_process_noise_velocity_ = 0.02;
    scalar_t foot_process_noise_position_ = 0.002;
    scalar_t foot_sensor_noise_position_ = 0.005;
    scalar_t foot_sensor_noise_velocity_ = 0.1;
    scalar_t foot_height_sensor_noise_ = 0.01;

    Eigen::Matrix<scalar_t, 18, 1> x_hat_;
    Eigen::Matrix<scalar_t, 12, 1> ps_;
    Eigen::Matrix<scalar_t, 12, 1> vs_;
    Eigen::Matrix<scalar_t, 18, 18> a_;
    Eigen::Matrix<scalar_t, 18, 18> q_;
    Eigen::Matrix<scalar_t, 18, 18> p_;
    Eigen::Matrix<scalar_t, 28, 28> r_;
    Eigen::Matrix<scalar_t, 18, 3> b_;
    Eigen::Matrix<scalar_t, 28, 18> c_;

    // Topic
    mros::Subscriber<mros::nav_msgs::Odometry, KalmanFilterEstimate> sub_;
    mros::realtime_tools::RealtimeBuffer<mros::nav_msgs::Odometry> buffer_;
    std::string frame_odom_, frame_guess_;
    bool topic_updated_;
};

}  // namespace legged