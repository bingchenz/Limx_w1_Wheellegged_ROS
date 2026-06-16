#include "wheel_legged_controllers/ThresholdController.h"
#include <mros/std_msgs/Float32MultiArray.h>
#include <mros/tf/angles.h>
#include <mros/pluginlib/class_list_macros.hpp>
#include <numeric>
#include "motion_service/SrvCmd.h"
#include "rbtcommon/ImptData.h"
#include "rbtcommon/log.h"
#include "robot_common/OrientationTools.h"

namespace wheel_legged {
bool ThresholdController::init(mros::hardware_interface::RobotHW* robot_hw, MROSYAML::Node& controller_node) {
    controller::ControllerBase::init(robot_hw, controller_node);
    LoadRLParameters();

    auto* contactInterface = robot_hw->get<hw::ContactSensorInterface>();  // TODO need to check if need this!
    debugPub_[0] = mros::nh::advertise<mros::std_msgs::Float32MultiArray>("/obs_debug_info/joint_pos_des", false, 1);
    debugPub_[1] = mros::nh::advertise<mros::std_msgs::Float32MultiArray>("/obs_debug_info/joint_pos", false, 1);
    debugPub_[2] = mros::nh::advertise<mros::std_msgs::Float32MultiArray>("/obs_debug_info/joint_pos_err", false, 1);
    debugPub_[3] = mros::nh::advertise<mros::std_msgs::Float32MultiArray>("/obs_debug_info/joint_vel", false, 1);
    debugPub_[4] = mros::nh::advertise<mros::std_msgs::Float32MultiArray>("/obs_debug_info/joint_tau", false, 1);
    debugPub_[5] = mros::nh::advertise<mros::std_msgs::Float32MultiArray>("/obs_debug_info/joint_tau_des", false, 1);
    debugPub_[6] = mros::nh::advertise<mros::std_msgs::Float32MultiArray>("/obs_debug_info/encoder_out", false, 1);

    return true;
}

void ThresholdController::starting(const mros::Time& time) {
    firstCallTask_ = true;
    controller::ControllerBase::starting(time);
    controller::ControllerBase::loop_count_ = 0;
    Eigen::Quaterniond q_wi;
    for (size_t i = 0; i < 4; ++i) {
        q_wi.coeffs()(i) = imu_sensor_handle_.getOrientation()[i];
    }
    vector3_t zyx = ori::quatToZyx(q_wi);
    yaw_command_ = zyx.x();
    safe_ = true;
}

void ThresholdController::stopping(const mros::Time& time) {
    controller_name_ = "threshold_controller";
    RBTLOGI("%s stopping !!!", controller_name_.c_str());
    ControllerBase::Damping();
    safe_ = false;
}

void ThresholdController::update(const mros::Time& time, const mros::Duration& period) {
    controller::ControllerBase::update(time, period);
    Walk();
    if (firstCallTask_) {
        RBTLOGI("complete switch to slope_controller controller.");
        mros::task_state_msgs::TaskState taskMsg;
        taskMsg.state = mros::task_state_msgs::TaskState::TASK_STATE_FINISHED;
        taskMsg.data = "complete switch to slope_controller controller.";
        task_state_publisher_.publish(taskMsg);
        firstCallTask_ = false;
    }
}
void ThresholdController::Walk() {
    if (!safe_) {
        return;
    }
    controller::TicToc dida;
    // compute observation & actions
    if (robotCfg_.controlCfg.decimation == 0) {
        std::cerr << "----error----  robotCfg_.controlCfg.decimation" << std::endl;
        return;
    }
    controller::RLRobotCfg::Gait& gait = robotCfg_.gait;

    gait.phase += 0.002 * gait.frequency;

    if (loop_count_ % robotCfg_.controlCfg.decimation == 0) {
        computeObservation();
        computeEncoder();
        computeActions();
    }

    // set action
    mros::std_msgs::Float32MultiArray debugInfoArray[7];
    for (int j = 0; j < 6; ++j) {
        debugInfoArray[j].data.resize(hybrid_joint_handles_.size());
    }
    vector_t jointPos(hybrid_joint_handles_.size()), jointVel(hybrid_joint_handles_.size());
    for (size_t i = 0; i < hybrid_joint_handles_.size(); i++) {
        jointPos(i) = hybrid_joint_handles_[i].getPosition();
        jointVel(i) = hybrid_joint_handles_[i].getVelocity();
    }

    vector_t stiffness(robotCfg_.controlCfg.stiffness.asVector());
    vector_t damping(robotCfg_.controlCfg.damping.asVector());
    vector_t user_torque_limit(robotCfg_.controlCfg.user_torque_limit.asVector());

    for (int i = 0; i < hybrid_joint_handles_.size(); i++) {
        if ((i + 1) % 4 == 0) {
            scalar_t actionMin = (jointVel(i) - user_torque_limit[i] / damping[i]);
            scalar_t actionMax = (jointVel(i) + user_torque_limit[i] / damping[i]);

            lastActions_[i] = actions_[i];
            actions_[i] = static_cast<float>(std::max(actionMin / robotCfg_.controlCfg.action_scale_vel,
                                                      std::min(actionMax / robotCfg_.controlCfg.action_scale_vel, (scalar_t)actions_[i])));

            scalar_t velocity_des = actions_[i] * robotCfg_.controlCfg.action_scale_vel;
            hybrid_joint_handles_[i].setCommand(0, velocity_des, 0, damping[i], 0, 0);

            // debug
            debugInfoArray[0].data[i] = static_cast<float>(velocity_des);
            debugInfoArray[1].data[i] = static_cast<float>(hybrid_joint_handles_[i].getVelocity());
            debugInfoArray[2].data[i] = debugInfoArray[0].data[i] - debugInfoArray[1].data[i];
            debugInfoArray[3].data[i] = static_cast<float>(hybrid_joint_handles_[i].getVelocity());
            debugInfoArray[4].data[i] = static_cast<float>(hybrid_joint_handles_[i].getEffort());
            debugInfoArray[5].data[i] = static_cast<float>(damping[i] * (velocity_des - debugInfoArray[3].data[i]));

        } else {
            scalar_t actionMin = jointPos[i] - stand_joint_angles_[i] + (damping[i] * jointVel[i] - user_torque_limit[i]) / stiffness[i];
            scalar_t actionMax = jointPos[i] - stand_joint_angles_[i] + (damping[i] * jointVel[i] + user_torque_limit[i]) / stiffness[i];

            lastActions_[i] = actions_[i];
            actions_[i] = static_cast<float>(std::max(actionMin / robotCfg_.controlCfg.action_scale_pos,
                                                      std::min(actionMax / robotCfg_.controlCfg.action_scale_pos, (scalar_t)actions_[i])));

            scalar_t pos_des = actions_[i] * robotCfg_.controlCfg.action_scale_pos + stand_joint_angles_[i];
            hybrid_joint_handles_[i].setCommand(pos_des, 0, stiffness[i], damping[i], 0, 2);

            // debug
            debugInfoArray[0].data[i] = static_cast<float>(pos_des);
            debugInfoArray[1].data[i] = static_cast<float>(hybrid_joint_handles_[i].getPosition());
            debugInfoArray[2].data[i] = debugInfoArray[0].data[i] - debugInfoArray[1].data[i];
            debugInfoArray[3].data[i] = static_cast<float>(hybrid_joint_handles_[i].getVelocity());
            debugInfoArray[4].data[i] = static_cast<float>(hybrid_joint_handles_[i].getEffort());
            debugInfoArray[5].data[i] =
                static_cast<float>(stiffness[i] * (pos_des - debugInfoArray[1].data[i]) + damping[i] * (0 - debugInfoArray[3].data[i]));
        }
    }
    debugInfoArray[6].data.resize(4);
    debugInfoArray[6].data[0] = encoderOut_[0];
    debugInfoArray[6].data[1] = encoderOut_[1];
    debugInfoArray[6].data[2] = encoderOut_[2];
    debugInfoArray[6].data[3] = observations_[2];  // z axis
    for (int j = 0; j < 7; ++j) {
        debugPub_[j].publish(debugInfoArray[j]);
    }
}

bool ThresholdController::loadModel() {
    std::string robottype = rbtcommon::ImptData::getSN();
    if (robottype.empty()) {
        RBTLOGE("No set robot sn");
        std::this_thread::sleep_for(std::chrono::milliseconds(500));
        return false;
    }
    RBTLOGI("Robot SN: %s\n", robottype.c_str());

    std::string policyModelPath = mros::path::etc() + "/wheel_legged_controllers/" + robottype + "/policy/encoder_threshold/policy.onnx";
    std::string encoderModelPath = mros::path::etc() + "/wheel_legged_controllers/" + robottype + "/policy/encoder_threshold/encoder.onnx";

    if (!mros::filesystem::exists(policyModelPath)) {
        RBTLOGE("policyModelPath no exists!");
        return false;
    }

    if (!mros::filesystem::exists(encoderModelPath)) {
        RBTLOGE("encoderModelPath no exists!");
        return false;
    }

    // create env
    onnxEnvPrt_.reset(new Ort::Env(ORT_LOGGING_LEVEL_WARNING, "LeggedOnnxController"));
    // create session
    Ort::SessionOptions sessionOptions;
    sessionOptions.SetIntraOpNumThreads(1);
    sessionOptions.SetInterOpNumThreads(1);

    Ort::AllocatorWithDefaultOptions allocator;
    // policy session
    std::cout << "load policy from" << policyModelPath.c_str() << std::endl;
    policySessionPtr_ = std::make_unique<Ort::Session>(*onnxEnvPrt_, policyModelPath.c_str(), sessionOptions);
    policyInputNames_.clear();
    policyOutputNames_.clear();
    policyInputShapes_.clear();
    policyOutputShapes_.clear();
    for (int i = 0; i < policySessionPtr_->GetInputCount(); i++) {
        policyInputNames_.push_back(policySessionPtr_->GetInputName(i, allocator));
        policyInputShapes_.push_back(policySessionPtr_->GetInputTypeInfo(i).GetTensorTypeAndShapeInfo().GetShape());
        std::cerr << policySessionPtr_->GetInputName(i, allocator) << std::endl;
        std::vector<int64_t> shape = policySessionPtr_->GetInputTypeInfo(i).GetTensorTypeAndShapeInfo().GetShape();
        std::cerr << "Shape: [";
        for (size_t j = 0; j < shape.size(); ++j) {
            std::cout << shape[j];
            if (j != shape.size() - 1) {
                std::cerr << ", ";
            }
        }
        std::cout << "]" << std::endl;
    }
    for (int i = 0; i < policySessionPtr_->GetOutputCount(); i++) {
        policyOutputNames_.push_back(policySessionPtr_->GetOutputName(i, allocator));
        std::cerr << policySessionPtr_->GetOutputName(i, allocator) << std::endl;
        policyOutputShapes_.push_back(policySessionPtr_->GetOutputTypeInfo(i).GetTensorTypeAndShapeInfo().GetShape());
        std::vector<int64_t> shape = policySessionPtr_->GetOutputTypeInfo(i).GetTensorTypeAndShapeInfo().GetShape();
        std::cerr << "Shape: [";
        for (size_t j = 0; j < shape.size(); ++j) {
            std::cout << shape[j];
            if (j != shape.size() - 1) {
                std::cerr << ", ";
            }
        }
        std::cout << "]" << std::endl;
    }

    // encoder session
    std::cout << "load encoder from" << encoderModelPath.c_str() << std::endl;
    encoderSessionPtr_ = std::make_unique<Ort::Session>(*onnxEnvPrt_, encoderModelPath.c_str(), sessionOptions);
    encoderInputNames_.clear();
    encoderOutputNames_.clear();
    encoderInputShapes_.clear();
    encoderOutputShapes_.clear();
    for (int i = 0; i < encoderSessionPtr_->GetInputCount(); i++) {
        encoderInputNames_.push_back(encoderSessionPtr_->GetInputName(i, allocator));
        encoderInputShapes_.push_back(encoderSessionPtr_->GetInputTypeInfo(i).GetTensorTypeAndShapeInfo().GetShape());
        std::cerr << encoderSessionPtr_->GetInputName(i, allocator) << std::endl;
        std::vector<int64_t> shape = encoderSessionPtr_->GetInputTypeInfo(i).GetTensorTypeAndShapeInfo().GetShape();
        std::cerr << "Shape: [";
        for (size_t j = 0; j < shape.size(); ++j) {
            std::cout << shape[j];
            if (j != shape.size() - 1) {
                std::cerr << ", ";
            }
        }
        std::cout << "]" << std::endl;
    }
    for (int i = 0; i < encoderSessionPtr_->GetOutputCount(); i++) {
        encoderOutputNames_.push_back(encoderSessionPtr_->GetOutputName(i, allocator));
        std::cerr << encoderSessionPtr_->GetOutputName(i, allocator) << std::endl;
        encoderOutputShapes_.push_back(encoderSessionPtr_->GetOutputTypeInfo(i).GetTensorTypeAndShapeInfo().GetShape());
        std::vector<int64_t> shape = encoderSessionPtr_->GetOutputTypeInfo(i).GetTensorTypeAndShapeInfo().GetShape();
        std::cerr << "Shape: [";
        for (size_t j = 0; j < shape.size(); ++j) {
            std::cout << shape[j];
            if (j != shape.size() - 1) {
                std::cerr << ", ";
            }
        }
        std::cout << "]" << std::endl;
    }

    mros_log_info("Load Onnx model from successfully !!!");
    return true;
}

bool ThresholdController::loadRLCfg() {
    controller::RLRobotCfg::JointsParam& initState = robotCfg_.initState;
    controller::RLRobotCfg::ControlCfg& controlCfg = robotCfg_.controlCfg;
    controller::RLRobotCfg::ObsScales& obsScales = robotCfg_.obsScales;
    controller::RLRobotCfg::Gait& gait = robotCfg_.gait;

    try {
        std::string robottype = rbtcommon::ImptData::getSN();
        std::string cfgfile = mros::path::etc() + "/wheel_legged_controllers/" + robottype + "/params_threshold.yaml";

        std::ifstream fin(cfgfile.c_str());
        MROSYAML::Node params = MROSYAML::Load(fin);

        initState.leg_joints[0] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["LF_HAA_joint"].as<double>();
        initState.leg_joints[1] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["LF_HFE_joint"].as<double>();
        initState.leg_joints[2] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["LF_KFE_joint"].as<double>();
        initState.leg_joints[3] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["LF_WHL_joint"].as<double>();

        initState.leg_joints[4] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["RF_HAA_joint"].as<double>();
        initState.leg_joints[5] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["RF_HFE_joint"].as<double>();
        initState.leg_joints[6] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["RF_KFE_joint"].as<double>();
        initState.leg_joints[7] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["RF_WHL_joint"].as<double>();

        initState.leg_joints[8] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["LH_HAA_joint"].as<double>();
        initState.leg_joints[9] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["LH_HFE_joint"].as<double>();
        initState.leg_joints[10] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["LH_KFE_joint"].as<double>();
        initState.leg_joints[11] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["LH_WHL_joint"].as<double>();

        initState.leg_joints[12] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["RH_HAA_joint"].as<double>();
        initState.leg_joints[13] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["RH_HFE_joint"].as<double>();
        initState.leg_joints[14] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["RH_KFE_joint"].as<double>();
        initState.leg_joints[15] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["RH_WHL_joint"].as<double>();

        for (int j = 0; j < 4; ++j) {
            controlCfg.stiffness.leg_joints[4 * j + 0] = params["LeggedRobotCfg"]["control"]["stiffness"]["HAA"].as<double>();
            controlCfg.stiffness.leg_joints[4 * j + 1] = params["LeggedRobotCfg"]["control"]["stiffness"]["HFE"].as<double>();
            controlCfg.stiffness.leg_joints[4 * j + 2] = params["LeggedRobotCfg"]["control"]["stiffness"]["KFE"].as<double>();
            controlCfg.stiffness.leg_joints[4 * j + 3] = params["LeggedRobotCfg"]["control"]["stiffness"]["WHL"].as<double>();
        }

        for (int j = 0; j < 4; ++j) {
            controlCfg.damping.leg_joints[4 * j + 0] = params["LeggedRobotCfg"]["control"]["damping"]["HAA"].as<double>();
            controlCfg.damping.leg_joints[4 * j + 1] = params["LeggedRobotCfg"]["control"]["damping"]["HFE"].as<double>();
            controlCfg.damping.leg_joints[4 * j + 2] = params["LeggedRobotCfg"]["control"]["damping"]["KFE"].as<double>();
            controlCfg.damping.leg_joints[4 * j + 3] = params["LeggedRobotCfg"]["control"]["damping"]["WHL"].as<double>();
        }

        for (int j = 0; j < 4; ++j) {
            controlCfg.user_torque_limit.leg_joints[4 * j + 0] =
                params["LeggedRobotCfg"]["control"]["user_torque_limit"]["HAA"].as<double>();
            controlCfg.user_torque_limit.leg_joints[4 * j + 1] =
                params["LeggedRobotCfg"]["control"]["user_torque_limit"]["HFE"].as<double>();
            controlCfg.user_torque_limit.leg_joints[4 * j + 2] =
                params["LeggedRobotCfg"]["control"]["user_torque_limit"]["KFE"].as<double>();
            controlCfg.user_torque_limit.leg_joints[4 * j + 3] =
                params["LeggedRobotCfg"]["control"]["user_torque_limit"]["WHL"].as<double>();
        }

        controlCfg.action_scale_vel = params["LeggedRobotCfg"]["control"]["action_scale_vel"].as<float>();
        controlCfg.action_scale_pos = params["LeggedRobotCfg"]["control"]["action_scale_pos"].as<float>();
        controlCfg.decimation = params["LeggedRobotCfg"]["control"]["decimation"].as<float>();

        gait.frequency = params["LeggedRobotCfg"]["gait"]["frequency"].as<float>();
        gait.phase = 0.0;
        gait.offset = params["LeggedRobotCfg"]["gait"]["offset"].as<float>();
        gait.duration = params["LeggedRobotCfg"]["gait"]["duration"].as<float>();
        gait.swingHeight = params["LeggedRobotCfg"]["gait"]["swing_height"].as<float>();
        gait.wheelPropertion = params["LeggedRobotCfg"]["gait"]["wheel_propertion"].as<float>();

        robotCfg_.clipObs = params["LeggedRobotCfg"]["normalization"]["clip_scales"]["clip_observations"].as<float>();

        obsScales.linVel = params["LeggedRobotCfg"]["normalization"]["obs_scales"]["lin_vel"].as<float>();
        obsScales.angVel = params["LeggedRobotCfg"]["normalization"]["obs_scales"]["ang_vel"].as<float>();
        obsScales.dofPos = params["LeggedRobotCfg"]["normalization"]["obs_scales"]["dof_pos"].as<float>();
        obsScales.dofVel = params["LeggedRobotCfg"]["normalization"]["obs_scales"]["dof_vel"].as<float>();
        obsScales.heightMeasurements = params["LeggedRobotCfg"]["normalization"]["obs_scales"]["height_measurements"].as<float>();
        obsScales.baseHeight = params["LeggedRobotCfg"]["normalization"]["obs_scales"]["base_height"].as<float>();

        actionsSize_ = params["LeggedRobotCfg"]["size"]["actions_size"].as<int>();
        observationSize_ = params["LeggedRobotCfg"]["size"]["observations_size"].as<int>();
        obsHistoryLength_ = params["LeggedRobotCfg"]["size"]["obs_history_length"].as<int>();
        encoderOutputSize_ = params["LeggedRobotCfg"]["size"]["encoder_output_size"].as<int>();

        robotCfg_.print();

        actions_.resize(actionsSize_);
        observations_.resize(observationSize_);
        proprioHistoryVector_.resize(observationSize_ * obsHistoryLength_);
        encoderOut_.resize(encoderOutputSize_);

        lastActions_.resize(actionsSize_);
        lastActions_.setZero();

        // command_.setZero();
        baseLinVel_.setZero();
        basePosition_.setZero();

    } catch (const std::exception& e) {
        std::cerr << "Error in the LeggedRobotCfg: " << e.what() << std::endl;
        RBTLOGE("Error in the LeggedRobotCfg: %s", e.what());
        return false;
    }

    try {
        std::string robottype = rbtcommon::ImptData::getSN();

        std::string cfgfile = mros::path::etc() + "/wheel_legged_controllers/" + robottype + "/joint_offset.yaml";

        auto param_joint_offset = std::make_shared<mros::Param>(cfgfile);
        std::vector<double> joint_calibration_zero_;
        param_joint_offset->get("joint_offset", joint_calibration_zero_);
        for (size_t i = 0; i < joint_calibration_zero_.size(); i++) {
            std::cerr << "joint_calibration_zero_ i: " << i << " angle: " << joint_calibration_zero_[i] << std::endl;
        }
    } catch (const std::exception& e) {
        std::cerr << "--Error in the LeggedRobotCfg: " << e.what() << std::endl;
        RBTLOGE("Error in the LeggedRobotCfg: %s", e.what());
        return false;
    }

    return true;
}

void ThresholdController::computeActions() {
    // create input tensor object
    Ort::MemoryInfo memoryInfo = Ort::MemoryInfo::CreateCpu(OrtAllocatorType::OrtArenaAllocator, OrtMemType::OrtMemTypeDefault);
    std::vector<Ort::Value> inputValues;
    std::vector<tensor_element_t> combined_obs;
    for (const auto& item : observations_) {
        combined_obs.push_back(item);
    }
    for (const auto& item : encoderOut_) {
        combined_obs.push_back(item);
    }
    inputValues.push_back(Ort::Value::CreateTensor<tensor_element_t>(memoryInfo, combined_obs.data(), combined_obs.size(),
                                                                     policyInputShapes_[0].data(), policyInputShapes_[0].size()));
    // run inference
    Ort::RunOptions runOptions;
    std::vector<Ort::Value> outputValues =
        policySessionPtr_->Run(runOptions, policyInputNames_.data(), inputValues.data(), 1, policyOutputNames_.data(), 1);

    for (int i = 0; i < actionsSize_; i++) {
        actions_[i] = *(outputValues[0].GetTensorMutableData<tensor_element_t>() + i);
    }
}

void ThresholdController::computeEncoder() {
    Ort::MemoryInfo memoryInfo = Ort::MemoryInfo::CreateCpu(OrtAllocatorType::OrtArenaAllocator, OrtMemType::OrtMemTypeDefault);
    std::vector<Ort::Value> inputValues;
    inputValues.push_back(Ort::Value::CreateTensor<tensor_element_t>(memoryInfo, proprioHistoryBuffer_.data(), proprioHistoryBuffer_.size(),
                                                                     encoderInputShapes_[0].data(), encoderInputShapes_[0].size()));

    Ort::RunOptions runOptions;
    std::vector<Ort::Value> outputValues =
        encoderSessionPtr_->Run(runOptions, encoderInputNames_.data(), inputValues.data(), 1, encoderOutputNames_.data(), 1);
    for (int i = 0; i < encoderOutputSize_; i++) {
        encoderOut_[i] = *(outputValues[0].GetTensorMutableData<tensor_element_t>() + i);
    }
}

void ThresholdController::computeObservation() {
    Eigen::Quaterniond q_wi;
    for (size_t i = 0; i < 4; ++i) {
        q_wi.coeffs()(i) = imu_sensor_handle_.getOrientation()[i];
    }
    vector3_t zyx = ori::quatToZyx(q_wi);

    vector3_t gravityVector(0, 0, -1);
    vector3_t projectedGravity(q_wi.toRotationMatrix().transpose() * gravityVector);

    vector3_t baseAngVel(imu_sensor_handle_.getAngularVelocity()[0], imu_sensor_handle_.getAngularVelocity()[1],
                         imu_sensor_handle_.getAngularVelocity()[2]);
    // std::cerr<<"baseAngVel: "<<baseAngVel.transpose()<<std::endl;

    vector_t jointPos(12), jointVel(16);
    int j = 0;
    for (size_t i = 0; i < hybrid_joint_handles_.size(); i++) {
        if (i % 4 != 3) {
            jointPos(j) = fmod((hybrid_joint_handles_[i].getPosition() - stand_joint_angles_[i] + M_PI), (2 * M_PI)) - M_PI;
            j++;
        }
        jointVel(i) = hybrid_joint_handles_[i].getVelocity();
    }

    Eigen::Matrix<scalar_t, 4, 1> command(0, 0, 0, 0.532);

    command[0] = SrvCmd::getInstance()->as_user_cmd()->vx;
    command[1] = SrvCmd::getInstance()->as_user_cmd()->vy;
    yaw_command_ += SrvCmd::getInstance()->as_user_cmd()->dyaw * 0.2;
    yaw_command_ = ori::wrap_to_pi<scalar_t>(yaw_command_);

    command[2] = std::max(-1.0, std::min(1.0, 0.5 * ori::wrap_to_pi<scalar_t>(yaw_command_ - zyx.x())));

    vector_t actions(lastActions_);

    vector_t obs(observationSize_);

    controller::RLRobotCfg::ObsScales& obsScales = robotCfg_.obsScales;
    obs << projectedGravity, baseAngVel * obsScales.angVel, jointPos * obsScales.dofPos, jointVel * obsScales.dofVel,
        command[0] * obsScales.linVel, command[1] * obsScales.linVel, command[2] * obsScales.angVel, command[3] * obsScales.baseHeight,
        actions;

    {
        if (isfirstRecObs_) {
            int64_t inputSize = std::accumulate(encoderInputShapes_[0].begin(), encoderInputShapes_[0].end(), static_cast<int64_t>(1),
                                                std::multiplies<int64_t>());
            proprioHistoryBuffer_.resize(inputSize);
            for (size_t i = 0; i < obsHistoryLength_; i++) {
                proprioHistoryBuffer_.segment(i * observationSize_, observationSize_) = obs.cast<tensor_element_t>();
            }
            isfirstRecObs_ = false;
        }
        proprioHistoryBuffer_.head(proprioHistoryBuffer_.size() - observationSize_) =
            proprioHistoryBuffer_.tail(proprioHistoryBuffer_.size() - observationSize_);
        proprioHistoryBuffer_.tail(observationSize_) = obs.cast<tensor_element_t>();
    }

    for (size_t i = 0; i < obs.size(); i++) {
        observations_[i] = static_cast<tensor_element_t>(obs(i));
    }
    // Limit observation range
    scalar_t obsMin = -robotCfg_.clipObs;
    scalar_t obsMax = robotCfg_.clipObs;

    std::transform(observations_.begin(), observations_.end(), observations_.begin(),
                   [obsMin, obsMax](scalar_t x) { return std::max(obsMin, std::min(obsMax, x)); });
}

void ThresholdController::LoadRLParameters() {
    if (!loadRLCfg()) {
        std::cerr << "error in loadRLCfg" << std::endl;
    }
    if (!loadModel()) {
        std::cerr << "error in loadModel" << std::endl;
    }

    stand_joint_angles_.resize(16);
    auto& initState = robotCfg_.initState;
    stand_joint_angles_ = robotCfg_.initState.asVector();
}
}  // namespace wheel_legged

MROS_PLUGINLIB_EXPORT_CLASS(wheel_legged::ThresholdController, mros::controller_interface::ControllerBase)
