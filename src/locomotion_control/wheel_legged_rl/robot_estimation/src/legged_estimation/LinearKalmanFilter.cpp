//
// Created by zhen fu on 23-5-22.
//
#include <pinocchio/fwd.hpp>

#include <pinocchio/algorithm/frames.hpp>
#include <pinocchio/algorithm/kinematics.hpp>

#include "legged_estimation/LinearKalmanFilter.h"
#include "robot_common/LoadData.h"
#include <robot_common/RotationDerivativesTransforms.h>
#include <robot_common/RotationTransforms.h>

namespace legged {

KalmanFilterEstimate::KalmanFilterEstimate(const std::shared_ptr<RobotModelInterface> &robotModelInterface)
        : StateEstimationBase(robotModelInterface),
          sub_("/tracking_camera/odom/sample", &KalmanFilterEstimate::Callback, this),
          topic_updated_(false)
{
    name_ = "LinearKalmanFilter";
    x_hat_.setZero();
    ps_.setZero();
    vs_.setZero();
    a_.setZero();
    a_.block(0, 0, 3, 3) = Eigen::Matrix<scalar_t, 3, 3>::Identity();
    a_.block(3, 3, 3, 3) = Eigen::Matrix<scalar_t, 3, 3>::Identity();
    a_.block(6, 6, 12, 12) = Eigen::Matrix<scalar_t, 12, 12>::Identity();
    b_.setZero();

    Eigen::Matrix<scalar_t, Eigen::Dynamic, Eigen::Dynamic> c1(3, 6);
    c1 << Eigen::Matrix<scalar_t, 3, 3>::Identity(), Eigen::Matrix<scalar_t, 3, 3>::Zero();
    Eigen::Matrix<scalar_t, Eigen::Dynamic, Eigen::Dynamic> c2(3, 6);
    c2 << Eigen::Matrix<scalar_t, 3, 3>::Zero(), Eigen::Matrix<scalar_t, 3, 3>::Identity();
    c_.setZero();
    c_.block(0, 0, 3, 6) = c1;
    c_.block(3, 0, 3, 6) = c1;
    c_.block(6, 0, 3, 6) = c1;
    c_.block(9, 0, 3, 6) = c1;
    c_.block(0, 6, 12, 12) = -Eigen::Matrix<scalar_t, 12, 12>::Identity();
    c_.block(12, 0, 3, 6) = c2;
    c_.block(15, 0, 3, 6) = c2;
    c_.block(18, 0, 3, 6) = c2;
    c_.block(21, 0, 3, 6) = c2;
    c_(27, 17) = 1.0;
    c_(26, 14) = 1.0;
    c_(25, 11) = 1.0;
    c_(24, 8) = 1.0;
    p_.setIdentity();
    p_ = 100. * p_;
    q_.setIdentity();
    r_.setIdentity();
    feet_heights_.setZero(4);

    mros::nh()->subscribe(sub_);
}

vector_t KalmanFilterEstimate::Update(const mros::Time &time, const mros::Duration &period)
{
    scalar_t dt = period.toSec();
    a_.block(0, 3, 3, 3) = dt * Eigen::Matrix<scalar_t, 3, 3>::Identity();
    b_.block(0, 0, 3, 3) = 0.5 * dt * dt * Eigen::Matrix<scalar_t, 3, 3>::Identity();
    b_.block(3, 0, 3, 3) = dt * Eigen::Matrix<scalar_t, 3, 3>::Identity();
    q_.block(0, 0, 3, 3) = (dt / 20.f) * Eigen::Matrix<scalar_t, 3, 3>::Identity();
    q_.block(3, 3, 3, 3) = (dt * 9.81f / 20.f) * Eigen::Matrix<scalar_t, 3, 3>::Identity();
    q_.block(6, 6, 12, 12) = dt * Eigen::Matrix<scalar_t, 12, 12>::Identity();

    const auto &model = robot_model_interface_ptr_->GetModel();
    auto data = robot_model_interface_ptr_->GetData();

    vector_t qPino(model.nq), vPino(model.nv);
    qPino << 0, 0, 0, rbd_state_.head<3>(),
            rbd_state_.segment(6, joints_num_);

    vPino.setZero();
    vPino << 0, 0, 0,
            getEulerAnglesZyxDerivativesFromGlobalAngularVelocity<scalar_t>(
                    qPino.segment<3>(3),
                    rbd_state_.segment<3>(generalized_coordinates_num_)),  // Only set angular velocity, let linear velocity be zero
            rbd_state_.segment(6 + generalized_coordinates_num_, joints_num_);
    pinocchio::normalize(model, qPino);
    pinocchio::forwardKinematics(model, data, qPino, vPino);
    pinocchio::updateFramePlacements(model, data);

    Eigen::Matrix<scalar_t, 18, 18> q = Eigen::Matrix<scalar_t, 18, 18>::Identity();
    q.block(0, 0, 3, 3) = q_.block(0, 0, 3, 3) * imu_process_noise_position_;
    q.block(3, 3, 3, 3) = q_.block(3, 3, 3, 3) * imu_process_noise_velocity_;
    q.block(6, 6, 12, 12) = q_.block(6, 6, 12, 12) * foot_process_noise_position_;

    Eigen::Matrix<scalar_t, 28, 28> r = Eigen::Matrix<scalar_t, 28, 28>::Identity();
    r.block(0, 0, 12, 12) = r_.block(0, 0, 12, 12) * foot_sensor_noise_position_;
    r.block(12, 12, 12, 12) = r_.block(12, 12, 12, 12) * foot_sensor_noise_velocity_;
    r.block(24, 24, 4, 4) = r_.block(24, 24, 4, 4) * foot_height_sensor_noise_;

    for (int i = 0; i < 4; i++)
    {
        pinocchio::updateFramePlacement(model, data, robot_model_interface_ptr_->GetEELinkID()[i]);
        auto v = pinocchio::getFrameVelocity(model, data, robot_model_interface_ptr_->GetEELinkID()[i], pinocchio::LOCAL_WORLD_ALIGNED);

        int i1 = 3 * i;

        vector3_t eePos = data.oMf[robot_model_interface_ptr_->GetEELinkID()[i]].translation();
        vector3_t eeVel = v.linear();

        int qIndex = 6 + i1;
        int rIndex1 = i1;
        int rIndex2 = 12 + i1;
        int rIndex3 = 24 + i;
        bool isContact = contact_flag_[i];

        scalar_t high_suspect_number(100);
        q.block(qIndex, qIndex, 3, 3) = (isContact ? 1. : high_suspect_number) * q.block(qIndex, qIndex, 3, 3);
        r.block(rIndex1, rIndex1, 3, 3) = (isContact ? 1. : high_suspect_number) * r.block(rIndex1, rIndex1, 3, 3);
        r.block(rIndex2, rIndex2, 3, 3) = (isContact ? 1. : high_suspect_number) * r.block(rIndex2, rIndex2, 3, 3);
        r(rIndex3, rIndex3) = (isContact ? 1. : high_suspect_number) * r(rIndex3, rIndex3);

        ps_.segment(3 * i, 3) = -eePos;
        ps_.segment(3 * i, 3)[2] += foot_radius_;
        vs_.segment(3 * i, 3) = -eeVel;
    }

    vector3_t g(0, 0, -9.81);
    vector3_t zyx = rbd_state_.head(3);
    vector3_t accel = getRotationMatrixFromZyxEulerAngles(zyx) * linear_accel_local_ + g;
    Eigen::Matrix<scalar_t, 28, 1> y;
    UpdateFeetHeights();
    y << ps_, vs_, feet_heights_;
    x_hat_ = a_ * x_hat_ + b_ * accel;
    Eigen::Matrix<scalar_t, 18, 18> at = a_.transpose();
    Eigen::Matrix<scalar_t, 18, 18> pm = a_ * p_ * at + q;
    Eigen::Matrix<scalar_t, 18, 28> cT = c_.transpose();
    Eigen::Matrix<scalar_t, 28, 1> yModel = c_ * x_hat_;
    Eigen::Matrix<scalar_t, 28, 1> ey = y - yModel;
    Eigen::Matrix<scalar_t, 28, 28> s = c_ * pm * cT + r;

    Eigen::Matrix<scalar_t, 28, 1> sEy = s.lu().solve(ey);
    x_hat_ += pm * cT * sEy;

    Eigen::Matrix<scalar_t, 28, 18> sC = s.lu().solve(c_);
    p_ = (Eigen::Matrix<scalar_t, 18, 18>::Identity() - pm * cT * sC) * pm;

    Eigen::Matrix<scalar_t, 18, 18> pt = p_.transpose();
    p_ = (p_ + pt) / 2.0;

    if (p_.block(0, 0, 2, 2).determinant() > 0.000001)
    {
        p_.block(0, 2, 2, 16).setZero();
        p_.block(2, 0, 16, 2).setZero();
        p_.block(0, 0, 2, 2) /= 10.;
    }
    if (topic_updated_)
    {
        UpdateFromTopic();
        topic_updated_ = false;
    }

    state_estimation_data_.x_hat = x_hat_;
    state_estimation_data_.feet_heights = feet_heights_;
    UpdateLinear(x_hat_.segment<3>(0), x_hat_.segment<3>(3));

    UpdateOdometryData();

    return rbd_state_;
}

void KalmanFilterEstimate::UpdateFromTopic(){}

void KalmanFilterEstimate::Callback(const mros::nav_msgs::Odometry::ConstPtr &msg)
{
    buffer_.writeFromNonRT(msg);
    topic_updated_ = true;
}

void KalmanFilterEstimate::ResetStateEstimationState() {
  x_hat_ = state_estimation_data_.x_hat;
  UpdateLinear(x_hat_.segment<3>(0), x_hat_.segment<3>(3));
}

void KalmanFilterEstimate::UpdateOdometryData()
{
    mros::nav_msgs::Odometry odom;
    odom.pose.pose.position.x = x_hat_.segment<3>(0)(0);
    odom.pose.pose.position.y = x_hat_.segment<3>(0)(1);
    odom.pose.pose.position.z = x_hat_.segment<3>(0)(2);
    vector3_t zyx = rbd_state_.segment<3>(0);
    quaternion_t quat = getQuaternionFromEulerAnglesZyx(zyx);
    odom.pose.pose.orientation.x = quat.x();
    odom.pose.pose.orientation.y = quat.y();
    odom.pose.pose.orientation.z = quat.z();
    odom.pose.pose.orientation.w = quat.w();
    for (int i = 0; i < 3; ++i)
    {
        for (int j = 0; j < 3; ++j)
        {
            odom.pose.covariance[i * 6 + j] = p_(i, j);
            odom.pose.covariance[6 * (3 + i) + (3 + j)] = orientation_covariance_(i * 3 + j);
        }
    }
    //  The twist in this message should be specified in the coordinate frame given by the child_frame_id: "base"
    vector_t twist = getRotationMatrixFromZyxEulerAngles(zyx).transpose() * x_hat_.segment<3>(3);
    odom.twist.twist.linear.x = twist.x();
    odom.twist.twist.linear.y = twist.y();
    odom.twist.twist.linear.z = twist.z();
    odom.twist.twist.angular.x = angular_vel_local_.x();
    odom.twist.twist.angular.y = angular_vel_local_.y();
    odom.twist.twist.angular.z = angular_vel_local_.z();
    for (int i = 0; i < 3; ++i)
    {
        for (int j = 0; j < 3; ++j)
        {
            odom.twist.covariance[i * 6 + j] = p_.block<3, 3>(3, 3)(i, j);
            odom.twist.covariance[6 * (3 + i) + (3 + j)] = angular_vel_covariance_(i * 3 + j);
        }
    }
    state_estimation_data_.odom = odom;
}

void KalmanFilterEstimate::LoadSettings(const std::string &stateEstimationFile, bool verbose)
{
    std::cerr << "[Legged State Estimator] load state estimation file : " << stateEstimationFile << std::endl;
    boost::property_tree::ptree pt;
    boost::property_tree::read_info(stateEstimationFile, pt);
    std::string prefix = "kalmanFilter.";
    std::cerr << "\n #### Kalman Filter Noise:";
    std::cerr << "\n #### =============================================================================\n";

    loadData::loadPtreeValue(pt, foot_radius_, prefix + "footRadius", verbose);
    loadData::loadPtreeValue(pt, imu_process_noise_position_, prefix + "imuProcessNoisePosition", verbose);
    loadData::loadPtreeValue(pt, imu_process_noise_velocity_, prefix + "imuProcessNoiseVelocity", verbose);
    loadData::loadPtreeValue(pt, foot_process_noise_position_, prefix + "footProcessNoisePosition", verbose);
    loadData::loadPtreeValue(pt, foot_sensor_noise_position_, prefix + "footSensorNoisePosition", verbose);
    loadData::loadPtreeValue(pt, foot_sensor_noise_velocity_, prefix + "footSensorNoiseVelocity", verbose);
    loadData::loadPtreeValue(pt, foot_height_sensor_noise_, prefix + "footHeightSensorNoise", verbose);

    std::cerr << "\n #### foot radius: " << foot_radius_
       << "\n #### imu process noise positon: " << imu_process_noise_position_
       << "\n #### imu process noise velocity: " << imu_process_noise_velocity_
       << "\n #### foot process_noise_position: " << foot_process_noise_position_
       << "\n #### foot sensor noise position: " << foot_sensor_noise_position_
       << "\n #### foot sensor noise velocity: " << foot_sensor_noise_velocity_
       << "\n #### foot height sensor noise: " << foot_height_sensor_noise_;
}

}  // namespace legged
