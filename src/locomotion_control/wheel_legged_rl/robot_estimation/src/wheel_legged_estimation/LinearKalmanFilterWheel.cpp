//
// Created by zhen fu on 2023/3/22.
//

#include "wheel_legged_estimation/LinearKalmanFilterWheel.h"
#include "robot_common/LoadData.h"
#include "robot_common/RotationTransforms.h"
#include "robot_common/RotationDerivativesTransforms.h"
#include "rbtcommon/log.h"

namespace wheel_legged {

KalmanFilterEstimateWheel::KalmanFilterEstimateWheel(const std::shared_ptr<RobotModelInterface> &robotModelInterface)
        : StateEstimationBase(robotModelInterface),
          sub_("/Odometry", &KalmanFilterEstimateWheel::Callback, this),
          topic_updated_(false)
{
    name_ = "LinearKalmanFilter";
    x_hat_.setZero();
    ps_.setZero();
    vs_.setZero();
    vw_.setZero();
    a_.setZero();
    a_.block(0, 0, 3, 3) = matrix3_t::Identity();
    a_.block(3, 3, 3, 3) = matrix3_t::Identity();
    a_.block(6, 6, 12, 12) = Eigen::Matrix<scalar_t, 12, 12>::Identity();
    b_.setZero();

    Eigen::Matrix<scalar_t, Eigen::Dynamic, Eigen::Dynamic> c1(3, 6);
    c1 << matrix3_t::Identity(), matrix3_t::Zero();
    Eigen::Matrix<scalar_t, Eigen::Dynamic, Eigen::Dynamic> c2(3, 6);
    c2 << matrix3_t::Zero(), matrix3_t::Identity();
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
    wheel2contact_heights_.setZero(4);
    offset_rolling_contact_.setZero(12);
    vel_rolling_contact_.setZero(12);
    ee_pos_pub_.reset(new mros::Publisher("/ee_pos", mros::std_msgs::Float64Array()));
    offset_roll_pub_.reset(new mros::Publisher("/offset_pos", mros::std_msgs::Float64Array()));
    mros::nh()->advertise(*ee_pos_pub_);
    mros::nh()->advertise(*offset_roll_pub_);
    mros::nh()->subscribe(sub_);
}

vector_t KalmanFilterEstimateWheel::Update(const mros::Time &time, const mros::Duration &period)
{
  const vector3_t zyx = rbd_state_.head(3);
  const scalar_t pitch_angle = zyx(1);
  const matrix3_t R_wb = getRotationMatrixFromZyxEulerAngles(zyx);

  if (first_update_) {
    first_update_ = false;
    for (int leg = 0; leg < 4; ++leg) {
      knee2ground_last_loop_[leg] = rbd_state_(6 + leg * 4 + 1) + rbd_state_(6 + leg * 4 + 2) + pitch_angle;
    }
  }

    scalar_t dt = period.toSec();
    a_.block(0, 3, 3, 3) = dt * matrix3_t::Identity();
    b_.block(0, 0, 3, 3) = 0.5 * dt * dt * matrix3_t::Identity();
    b_.block(3, 0, 15, 15) = dt * matrix_t::Identity(15, 15);
    b_.block(6, 15, 12, 12) = matrix_t::Identity(12, 12);
    q_.block(0, 0, 3, 3) = (dt / 20.f) * matrix3_t::Identity();
    q_.block(3, 3, 3, 3) = (dt * 9.81f / 20.f) * matrix3_t::Identity();
    q_.block(6, 6, 12, 12) = dt * matrix_t::Identity(12, 12);

    const auto &model = robot_model_interface_ptr_->GetModel();
    auto data = robot_model_interface_ptr_->GetData();

    vector_t qPino(model.nq), vPino(model.nv);
    qPino.setZero();

    qPino << 0, 0, 0,
            rbd_state_.head<3>(),
            rbd_state_.segment(6, joints_num_);

    vPino.setZero();
    vPino << 0, 0, 0,
            getEulerAnglesZyxDerivativesFromGlobalAngularVelocity<scalar_t>(
                    qPino.segment<3>(3),
                    rbd_state_.segment<3>(generalized_coordinates_num_)),  // Only set angular velocity, let linear velocity be zero
            rbd_state_.segment(6 + generalized_coordinates_num_, joints_num_);

    for (int leg = 0; leg < 4; ++leg) {
      qPino(6 + 3 + 4 * leg) = 0;
      vPino(6 + 3 + 4 * leg) = 0;
    }

    vector4_t wheelJointVel = vector4_t::Zero();
    for (int leg = 0; leg < 4; ++leg) {
        wheelJointVel[leg] = rbd_state_.tail(joints_num_)[leg * 4 + 3];
    }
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

        vector3_t wheelPos = data.oMf[robot_model_interface_ptr_->GetEELinkID()[i]].translation();
        vector3_t wheelVel = v.linear();
        int qIndex = 6 + i1;
        int rIndex1 = i1;
        int rIndex2 = 12 + i1;
        int rIndex3 = 24 + i;
        bool isContact = contact_flag_[i];
        vector3_t velWheelBody(wheelJointVel[i] * wheel_radius_, 0, 0);
        pinocchio::updateFramePlacement(model, data, robot_model_interface_ptr_->GetHipJointID()[i]);
        matrix3_t R_hip = data.oMi[robot_model_interface_ptr_->GetHipJointID()[i]].rotation();
        matrix3_t Rxz = ori::rpy2Rot(vector3_t(0, pitch_angle, 0)) * R_hip;
//        vector3_t velWheelWorld = Rxz * velWheelBody;
        const vector3_t yaw(zyx(0), 0, 0);
        matrix3_t Rz = getRotationMatrixFromZyxEulerAngles(yaw);
        vector3_t velWheelWorld = Rz * velWheelBody;

        vector3_t r_wheelCenter2contact = Rxz * vector3_t(0, 0, -wheel_radius_);
        vector3_t contact_point_vel_world = v.linear() + v.angular().cross(r_wheelCenter2contact);
        vector3_t contact_point_vel_body = R_wb.transpose() * contact_point_vel_world;
        vector3_t wheel_center_vel_body = R_wb.transpose() * wheelVel;
        vector3_t contact_point_pos_world = wheelPos + r_wheelCenter2contact;
        vector3_t contact_point_vel_world_mixed = R_wb * vector3_t(wheel_center_vel_body.x(),
                                                                   contact_point_vel_body.y(),
                                                                   contact_point_vel_body.z());
        // handle rolling contact
        const scalar_t knee2ground = rbd_state_(6 + i * 4 + 1) + rbd_state_(6 + i * 4 + 2) + pitch_angle;
        const scalar_t delta_alpha = knee2ground - knee2ground_last_loop_[i];
        knee2ground_last_loop_[i] = knee2ground;
        scalar_t delta_alpha_dot = rbd_state_(generalized_coordinates_num_ + 6 + i * 4 + 1)
            + rbd_state_(generalized_coordinates_num_ + 6 + i * 4 + 2)
            + rbd_state_(generalized_coordinates_num_ + 1);

        offset_rolling_contact_.segment<3>(3 * i) = false ? Rz * vector3_t(delta_alpha * wheel_radius_, 0, 0) : vector3_t(0,0,0);
        vel_rolling_contact_.segment<3>(3 * i) = false ? Rz * vector3_t(delta_alpha_dot * wheel_radius_, 0, 0) : vector3_t(0,0,0);

        double trust = TrustWindow(time, i, trust_window_);
        scalar_t high_suspect_number(100);
        q.block(qIndex, qIndex, 3, 3) = (isContact ? 1. + trust * high_suspect_number : high_suspect_number) * q.block(qIndex, qIndex, 3, 3);
        r.block(rIndex1, rIndex1, 3, 3) = 1. * r.block(rIndex1, rIndex1, 3, 3);
        r.block(rIndex2, rIndex2, 3, 3) = (isContact ? 1. + trust * high_suspect_number : high_suspect_number) * r.block(rIndex2, rIndex2, 3, 3);
        r(rIndex3, rIndex3) = (isContact ? 1. + trust * high_suspect_number : high_suspect_number) * r(rIndex3, rIndex3);

        ps_.segment(3 * i, 3) = -contact_point_pos_world;
        wheel2contact_heights_[i] = (Rxz * vector3_t(0, 0, wheel_radius_)).z();
        vw_.segment(3 * i, 3) = velWheelWorld;
        vs_.segment(3 * i, 3) = velWheelWorld - contact_point_vel_world_mixed + vel_rolling_contact_.segment<3>(3 * i);
    }
    vector3_t g(0, 0, -9.81);
    vector3_t accel = R_wb * linear_accel_local_ + g;
    Eigen::Matrix<scalar_t, 27, 1> u;
    u << accel, vw_, offset_rolling_contact_;
    Eigen::Matrix<scalar_t, 28, 1> y;
    UpdateFeetHeights();
    y << ps_, vs_, feet_heights_;
    x_hat_ = a_ * x_hat_ + b_ * u;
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
#if 0
    // publish ee pos
    ee_pos_msg_.data.clear();
    for (int i = 0; i < 4; ++i)
    {
        ee_pos_msg_.data.push_back(x_hat_.segment<3>(6 + i * 3).x());
        ee_pos_msg_.data.push_back(x_hat_.segment<3>(6 + i * 3).y());
        ee_pos_msg_.data.push_back(x_hat_.segment<3>(6 + i * 3).z());
    }
    ee_pos_pub_->publish(ee_pos_msg_);

    offset_roll_msg_.data.clear();
    for (int i = 0; i < 4; ++i)
    {
      offset_roll_msg_.data.push_back(offset_rolling_contact_.segment<3>(i * 3).x());
      offset_roll_msg_.data.push_back(offset_rolling_contact_.segment<3>(i * 3).y());
      offset_roll_msg_.data.push_back(offset_rolling_contact_.segment<3>(i * 3).z());
      offset_roll_msg_.data.push_back(vel_rolling_contact_.segment<3>(i * 3).x());
      offset_roll_msg_.data.push_back(vel_rolling_contact_.segment<3>(i * 3).y());
      offset_roll_msg_.data.push_back(vel_rolling_contact_.segment<3>(i * 3).z());
    }
    offset_roll_pub_->publish(offset_roll_msg_);
#endif

    UpdateOdometryData();

    return rbd_state_;
}

scalar_t KalmanFilterEstimateWheel::TrustWindow(const mros::Time &time, int leg, scalar_t windowDuration)
{
    if (windowDuration <= 1e-9)
        return 0.0;
    else
    {
        const bool isContact = contact_flag_[leg];
        const bool isContactLastLoop = contact_flag_last_loop_[leg];
        scalar_t trust = 0.0;
        scalar_t currentTime = time.toSec();
        if (isContact && !isContactLastLoop)
        {
            trust_window_trigger_flag_[leg] = true;
            trust_window_trigger_time_[leg] = currentTime;
        }

        if (trust_window_trigger_flag_[leg])
        {
            trust = (currentTime - trust_window_trigger_time_[leg]) / windowDuration * 0.0
                    + (1.0 - (currentTime - trust_window_trigger_time_[leg]) / windowDuration) * 1.0;
        }
        if (trust <= 1e-9)
        {
            trust_window_trigger_flag_[leg] = false;
            trust = 0.0;
        }
        contact_flag_last_loop_[leg] = contact_flag_[leg];
        return trust;
    }
}

void KalmanFilterEstimateWheel::UpdateFromTopic()
{

}

void KalmanFilterEstimateWheel::UpdateOdometryData() {
  mros::nav_msgs::Odometry odom;
  odom.pose.pose.position.x = x_hat_.segment<3>(0)(0);
  odom.pose.pose.position.y = x_hat_.segment<3>(0)(1);
  odom.pose.pose.position.z = x_hat_.segment<3>(0)(2);
  vector3_t zyx = rbd_state_.segment<3>(0);
  quaternion_t quat =  getQuaternionFromEulerAnglesZyx(zyx);
  odom.pose.pose.orientation.x = quat.x();
  odom.pose.pose.orientation.y = quat.y();
  odom.pose.pose.orientation.z = quat.z();
  odom.pose.pose.orientation.w = quat.w();
  for (int i = 0; i < 3; ++i) {
    for (int j = 0; j < 3; ++j) {
      odom.pose.covariance[i * 6 + j] = p_(i, j);
      odom.pose.covariance[6 * (3 + i) + (3 + j)] = orientation_covariance_(i * 3 + j);
    }
  }
  //  The twist in this message should be specified in the coordinate frame given by the child_frame_id: "base"
  vector_t twist =  getRotationMatrixFromZyxEulerAngles(zyx).transpose() * x_hat_.segment<3>(3);
  odom.twist.twist.linear.x = twist.x();
  odom.twist.twist.linear.y = twist.y();
  odom.twist.twist.linear.z = twist.z();
  odom.twist.twist.angular.x = angular_vel_local_.x();
  odom.twist.twist.angular.y = angular_vel_local_.y();
  odom.twist.twist.angular.z = angular_vel_local_.z();
  for (int i = 0; i < 3; ++i) {
    for (int j = 0; j < 3; ++j) {
      odom.twist.covariance[i * 6 + j] = p_.block<3, 3>(3, 3)(i, j);
      odom.twist.covariance[6 * (3 + i) + (3 + j)] = angular_vel_covariance_(i * 3 + j);
    }
  }
  state_estimation_data_.odom = odom;
}

void KalmanFilterEstimateWheel::Callback(const mros::nav_msgs::Odometry::ConstPtr &msg)
{
    buffer_.writeFromNonRT(*msg);
    topic_updated_ = true;
}

void KalmanFilterEstimateWheel::ResetStateEstimationState() {
  // reset pose yaw
  vector3_t originOrientation = rbd_state_.head(3) + state_estimation_data_.zyxOffset;
  rbd_state_(0) = 0;
  state_estimation_data_.zyxOffset.x() = originOrientation.x() - rbd_state_(0);
  std::cerr << "originOrientation = " << originOrientation << std::endl;
  std::cerr << "rbd_state_(0) = " << rbd_state_(0) << std::endl;
//  x_hat_ = state_estimation_data_.x_hat;
//  scalar_t ground_height = state_estimation_data_.feet_heights.mean();
//  x_hat_.segment<3>(0) = x_hat_.segment<3>(0) + vector3_t(0, 0, -ground_height);
  const auto &model = robot_model_interface_ptr_->GetModel();
  auto data = robot_model_interface_ptr_->GetData();

  vector_t qPino(model.nq);
  vector3_t zyx = rbd_state_.segment<3>(0);
  qPino << x_hat_.segment<3>(0), zyx,
      rbd_state_.segment(6, joints_num_);
  pinocchio::normalize(model, qPino);
  pinocchio::forwardKinematics(model, data, qPino);
  pinocchio::updateFramePlacements(model, data);

  for (int leg = 0; leg < 4; ++leg) {
    pinocchio::updateFramePlacement(model, data, robot_model_interface_ptr_->GetEELinkID()[leg]);
    vector_t eePosition = data.oMf[robot_model_interface_ptr_->GetEELinkID()[leg]].translation();
    x_hat_.segment<3>(6 + 3 * leg).head(2) = eePosition.head(2);
  }
//  feet_heights_.setZero();
//  UpdateLinear(x_hat_.segment<3>(0), x_hat_.segment<3>(3));
}

void KalmanFilterEstimateWheel::LoadSettings(const std::string &stateEstimationFile, bool verbose)
{
    std::cerr << "[WheelLegged State Estimator] load state estimation file : " << stateEstimationFile << std::endl;
    boost::property_tree::ptree pt;
    boost::property_tree::read_info(stateEstimationFile, pt);
    std::string prefix = "kalmanFilter.";
    std::stringstream ss;
    ss << "\n #### Kalman Filter Noise:";
    ss << "\n #### =============================================================================\n";

     loadData::loadPtreeValue(pt, wheel_radius_, prefix + "wheelRadius", verbose);
     loadData::loadPtreeValue(pt, imu_process_noise_position_, prefix + "imuProcessNoisePosition", verbose);
     loadData::loadPtreeValue(pt, imu_process_noise_velocity_, prefix + "imuProcessNoiseVelocity", verbose);
     loadData::loadPtreeValue(pt, foot_process_noise_position_, prefix + "footProcessNoisePosition", verbose);
     loadData::loadPtreeValue(pt, foot_sensor_noise_position_, prefix + "footSensorNoisePosition", verbose);
     loadData::loadPtreeValue(pt, foot_sensor_noise_velocity_, prefix + "footSensorNoiseVelocity", verbose);
     loadData::loadPtreeValue(pt, foot_height_sensor_noise_, prefix + "footHeightSensorNoise", verbose);
     loadData::loadPtreeValue(pt, trust_window_, prefix + "trustWindow", verbose);
    ss << "\n #### wheel radius: " << wheel_radius_
       << "\n #### imu process noise positon: " << imu_process_noise_position_
       << "\n #### imu process noise velocity: " << imu_process_noise_velocity_
       << "\n #### foot process_noise_position: " << foot_process_noise_position_
       << "\n #### foot sensor noise position: " << foot_sensor_noise_position_
       << "\n #### foot sensor noise velocity: " << foot_sensor_noise_velocity_
       << "\n #### foot height sensor noise: " << foot_height_sensor_noise_
       << "\n #### trust window: " << trust_window_;
    RBTLOGI("%s", ss.str().c_str());
}
}  // namespace wheel_legged
