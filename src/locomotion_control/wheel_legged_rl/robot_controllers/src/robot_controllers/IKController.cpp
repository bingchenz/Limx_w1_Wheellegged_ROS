/***
 * @Author         : shaw xiaoyan_404@163.com
 * @Date           : 2024-11-19 12:22:30
 */

#include "robot_controllers/IKController.h"

#include <sstream>

#include "motion_service/DummyAS.h"
#include "robot_common/InverseKinematics/InverseKinematics.h"
#include "robot_common/RobotSettings.h"
#include "robot_common/RotationDerivativesTransforms.h"
#include "robot_common/RotationTransforms.h"
namespace controller {
IKController::IKController() {
    controller_name_ = "IKController";
    q_down_.setZero(num_of_actuation());
    q_default_.setZero(num_of_actuation());
    q_pos_cmd_.setZero(num_of_actuation());
    motor_mode_.resize(num_of_actuation());
    zyx_des_ = vector3_t(0, 0, 0);
    std::fill(motor_mode_.begin(), motor_mode_.end(), 2);
    for (int leg = 0; leg < num_of_leg(); ++leg) {
        motor_mode_[3 + leg * 4] = 0;
    }
}

IKController::~IKController() {
    controller_running_ = false;
}

bool IKController::init(mros::hardware_interface::RobotHW* robot_hw, MROSYAML::Node& controller_node) {
    ControllerBase::init(robot_hw, controller_node);
    LoadIKParameters();
    return true;
}

void IKController::InitializeController() {
    std::vector<std::vector<std::string>> frame_names(robot_settings_->num_of_leg());
    std::vector<std::string> robot_joints = robot_settings_->joints_name();
    std::vector<std::string> ee_names = robot_model_interface_ptr_->GetEELinkNames();
    uint16_t n_joint_in_a_leg = robot_settings_->num_of_actuation() / robot_settings_->num_of_leg();
    for (uint16_t i = 0; i < robot_settings_->num_of_leg(); i++) {
        frame_names[i].push_back(robot_joints[n_joint_in_a_leg * i + 0]);
        frame_names[i].push_back(robot_joints[n_joint_in_a_leg * i + 1]);
        frame_names[i].push_back(robot_joints[n_joint_in_a_leg * i + 2]);
        frame_names[i].push_back(ee_names[i]);
    }
    ik_ = std::make_shared<QuadrupedAnalyticalInverseKinematics>(&robot_model_interface_ptr_->GetModel(),
                                                                 robot_model_interface_ptr_->GetData(), frame_names, n_joint_in_a_leg);

    auto data = robot_model_interface_ptr_->GetData();
    auto model = robot_model_interface_ptr_->GetModel();
    vector_t q_zero(model.nq);
    q_zero.setZero();
    pinocchio::framesForwardKinematics(model, data, q_zero);
    pinocchio::updateFramePlacements(model, data);

    Eigen::Vector3d hip = data.oMf[model.getFrameId(frame_names[0][1])].translation();
    Eigen::Vector3d knee = data.oMf[model.getFrameId(frame_names[0][2])].translation();
    Eigen::Vector3d foot = data.oMf[model.getFrameId(frame_names[0][3])].translation();
    double l1 = (hip - knee).norm();
    double l2 = (knee - foot).norm();
    double theta = 45 / (180 / M_PI);
    double x_offset = -(l1 - (l2 * std::cos(M_PI_2 - theta)));
    double z_offset = -(l2 * std::sin(theta));

    std::vector<Eigen::Vector3d> p_BF(num_of_leg());
    for (int leg = 0; leg < num_of_leg(); leg++) {
        Eigen::Vector3d pos = data.oMi[robot_model_interface_ptr_->GetHipJointID()[leg] + 1].translation();
        p_BF[leg].x() = pos[0] + x_offset;
        p_BF[leg].y() = data.oMf[robot_model_interface_ptr_->GetEELinkID()[leg]].translation().y();
        p_BF[leg].z() = pos[2] + z_offset;
    }

    q_default_.setZero();
    ik_->solve(p_BF, q_default_);
}

void IKController::update(const mros::Time& time, const mros::Duration& period) {
    ControllerBase::update(time, period);

    ee_pos_current_.clear();
    for (int leg = 0; leg < num_of_leg(); ++leg) {
        ee_pos_current_.emplace_back(robot_model_interface_ptr_->GetEndEffectorPosition(leg));
    }

    switch (SrvCmd::getInstance()->srvReq()) {
        case mros::motion::ControlMotionWL::Request::STAND_UP:
            InitState(mros::motion::ControlMotionWL::Request::STAND_UP, ControllerBase::controller_name(), time);
            StandUp(time, period);
            break;
        case mros::motion::ControlMotionWL::Request::SIT_DOWN:
            InitState(mros::motion::ControlMotionWL::Request::SIT_DOWN, ControllerBase::controller_name(), time);
            SitDown(time, period);
            break;
        case mros::motion::ControlMotionWL::Request::TEST_ACTION2:
        case mros::motion::ControlMotionWL::Request::POSTURE:
            InitState(mros::motion::ControlMotionWL::Request::POSTURE, ControllerBase::controller_name(), time);
            Posture(time, period);
            break;
        case mros::motion::ControlMotionWL::Request::TEST_ACTION1:
            InitState(mros::motion::ControlMotionWL::Request::TEST_ACTION1, ControllerBase::controller_name(), time);
            Driving(time, period);
            break;
    }
}

void IKController::starting(const mros::Time& time) {
    ControllerBase::starting(time);
    if (ik_starting_first_call) {
        for (int leg = 0; leg < num_of_leg(); ++leg) {
            ee_pos_start_.emplace_back(robot_model_interface_ptr_->GetEndEffectorPosition(leg));
            ee_pos_mid_.emplace_back(robot_model_interface_ptr_->GetEndEffectorPosition(leg));  // TO DO
        }
        q_down_ = ControllerBase::joint_pos();  // TO DO

        ik_starting_first_call = false;
    }
    q0_ = ControllerBase::joint_pos();

    time_start_ = time.toSec();
    time_delay_ = 1.5;
    time_action_ = 1.0;

    // Compute standing end effector pose.
    ComputeEndEffectorStandingPos();
}

/**
 * @brief Compute standing end effector pose.
 * x is the HFE x coordinate in base frame;
 * y is the end effector link(wheel) y coordinate in base frame;
 * z is wheel_radius - stand height
 *
 */
void IKController::ComputeEndEffectorStandingPos() {
    auto data_temp = robot_model_interface_ptr_->GetData();
    auto model_temp = robot_model_interface_ptr_->GetModel();
    vector_t q_zero(model_temp.nq);
    q_zero.setZero();
    pinocchio::framesForwardKinematics(model_temp, data_temp, q_zero);
    for (int leg = 0; leg < num_of_leg(); leg++) {
        vector3_t ee_pos_cell = data_temp.oMf[robot_model_interface_ptr_->GetEELinkID()[leg]].translation();
        ee_pos_cell[0] = data_temp.oMi[robot_model_interface_ptr_->GetHipJointID()[leg] + 1].translation().x();
        ee_pos_cell[2] = robot_settings_->wheel_radius() - robot_settings_->stand_height();
        ee_pos_stand_.emplace_back(ee_pos_cell);
    }
}

void IKController::stopping(const mros::Time&) {
    RBTLOGI("%s stopping !!!", controller_name_.c_str());
    ControllerBase::Damping();
}

/**
 * @brief return 1 if positive,-1 if negative,0 if zero
 */
template <typename T>
int IKController::sign(T val) {
    return (T(0) < val) - (val < T(0));
}

void IKController::StandUp(const mros::Time& time, const mros::Duration& period) {
    vector_t qPosDes(num_of_actuation()), qdPosDes(num_of_actuation()), taff(num_of_actuation());
    vector_t Kp(num_of_actuation()), Kd(num_of_actuation());
    qPosDes.setZero();
    qdPosDes.setZero();
    taff.setZero();
    for (int i = 0; i < num_of_actuation(); ++i) {
        Kp[i] = ik_joint_kp_[i];
        Kd[i] = ik_joint_kd_[i];
    }
    if (time.toSec() <= time_start_ + time_delay_) {
        taff = ComputeStandingTorque();
        scalar_t r = (time.toSec() - time_start_) / time_delay_;
        qPosDes = (1.0 - r) * q0_ + r * q_default_;
        ee_pos_start_.clear();
        ee_pos_mid_.clear();
        for (int leg = 0; leg < num_of_leg(); ++leg) {
            ee_pos_start_.emplace_back(ee_pos_current_[leg]);
            ee_pos_mid_.emplace_back(ee_pos_start_[leg]);
        }

        ControllerBase::MultiJointCtrl(qPosDes, qdPosDes, Kp, Kd, taff, motor_mode_);
        ControllerBase::SetControllerState(mros::task_state_msgs::TaskState::TASK_STATE_RUNNING, "StandUp Running!");
    }
    vector_t q_stand(q_default_);
    q_stand << defaultJointState_.head(3), 0.0, defaultJointState_.segment<3>(3), 0.0, defaultJointState_.segment<3>(6), 0.0,
        defaultJointState_.segment<3>(9), 0.0;
    if ((time.toSec() > time_start_ + time_delay_) && (time.toSec() <= time_start_ + time_delay_ + time_action_)) {
        taff = ComputeStandingTorque();
        scalar_t r = (time.toSec() - time_start_ - time_delay_) / time_action_;
        //    std::vector<Eigen::Vector3d> p_BF(num_of_leg());
        //    for (int leg = 0; leg < 4; ++leg) {
        //      p_BF[leg] = (1.0 - r) * ee_pos_mid_[leg] + r * ee_pos_stand_[leg];
        //    }
        //    ik_->solve(p_BF, qPosDes);

        qPosDes = (1.0 - r) * q_default_ + r * q_stand;

        ControllerBase::MultiJointCtrl(qPosDes, qdPosDes, Kp, Kd, taff, motor_mode_);
        ControllerBase::SetControllerState(mros::task_state_msgs::TaskState::TASK_STATE_RUNNING, "StandUp Running!");
    }

    else if (time.toSec() > time_start_ + time_delay_ + time_action_) {
        std::vector<Eigen::Vector3d> p_BF(num_of_leg());
        //    for (int leg = 0; leg < num_of_leg(); ++leg) {
        //      p_BF[leg] = ee_pos_stand_[leg];
        //    }
        //    ik_->solve(p_BF, qPosDes);
        taff = ComputeStandingTorque();

        ControllerBase::MultiJointCtrl(q_stand, qdPosDes, Kp, Kd, taff, motor_mode_);
        ControllerBase::SetControllerState(mros::task_state_msgs::TaskState::TASK_STATE_FINISHED, "StandUp Finished!");
    }
}
/**
 * @brief Adjust body posture, only enabled after standing up!
 *
 * @param time
 * @param period
 */
void IKController::Posture(const mros::Time& time, const mros::Duration& period) {
    if (SrvCmd::getInstance()->ctrl_state()->description == "StandUp Finished!") {
        // init cmd
        vector_t qPosDes(num_of_actuation() + 6), qdPosDes(num_of_actuation()), taff(num_of_actuation()), Kp(num_of_actuation()),
            Kd(num_of_actuation());
        qPosDes.setZero();
        qdPosDes.setZero();
        taff.setZero();
        Kp.setZero();
        Kd.setZero();
        for (int i = 0; i < num_of_actuation(); ++i) {
            Kp[i] = ik_joint_kp_[i];
            Kd[i] = ik_joint_kd_[i];
        }

        if (SrvCmd::getInstance()->srvReq() == mros::motion::ControlMotionWL::Request::POSTURE) {
            zyx_des_ +=
                vector3_t(0.001 * SrvCmd::getInstance()->set_as_user_cmd()->dyaw, 0.001 * SrvCmd::getInstance()->set_as_user_cmd()->vx,
                          0.003 * SrvCmd::getInstance()->set_as_user_cmd()->vy);
        }

        for (int i(0); i < 3; i++) {
            if (abs(zyx_des_(i)) > rotate_body_limit()[i]) {
                zyx_des_(i) = sign(zyx_des_(i)) * rotate_body_limit()[i];
            }
        }

        std::vector<Eigen::Vector3d> p_WF(num_of_leg());
        for (int leg = 0; leg < 4; ++leg) {
            if (SrvCmd::getInstance()->srvReq() == mros::motion::ControlMotionWL::Request::TEST_ACTION2) {
                ee_pos_stand_[leg][2] += -0.0002 * SrvCmd::getInstance()->set_as_user_cmd()->vx;
                if (abs(ee_pos_stand_[leg][2]) >= body_height_limit()[0]) {
                    ee_pos_stand_[leg][2] = sign(ee_pos_stand_[leg][2]) * body_height_limit()[0];
                }
                if (abs(ee_pos_stand_[leg][2]) <= body_height_limit()[1]) {
                    ee_pos_stand_[leg][2] = sign(ee_pos_stand_[leg][2]) * body_height_limit()[1];
                }
            }
            p_WF[leg] = ee_pos_stand_[leg];
        }

        ik_->solve(zyx_des_, vector3_t(0, 0, 0), p_WF, qPosDes);
        ee_pos_start_.clear();
        for (int leg = 0; leg < num_of_leg(); ++leg) {
            ee_pos_start_.emplace_back(ee_pos_current_[leg]);
        }
        taff = ComputeStandingTorque();
        ControllerBase::MultiJointCtrl(qPosDes.segment(6, num_of_actuation()), qdPosDes, Kp, Kd, taff, motor_mode_);
        ControllerBase::SetControllerState(mros::task_state_msgs::TaskState::TASK_STATE_FINISHED, "StandUp Finished!");
    }
}
/**
 * @brief ik driving ,wheel control mode set to 1
 *
 * @param time
 * @param period
 */
void IKController::Driving(const mros::Time& time, const mros::Duration& period) {
    if (SrvCmd::getInstance()->ctrl_state()->description == "StandUp Finished!") {
        // init cmd
        vector_t qPosDes(16), qdPosDes(16);
        qdPosDes.setZero();
        vector_t Kp(16), Kd(16);
        for (int i = 0; i < num_of_actuation(); ++i) {
            Kp[i] = ik_joint_kp_[i];
            Kd[i] = ik_joint_kd_[i];
        }
        vector_t taff;
        taff = Eigen::Matrix<double, 16, 1>::Zero();

        std::vector<Eigen::Vector3d> p_WF(num_of_leg());
        for (int leg = 0; leg < 4; ++leg) {
            p_WF[leg] = ee_pos_stand_[leg];
        }
        ik_->solve(zyx_des_, vector3_t(0, 0, 0), p_WF, qPosDes);
        ee_pos_start_.clear();
        for (int leg = 0; leg < num_of_leg(); ++leg) {
            ee_pos_start_.emplace_back(ee_pos_current_[leg]);
        }

        taff = ComputeStandingTorque();
        for (int leg = 0; leg < num_of_leg(); ++leg) {
            motor_mode_[3 + leg * 4] = 0;
            qdPosDes[3 + leg * 4] = SrvCmd::getInstance()->as_user_cmd()->vx / robot_settings_->wheel_radius();
            Kd[3 + leg * 4] = 0.5;
        }
        ControllerBase::MultiJointCtrl(qPosDes, qdPosDes, Kp, Kd, taff, motor_mode_);
        ControllerBase::SetControllerState(mros::task_state_msgs::TaskState::TASK_STATE_FINISHED, "StandUp Finished!");
    }
}

void IKController::SitDown(const mros::Time& time, const mros::Duration& period) {
    vector_t qPosDes(num_of_actuation()), qdPosDes(num_of_actuation()), taff(num_of_actuation());
    vector_t Kp(num_of_actuation()), Kd(num_of_actuation());
    qPosDes.setZero();
    qdPosDes.setZero();
    taff.setZero();
    for (int i = 0; i < num_of_actuation(); ++i) {
        Kp[i] = ik_joint_kp_[i];
        Kd[i] = ik_joint_kd_[i];
    }
    ee_pos_end_.clear();
    for (int leg = 0; leg < num_of_leg(); ++leg) {
        ee_pos_end_.emplace_back(ee_pos_mid_[leg]);
    }

    if ((time.toSec() >= time_start_) && (time.toSec() <= time_start_ + time_action_)) {
        taff = ComputeStandingTorque();
        scalar_t r = (time.toSec() - time_start_) / time_action_;
        std::vector<Eigen::Vector3d> p_BF(num_of_leg());
        for (int leg = 0; leg < 4; ++leg) {
            p_BF[leg] = (1.0 - r) * ee_pos_start_[leg] + r * ee_pos_end_[leg];
        }
        ik_->solve(p_BF, qPosDes);
        q_pos_cmd_ = qPosDes;

        ControllerBase::MultiJointCtrl(qPosDes, qdPosDes, Kp, Kd, taff, motor_mode_);
        ControllerBase::SetControllerState(mros::task_state_msgs::TaskState::TASK_STATE_RUNNING, "SitDown Running!");
    }

    if ((time.toSec() > time_start_ + time_action_) && (time.toSec() <= time_start_ + time_delay_ + time_action_)) {
        taff = ComputeStandingTorque();
        scalar_t r = (time.toSec() - time_start_ - time_action_) / time_delay_;
        qPosDes = (1.0 - r) * q_pos_cmd_ + r * q_down_;
        qdPosDes.setZero();
        ControllerBase::MultiJointCtrl(qPosDes, qdPosDes, Kp, Kd, taff, motor_mode_);
        ControllerBase::SetControllerState(mros::task_state_msgs::TaskState::TASK_STATE_RUNNING, "SitDown Running!");
    }

    else if (time.toSec() > time_start_ + time_delay_ + time_action_) {
        qPosDes = q_down_;
        ControllerBase::MultiJointCtrl(qPosDes, qdPosDes, Kp, Kd, Eigen::Matrix<double, 16, 1>::Zero(), motor_mode_);
        ControllerBase::SetControllerState(mros::task_state_msgs::TaskState::TASK_STATE_FINISHED, "SitDown Finished!");
    }
}

vector_t IKController::ComputeStandingTorque() {
    vector_t GRF, tau;
    GRF.setZero(12);
    tau.setZero(num_of_actuation());
    double robot_mass = robot_model_interface_ptr_->TotalMass() * 9.81;

    for (int leg = 0; leg < num_of_leg(); ++leg) {
        GRF[leg * 3 + 2] = robot_mass / num_of_leg();
        matrix6x_t Je;
        robot_model_interface_ptr_->GetEndEffectorJacobian(leg, Je);
        tau.segment(leg * num_of_actuation() / num_of_leg(), 3) =
            -(Je.topRows(3).transpose() * GRF.segment(leg * 3, 3)).block<3, 1>(6 + leg * num_of_actuation() / num_of_leg(), 0);
    }
    return tau;
}

void IKController::InitState(int action_current, std::string controller_current, const mros::Time& time) {
    controller_current = ControllerBase::controller_name();
    UpdateStateEstimation(time, 0.002);

    if (action_current != action_last_ && action_current == mros::motion::ControlMotionWL::Request::STAND_UP) {
        q0_ = ControllerBase::joint_pos();
        time_start_ = time.toSec();
        ee_pos_start_.clear();

        for (int leg = 0; leg < num_of_leg(); ++leg) {
            ee_pos_start_.emplace_back(ee_pos_current_[leg]);
        }
    }

    if (action_current != action_last_ && action_current == mros::motion::ControlMotionWL::Request::SIT_DOWN) {
        q0_ = ControllerBase::joint_pos();
        time_start_ = time.toSec();
        ee_pos_start_.clear();
        for (int leg = 0; leg < num_of_leg(); ++leg) {
            ee_pos_start_.emplace_back(ee_pos_current_[leg]);
        }
        for (int leg = 0; leg < num_of_leg(); ++leg) {
            ee_pos_stand_[leg][2] = robot_settings_->wheel_radius() - robot_settings_->stand_height();
        }
    }

    if (action_current != action_last_ && action_current == mros::motion::ControlMotionWL::Request::POSTURE) {
        q0_ = ControllerBase::joint_pos();
        time_start_ = time.toSec();
        ee_pos_start_.clear();
        zyx_des_.setZero();
        for (int leg = 0; leg < num_of_leg(); ++leg) {
            ee_pos_start_.emplace_back(ee_pos_current_[leg]);
        }
    }

    if (action_current != action_last_ && action_current == mros::motion::ControlMotionWL::Request::TEST_ACTION1) {
        // robotCmdPublisher_ = new mros::Publisher("RobotCmdWheel", mros::controller_msgs::RobotCmdWheel());
        q0_ = ControllerBase::joint_pos();
        time_start_ = time.toSec();
        ee_pos_start_.clear();
        zyx_des_.setZero();
        for (int leg = 0; leg < num_of_leg(); ++leg) {
            ee_pos_start_.emplace_back(ee_pos_current_[leg]);
        }
    }
    action_last_ = action_current;
    controller_last_ = controller_current;
    posture_height_ = 0.0;
    posture_pitch_ = 0.0;
}

void IKController::LoadIKParameters() {
    // load joint pd param
    std::shared_ptr<mros::Param> param_joint_pd;
    param_joint_pd = std::make_shared<mros::Param>(robot_settings_->joint_pd_file());

    /** load joint parameter values **/
    param_joint_pd->get("ik_joint_kp", ik_joint_kp_);
    param_joint_pd->get("ik_joint_kd", ik_joint_kd_);
    defaultJointState_ = robot_settings_->defaultJointState();

    std::cout << "IK************defaultJointState: " << defaultJointState_.transpose() << std::endl;
    std::stringstream ss;
    ss << "\nIK Joint kp: ";
    for (auto i : ik_joint_kp_)
        ss << i << "\t";

    ss << "\nIK Joint Kd: ";
    for (auto i : ik_joint_kd_)
        ss << i << "\t";
    RBTLOGI("%s", ss.str().c_str());
}

}  // namespace controller

MROS_PLUGINLIB_EXPORT_CLASS(controller::IKController, mros::controller_interface::ControllerBase)
