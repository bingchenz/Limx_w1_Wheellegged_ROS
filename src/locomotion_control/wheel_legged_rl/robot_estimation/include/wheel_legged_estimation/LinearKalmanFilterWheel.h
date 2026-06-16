//
// Created by zhen fu on 2023/03/01.
//

#pragma once
#include <pinocchio/fwd.hpp>
#include "state_estimation_common/StateEstimationBase.h"
#include <mros/realtime_tools/realtime_buffer.h>
#include "mros/std_msgs/UInt16Array.h"
#include "mros/std_msgs/Float64Array.h"

namespace wheel_legged {
class KalmanFilterEstimateWheel : public StateEstimationBase {
public:
    explicit KalmanFilterEstimateWheel(const std::shared_ptr<RobotModelInterface> &robotModelInterface);

    vector_t Update(const mros::Time &time, const mros::Duration &period) override;

    void LoadSettings(const std::string &stateEstimationFile, bool verbose) override;

    /// Reset base xy coordinate as zero
    void ResetStateEstimationState() override;

protected:
    virtual void UpdateFromTopic();

    virtual void UpdateFeetHeights(){feet_heights_.setZero();}

    void UpdateOdometryData() override;

    void Callback(const mros::nav_msgs::Odometry::ConstPtr &msg);

    scalar_t TrustWindow(const mros::Time &time, int leg, scalar_t windowDuration);

    vector_t feet_heights_, wheel2contact_heights_;

    // Config
    scalar_t wheel_radius_ = 0.127;
    scalar_t imu_process_noise_position_ = 0.02;
    scalar_t imu_process_noise_velocity_ = 0.02;
    scalar_t foot_process_noise_position_ = 0.002;
    scalar_t foot_sensor_noise_position_ = 0.005;
    scalar_t foot_sensor_noise_velocity_ = 0.1;
    scalar_t foot_height_sensor_noise_ = 0.01;
    scalar_t trust_window_ = 0.02;

    Eigen::Matrix<scalar_t, 18, 1> x_hat_;
    Eigen::Matrix<scalar_t, 12, 1> ps_;
    Eigen::Matrix<scalar_t, 12, 1> vs_;
    Eigen::Matrix<scalar_t, 12, 1> vw_;  // velocity of wheel relative to world frame
    Eigen::Matrix<scalar_t, 18, 18> a_;
    Eigen::Matrix<scalar_t, 18, 18> q_;
    Eigen::Matrix<scalar_t, 18, 18> p_;
    Eigen::Matrix<scalar_t, 28, 28> r_;
    Eigen::Matrix<scalar_t, 18, 27> b_;
    Eigen::Matrix<scalar_t, 28, 18> c_;

    std::array<scalar_t, 4> knee2ground_last_loop_{};  // angle of knee to ground
    vector_t offset_rolling_contact_, vel_rolling_contact_;

    contact_flag_t contact_flag_last_loop_{true};
    std::array<bool, 4> trust_window_trigger_flag_{false};
    std::array<scalar_t, 4> trust_window_trigger_time_{};

    bool first_update_ = true;

    // MROS Topic
    mros::realtime_tools::RealtimeBuffer<mros::nav_msgs::Odometry> buffer_;

    std::string frame_odom_, frame_guess_;
    mros::Subscriber<mros::nav_msgs::Odometry, KalmanFilterEstimateWheel> sub_;
    bool topic_updated_;


    // debug msgs
    std::shared_ptr<mros::Publisher> ee_pos_pub_, offset_roll_pub_;
    mros::std_msgs::Float64Array ee_pos_msg_, offset_roll_msg_;
};

}  // namespace wheel_legged