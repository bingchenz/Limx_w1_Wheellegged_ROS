/*** 
 * @Author         : shaw xiaoyan_404@163.com
 * @Date           : 2024-10-28 11:04:57
 */
#include "wheel_legged_controllers/WheelLeggedController.h"
#include <mros/std_msgs/Float32MultiArray.h>
#include <mros/tf/angles.h>
#include <mros/pluginlib/class_list_macros.hpp>
#include <numeric>
#include <cstdio>
#include <fstream>
#include <ctime>
#include <chrono>
#include <iomanip>
#include <sys/stat.h>
#include <cstdlib>
#include "motion_service/SrvCmd.h"
#include "rbtcommon/ImptData.h"
#include "rbtcommon/log.h"

namespace wheel_legged {
int WheelLeggedController::ModelInfo_::modelIndex;

int64_t WheelLeggedController::flattenedShapeSize(const std::vector<int64_t>& shape) const {
    int64_t size = 1;
    for (int64_t dim : shape) {
        if (dim > 0) {
            size *= dim;
        }
    }
    return size;
}

int WheelLeggedController::actionIndexForJointIndex(size_t joint_index) const {
    if (!fixWhlJoint_) {
        return static_cast<int>(joint_index);
    }

    const size_t joint_in_leg = joint_index % 4;
    if (joint_in_leg == 3) {
        return -1;
    }
    return static_cast<int>((joint_index / 4) * 3 + joint_in_leg);
}

int WheelLeggedController::jointObservationSize() const {
    return fixWhlJoint_ ? 12 : 16;
}

namespace {
template <typename T>
T clampValue(T value, T min_value, T max_value) {
    return std::max(min_value, std::min(max_value, value));
}
}  // namespace

void WheelLeggedController::appendObservationBlock(std::vector<tensor_element_t>& values,
                                                   const Eigen::Matrix<scalar_t, Eigen::Dynamic, 1>& block) const {
    for (int i = 0; i < block.size(); ++i) {
        values.push_back(static_cast<tensor_element_t>(block(i)));
    }
}

void WheelLeggedController::resizePolicyBuffers() {
    observationSize_ = baseNoContactObsSize_;
    if (includePrivilegedContactObs_) {
        observationSize_ += contactEstimatorOutputSize_;
    }
    if (includeClockObs_) {
        observationSize_ += 2;
    }
    if (includeGaitObs_) {
        observationSize_ += 5;
    }
    encoderInputSize_ = observationSize_ * obsHistoryLength_;

    rawActions_.assign(static_cast<size_t>(actionsSize_), 0.0f);
    observations_.assign(static_cast<size_t>(observationSize_), 0.0f);
    encoderOut_.assign(static_cast<size_t>(encoderOutputSize_), 0.0f);
    historyLatent_.assign(static_cast<size_t>(std::max(historyLatentSize_, 0)), 0.0f);
    estimatedContact_.assign(static_cast<size_t>(contactEstimatorOutputSize_), 0.0f);
}

bool WheelLeggedController::validateModelLayout(ModelInfo_& model) {
    if (model.policyInputShapes.empty() || model.encoderInputShapes.empty() || model.encoderOutputShapes.empty()) {
        RBTLOGE("ONNX model shape metadata is incomplete");
        return false;
    }

    const int64_t modelEncoderInputSize = flattenedShapeSize(model.encoderInputShapes[0]);
    if (modelEncoderInputSize != encoderInputSize_) {
        RBTLOGE("Encoder input dimension mismatch: model=%ld, derived=%d, yaml_obs=%d, history_len=%d, actor_obs_dim=%d",
                modelEncoderInputSize, encoderInputSize_, configuredObservationSize_, obsHistoryLength_, observationSize_);
        return false;
    }

    encoderOutputSize_ = static_cast<int>(flattenedShapeSize(model.encoderOutputShapes[0]));
    if (encoderOutputSize_ <= 0) {
        RBTLOGE("Encoder output dimension must be positive, got %d", encoderOutputSize_);
        return false;
    }
    if (configuredEncoderOutputSize_ > 0 && configuredEncoderOutputSize_ != encoderOutputSize_) {
        RBTLOGE("Encoder output dimension mismatch: model=%d, yaml=%d", encoderOutputSize_, configuredEncoderOutputSize_);
        return false;
    }
    if (useEstimatedContactFromEncoder_) {
        if (encoderOutputSize_ <= contactEstimatorOutputSize_) {
            RBTLOGE("Encoder output dimension %d is too small for estimated contact dim %d",
                    encoderOutputSize_, contactEstimatorOutputSize_);
            return false;
        }
        historyLatentSize_ = encoderOutputSize_ - contactEstimatorOutputSize_;
    } else {
        historyLatentSize_ = encoderOutputSize_;
    }

    const int clockGaitDim = (includeClockObs_ ? 2 : 0) + (includeGaitObs_ ? 5 : 0);
    policyInputSize_ = observationSize_ + historyLatentSize_;
    if (useEstimatedContactFromEncoder_) {
        policyInputSize_ += contactEstimatorOutputSize_;
    }

    const int64_t modelPolicyInputSize = flattenedShapeSize(model.policyInputShapes[0]);
    if (modelPolicyInputSize != policyInputSize_) {
        RBTLOGE("Policy input dimension mismatch: model=%ld, derived=%d (obs=%d, yaml_obs=%d, contact_from_encoder=%d, clock_gait=%d, latent=%d)",
                modelPolicyInputSize, policyInputSize_, observationSize_, configuredObservationSize_,
                useEstimatedContactFromEncoder_ ? contactEstimatorOutputSize_ : 0,
                clockGaitDim, historyLatentSize_);
        return false;
    }
    if (model.policyOutputShapes.empty()) {
        RBTLOGE("Policy output shape metadata is incomplete");
        return false;
    }
    const int64_t modelPolicyOutputSize = flattenedShapeSize(model.policyOutputShapes[0]);
    if (modelPolicyOutputSize != actionsSize_) {
        RBTLOGE("Policy output dimension mismatch: model=%ld, actions=%d", modelPolicyOutputSize, actionsSize_);
        return false;
    }

    resizePolicyBuffers();
    RBTLOGI("Parkour minimal layout: actor_obs_dim=%d, history_len=%d, encoder_input_dim=%d, encoder_output_dim=%d, "
            "history_latent_dim=%d, estimated_contact_dim=%d, policy_input_dim=%d, policy_output_dim=%ld",
            observationSize_, obsHistoryLength_, encoderInputSize_, encoderOutputSize_, historyLatentSize_,
            useEstimatedContactFromEncoder_ ? contactEstimatorOutputSize_ : 0, policyInputSize_, modelPolicyOutputSize);
    return true;
}
bool WheelLeggedController::init(mros::hardware_interface::RobotHW* robot_hw, MROSYAML::Node& controller_node) {
    RBTLOGI("WheelLeggedController::init() called");
    models_.resize(1);
    ModelInfo_::modelIndex = 0;
    
    if (!controller::ControllerBase::init(robot_hw, controller_node)) {
        RBTLOGE("ControllerBase::init() failed");
        return false;
    }
    
    // 获取接触传感器句柄
    auto* contactSensorInterface = robot_hw->get<hw::ContactSensorInterface>();
    if (contactSensorInterface != nullptr) {
        // 接触传感器名称顺序：LF_FOOT, LH_FOOT, RF_FOOT, RH_FOOT（与训练端LF, LH, RF, RH顺序一致）
        std::vector<std::string> contact_sensor_names = {"LF_FOOT", "LH_FOOT", "RF_FOOT", "RH_FOOT"};
        for (const auto& name : contact_sensor_names) {
            try {
                contact_sensor_handles_.push_back(contactSensorInterface->getHandle(name));
            } catch (const std::exception& e) {
                RBTLOGW("Failed to get contact sensor handle '%s': %s. Contact will be set to 0.", name.c_str(), e.what());
            }
        }
        RBTLOGI("Loaded %ld contact sensor handles", contact_sensor_handles_.size());
    } else {
        RBTLOGW("ContactSensorInterface not available");
    }
    
    LoadRLParameters();
    if (!safe_) {
        RBTLOGE("LoadRLParameters() failed");
        return false;
    }
    
    RBTLOGI("WheelLeggedController::init() completed successfully");

    debugPub_[0] = mros::nh::advertise<mros::std_msgs::Float32MultiArray>("/obs_debug_info/joint_pos_des", false, 1);
    debugPub_[1] = mros::nh::advertise<mros::std_msgs::Float32MultiArray>("/obs_debug_info/joint_pos", false, 1);
    debugPub_[2] = mros::nh::advertise<mros::std_msgs::Float32MultiArray>("/obs_debug_info/joint_pos_err", false, 1);
    debugPub_[3] = mros::nh::advertise<mros::std_msgs::Float32MultiArray>("/obs_debug_info/joint_vel", false, 1);
    debugPub_[4] = mros::nh::advertise<mros::std_msgs::Float32MultiArray>("/obs_debug_info/joint_tau", false, 1);
    debugPub_[5] = mros::nh::advertise<mros::std_msgs::Float32MultiArray>("/obs_debug_info/joint_tau_des", false, 1);
    debugPub_[6] = mros::nh::advertise<mros::std_msgs::Float32MultiArray>("/obs_debug_info/encoder_out", false, 1);

    return true;
}

void WheelLeggedController::starting(const mros::Time& time) {
    firstCallTask_ = true;
    controller::ControllerBase::starting(time);
    controller::ControllerBase::loop_count_ = 0;
    safe_ = true;
    virtualGoalsInitialized_ = false;
    goalPtr_ = {{0, 0, 0, 0}};
    navPtr_ = 0;
    legGoalObsEnabled_ = {{false, false, false, false}};
    wheelJointPositionOffsets_ = vector_t::Zero(16);
    const size_t wheel_offset_count = std::min<size_t>(16, hybrid_joint_handles_.size());
    for (size_t i = 0; i < wheel_offset_count; ++i) {
        if (i % 4 == 3) {
            wheelJointPositionOffsets_(i) = hybrid_joint_handles_[i].getPosition();
        }
    }
}

void WheelLeggedController::stopping(const mros::Time& time) {
    controller_name_ = "wheel_legged_controller";
    RBTLOGI("%s stopping !!!", controller_name_.c_str());
    ControllerBase::Damping();
    safe_ = false;
    
    // 关闭日志文件
    if (obs_action_log_file_.is_open()) {
        RBTLOGI("Closing observation and action log file. Total steps logged: %d", log_step_counter_);
        obs_action_log_file_.close();
    }
}

void WheelLeggedController::update(const mros::Time& time, const mros::Duration& period) {
    controller::ControllerBase::update(time, period);
    ModelInfo_::modelIndex = 0;
    Walk();
    if (firstCallTask_) {
        RBTLOGI("complete switch to wheel_legged_controller controller.");
        mros::task_state_msgs::TaskState taskMsg;
        taskMsg.state = mros::task_state_msgs::TaskState::TASK_STATE_FINISHED;
        taskMsg.data = "complete switch to wheel_legged_controller controller.";
        task_state_publisher_.publish(taskMsg);
        firstCallTask_ = false;
    }
}
void WheelLeggedController::Walk() {
    if (!safe_) {
        return;
    }
    controller::TicToc dida;
    // compute observation & actions
    if (robotCfg_.controlCfg.decimation == 0) {
        std::cerr << "----error----  robotCfg_.controlCfg.decimation" << std::endl;
        return;
    }
    
    if (hybrid_joint_handles_.empty()) {
        return;
    }
    
    size_t num_joints = hybrid_joint_handles_.size();
    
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
        debugInfoArray[j].data.resize(num_joints);
    }
    
    vector_t jointPos(num_joints), jointVel(num_joints);
    for (size_t i = 0; i < num_joints; i++) {
        if (i >= hybrid_joint_handles_.size()) {
            jointPos(i) = 0.0;
            jointVel(i) = 0.0;
            continue;
        }
        jointPos(i) = hybrid_joint_handles_[i].getPosition();
        jointVel(i) = hybrid_joint_handles_[i].getVelocity();
    }

    vector_t stiffness(robotCfg_.controlCfg.stiffness.asVector());
    vector_t damping(robotCfg_.controlCfg.damping.asVector());
    vector_t user_torque_limit(robotCfg_.controlCfg.user_torque_limit.asVector());
    for (int i = 0; i < static_cast<int>(num_joints); i++) {
        const int action_index = actionIndexForJointIndex(static_cast<size_t>(i));
        if (action_index < 0) {
            const scalar_t kd = static_cast<size_t>(i) < damping.size() ? damping[i] : 0.0;
            hybrid_joint_handles_[i].setCommand(0, 0.0, 0, kd, 0, 0);
            debugInfoArray[0].data[i] = 0.0f;
            debugInfoArray[1].data[i] = static_cast<float>(hybrid_joint_handles_[i].getVelocity());
            debugInfoArray[2].data[i] = -debugInfoArray[1].data[i];
            debugInfoArray[3].data[i] = static_cast<float>(hybrid_joint_handles_[i].getVelocity());
            debugInfoArray[4].data[i] = static_cast<float>(hybrid_joint_handles_[i].getEffort());
            debugInfoArray[5].data[i] = static_cast<float>(kd * (0.0 - debugInfoArray[3].data[i]));
            continue;
        }

        if (i < 0 || static_cast<size_t>(i) >= hybrid_joint_handles_.size() || 
            static_cast<size_t>(action_index) >= actions_.size() ||
            static_cast<size_t>(i) >= stiffness.size() ||
            static_cast<size_t>(i) >= damping.size() ||
            static_cast<size_t>(i) >= user_torque_limit.size() ||
            static_cast<size_t>(i) >= stand_joint_angles_.size()) {
            continue;  // 跳过这个关节，继续处理下一个
        }
        
        if ((i + 1) % 4 == 0) {
            if (std::abs(damping[i]) > 1e-6 && std::abs(robotCfg_.controlCfg.action_scale_vel) > 1e-6) {
                const scalar_t actionMin = jointVel(i) - user_torque_limit[i] / damping[i];
                const scalar_t actionMax = jointVel(i) + user_torque_limit[i] / damping[i];
                actions_[action_index] = static_cast<float>(
                    std::max(actionMin / robotCfg_.controlCfg.action_scale_vel,
                             std::min(actionMax / robotCfg_.controlCfg.action_scale_vel,
                                      static_cast<scalar_t>(actions_[action_index]))));
            }

            const scalar_t velocity_des = actions_[action_index] * robotCfg_.controlCfg.action_scale_vel;
            hybrid_joint_handles_[i].setCommand(0, velocity_des, 0, damping[i], 0, 0);

            debugInfoArray[0].data[i] = static_cast<float>(velocity_des);
            debugInfoArray[1].data[i] = static_cast<float>(hybrid_joint_handles_[i].getVelocity());
            debugInfoArray[2].data[i] = debugInfoArray[0].data[i] - debugInfoArray[1].data[i];
            debugInfoArray[3].data[i] = static_cast<float>(hybrid_joint_handles_[i].getVelocity());
            debugInfoArray[4].data[i] = static_cast<float>(hybrid_joint_handles_[i].getEffort());
            debugInfoArray[5].data[i] =
                static_cast<float>(damping[i] * (velocity_des - debugInfoArray[3].data[i]));
        } else {
            if (std::abs(stiffness[i]) > 1e-6 && std::abs(robotCfg_.controlCfg.action_scale_pos) > 1e-6) {
                const scalar_t actionMin =
                    jointPos[i] - stand_joint_angles_[i] + (damping[i] * jointVel[i] - user_torque_limit[i]) / stiffness[i];
                const scalar_t actionMax =
                    jointPos[i] - stand_joint_angles_[i] + (damping[i] * jointVel[i] + user_torque_limit[i]) / stiffness[i];
                actions_[action_index] = static_cast<float>(
                    std::max(actionMin / robotCfg_.controlCfg.action_scale_pos,
                             std::min(actionMax / robotCfg_.controlCfg.action_scale_pos,
                                      static_cast<scalar_t>(actions_[action_index]))));
            }

            const scalar_t pos_des =
                actions_[action_index] * robotCfg_.controlCfg.action_scale_pos + stand_joint_angles_[i];
            hybrid_joint_handles_[i].setCommand(pos_des, 0, stiffness[i], damping[i], 0, 2);

            debugInfoArray[0].data[i] = static_cast<float>(pos_des);
            debugInfoArray[1].data[i] = static_cast<float>(hybrid_joint_handles_[i].getPosition());
            debugInfoArray[2].data[i] = debugInfoArray[0].data[i] - debugInfoArray[1].data[i];
            debugInfoArray[3].data[i] = static_cast<float>(hybrid_joint_handles_[i].getVelocity());
            debugInfoArray[4].data[i] = static_cast<float>(hybrid_joint_handles_[i].getEffort());
            debugInfoArray[5].data[i] =
                static_cast<float>(stiffness[i] * (pos_des - debugInfoArray[1].data[i]) +
                                   damping[i] * (0 - debugInfoArray[3].data[i]));
        }
    }
    debugInfoArray[6].data.resize(4, 0.0f);
    for (size_t i = 0; i < std::min<size_t>(3, historyLatent_.size()); ++i) {
        debugInfoArray[6].data[i] = historyLatent_[i];
    }
    if (observations_.size() > 2) {
        debugInfoArray[6].data[3] = observations_[2];  // z axis
    } else {
        debugInfoArray[6].data[3] = 0.0;
    }
    
    for (int j = 0; j < 7; ++j) {
        debugPub_[j].publish(debugInfoArray[j]);
    }
}

bool WheelLeggedController::loadModel() {
    std::string robottype = rbtcommon::ImptData::getSN();
    if (robottype.empty()) {
        RBTLOGE("No set robot sn");
        std::this_thread::sleep_for(std::chrono::milliseconds(500));
        return false;
    }
    RBTLOGI("Robot SN: %s\n", robottype.c_str());
    models_[0].policyFilePath = mros::path::etc() + "/wheel_legged_controllers/" + robottype + "/policy/encoder_wheelLegged/policy.onnx";
    models_[0].encoderFilePath = mros::path::etc() + "/wheel_legged_controllers/" + robottype + "/policy/encoder_wheelLegged/encoder.onnx";
    for (const auto& model : models_) {
        if (!mros::filesystem::exists(model.policyFilePath)) {
            RBTLOGE("Policy model path does not exist: {}", model.policyFilePath);
            return false;
        }
        if (!mros::filesystem::exists(model.encoderFilePath)) {
            RBTLOGE("Encoder model path does not exist: {}", model.encoderFilePath);
            return false;
        }
    }
    // create env
    onnxEnvPrt_.reset(new Ort::Env(ORT_LOGGING_LEVEL_WARNING, "LeggedOnnxController"));
    // create session
    Ort::SessionOptions sessionOptions;
    sessionOptions.SetIntraOpNumThreads(1);
    sessionOptions.SetInterOpNumThreads(1);
    Ort::AllocatorWithDefaultOptions allocator;
    // policy session
    for (size_t model_idx = 0; model_idx < models_.size(); ++model_idx) {
        auto& model = models_[model_idx];
        // Policy Session
        std::cout << "load policy from" << model.policyFilePath.c_str() << std::endl;
        model.policySessionPtr = std::make_unique<Ort::Session>(*onnxEnvPrt_, model.policyFilePath.c_str(), sessionOptions);
        model.policyInputNames.clear();
        model.policyOutputNames.clear();
        model.policyInputShapes.clear();
        model.policyOutputShapes.clear();
        for (int i = 0; i < model.policySessionPtr->GetInputCount(); i++) {
            model.policyInputNames.push_back(model.policySessionPtr->GetInputName(i, allocator));
            model.policyInputShapes.push_back(model.policySessionPtr->GetInputTypeInfo(i).GetTensorTypeAndShapeInfo().GetShape());
            std::cerr << model.policyInputNames.back() << std::endl;
            std::vector<int64_t> shape = model.policyInputShapes.back();
            std::cerr << "Shape: [";
            for (size_t j = 0; j < shape.size(); ++j) {
                std::cerr << shape[j];
                if (j != shape.size() - 1) {
                    std::cerr << ", ";
                }
            }
            std::cerr << "]" << std::endl;
        }
        for (int i = 0; i < model.policySessionPtr->GetOutputCount(); i++) {
            model.policyOutputNames.push_back(model.policySessionPtr->GetOutputName(i, allocator));
            model.policyOutputShapes.push_back(model.policySessionPtr->GetOutputTypeInfo(i).GetTensorTypeAndShapeInfo().GetShape());
            std::cerr << model.policyOutputNames.back() << std::endl;
            std::vector<int64_t> shape = model.policyOutputShapes.back();
            std::cerr << "Shape: [";
            for (size_t j = 0; j < shape.size(); ++j) {
                std::cerr << shape[j];
                if (j != shape.size() - 1) {
                    std::cerr << ", ";
                }
            }
            std::cerr << "]" << std::endl;
        }
        // Encoder Session
        std::cout << "load encoder from" << model.encoderFilePath.c_str() << std::endl;
        model.encoderSessionPtr = std::make_unique<Ort::Session>(*onnxEnvPrt_, model.encoderFilePath.c_str(), sessionOptions);
        model.encoderInputNames.clear();
        model.encoderOutputNames.clear();
        model.encoderInputShapes.clear();
        model.encoderOutputShapes.clear();
        for (int i = 0; i < model.encoderSessionPtr->GetInputCount(); i++) {
            model.encoderInputNames.push_back(model.encoderSessionPtr->GetInputName(i, allocator));
            model.encoderInputShapes.push_back(model.encoderSessionPtr->GetInputTypeInfo(i).GetTensorTypeAndShapeInfo().GetShape());
            std::cerr << model.encoderInputNames.back() << std::endl;
            std::vector<int64_t> shape = model.encoderInputShapes.back();
            std::cerr << "Shape: [";
            for (size_t j = 0; j < shape.size(); ++j) {
                std::cerr << shape[j];
                if (j != shape.size() - 1) {
                    std::cerr << ", ";
                }
            }
            std::cerr << "]" << std::endl;
        }
        for (int i = 0; i < model.encoderSessionPtr->GetOutputCount(); i++) {
            model.encoderOutputNames.push_back(model.encoderSessionPtr->GetOutputName(i, allocator));
            model.encoderOutputShapes.push_back(model.encoderSessionPtr->GetOutputTypeInfo(i).GetTensorTypeAndShapeInfo().GetShape());
            std::cerr << model.encoderOutputNames.back() << std::endl;
            std::vector<int64_t> shape = model.encoderOutputShapes.back();
            std::cerr << "Shape: [";
            for (size_t j = 0; j < shape.size(); ++j) {
                std::cerr << shape[j];
                if (j != shape.size() - 1) {
                    std::cerr << ", ";
                }
            }
            std::cerr << "]" << std::endl;
        }
        if (!validateModelLayout(model)) {
            RBTLOGE("ONNX model layout validation failed for model index %ld", model_idx);
            return false;
        }
    }
    mros_log_info("Loaded Onnx models successfully !!!");
    return true;
}

bool WheelLeggedController::loadRLCfg() {
    controller::RLRobotCfg::JointsParam& initState = robotCfg_.initState;
    controller::RLRobotCfg::ControlCfg& controlCfg = robotCfg_.controlCfg;
    controller::RLRobotCfg::ObsScales& obsScales = robotCfg_.obsScales;
    controller::RLRobotCfg::Gait& gait = robotCfg_.gait;
    std::string cfgField = "LeggedRobotCfg";
    try {
        const auto readBool = [](const MROSYAML::Node& node) {
            try {
                return node.as<bool>();
            } catch (const std::exception&) {
                return node.as<int>() != 0;
            }
        };

        std::string robottype = rbtcommon::ImptData::getSN();
        std::string cfgfile = mros::path::etc() + "/wheel_legged_controllers/" + robottype + "/params_wheelLegged.yaml";
        RBTLOGI("Loading WheelLegged RL cfg: %s", cfgfile.c_str());

        cfgField = "open params_wheelLegged.yaml";
        std::ifstream fin(cfgfile.c_str());
        MROSYAML::Node params = MROSYAML::Load(fin);

        cfgField = "LeggedRobotCfg.control.fix_whl_joint";
        fixWhlJoint_ = false;
        try {
            MROSYAML::Node leggedCfg = params["LeggedRobotCfg"];
            if (MROSYAML::hasMember(leggedCfg["control"], "fix_whl_joint")) {
                fixWhlJoint_ = readBool(leggedCfg["control"]["fix_whl_joint"]);
            } else if (MROSYAML::hasMember(leggedCfg, "fix_whl_joint")) {
                fixWhlJoint_ = readBool(leggedCfg["fix_whl_joint"]);
            } else if (MROSYAML::hasMember(params, "fix_whl_joint")) {
                fixWhlJoint_ = readBool(params["fix_whl_joint"]);
            }
        } catch (const std::exception&) {
            fixWhlJoint_ = false;
        }
        RBTLOGI("WheelLegged fix_whl_joint=%d (%s action layout)",
                fixWhlJoint_ ? 1 : 0, fixWhlJoint_ ? "12-dim excluding WHL" : "16-dim including WHL");

        cfgField = "LeggedRobotCfg.init_state.default_joint_angle";
        initState.leg_joints[0] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["LF_HAA_joint"].as<double>();
        initState.leg_joints[1] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["LF_HFE_joint"].as<double>();
        initState.leg_joints[2] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["LF_KFE_joint"].as<double>();
        initState.leg_joints[3] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["LF_WHL_joint"].as<double>();

        // IMPORTANT: must match RobotSettings / hardware joint handle order: LF, LH, RF, RH
        initState.leg_joints[4] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["LH_HAA_joint"].as<double>();
        initState.leg_joints[5] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["LH_HFE_joint"].as<double>();
        initState.leg_joints[6] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["LH_KFE_joint"].as<double>();
        initState.leg_joints[7] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["LH_WHL_joint"].as<double>();

        initState.leg_joints[8] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["RF_HAA_joint"].as<double>();
        initState.leg_joints[9] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["RF_HFE_joint"].as<double>();
        initState.leg_joints[10] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["RF_KFE_joint"].as<double>();
        initState.leg_joints[11] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["RF_WHL_joint"].as<double>();

        initState.leg_joints[12] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["RH_HAA_joint"].as<double>();
        initState.leg_joints[13] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["RH_HFE_joint"].as<double>();
        initState.leg_joints[14] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["RH_KFE_joint"].as<double>();
        initState.leg_joints[15] = params["LeggedRobotCfg"]["init_state"]["default_joint_angle"]["RH_WHL_joint"].as<double>();

        cfgField = "LeggedRobotCfg.control.stiffness";
        for (int j = 0; j < 4; ++j) {
            controlCfg.stiffness.leg_joints[4 * j + 0] = params["LeggedRobotCfg"]["control"]["stiffness"]["HAA"].as<double>();
            controlCfg.stiffness.leg_joints[4 * j + 1] = params["LeggedRobotCfg"]["control"]["stiffness"]["HFE"].as<double>();
            controlCfg.stiffness.leg_joints[4 * j + 2] = params["LeggedRobotCfg"]["control"]["stiffness"]["KFE"].as<double>();
            controlCfg.stiffness.leg_joints[4 * j + 3] = params["LeggedRobotCfg"]["control"]["stiffness"]["WHL"].as<double>();
        }

        cfgField = "LeggedRobotCfg.control.damping";
        for (int j = 0; j < 4; ++j) {
            controlCfg.damping.leg_joints[4 * j + 0] = params["LeggedRobotCfg"]["control"]["damping"]["HAA"].as<double>();
            controlCfg.damping.leg_joints[4 * j + 1] = params["LeggedRobotCfg"]["control"]["damping"]["HFE"].as<double>();
            controlCfg.damping.leg_joints[4 * j + 2] = params["LeggedRobotCfg"]["control"]["damping"]["KFE"].as<double>();
            controlCfg.damping.leg_joints[4 * j + 3] = params["LeggedRobotCfg"]["control"]["damping"]["WHL"].as<double>();
        }

        cfgField = "LeggedRobotCfg.control.user_torque_limit";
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

        cfgField = "LeggedRobotCfg.control";
        controlCfg.action_scale_vel = params["LeggedRobotCfg"]["control"]["action_scale_vel"].as<float>();
        controlCfg.action_scale_pos = params["LeggedRobotCfg"]["control"]["action_scale_pos"].as<float>();
        trainingActionScale_ = controlCfg.action_scale_pos;
        controlCfg.decimation = params["LeggedRobotCfg"]["control"]["decimation"].as<float>();
        RBTLOGI("Loaded mixed position/velocity control scales: action_scale_pos=%.4f, action_scale_vel=%.4f",
                controlCfg.action_scale_pos, controlCfg.action_scale_vel);

        cfgField = "LeggedRobotCfg.gait";
        gait.frequency = params["LeggedRobotCfg"]["gait"]["frequency"].as<float>();
        gait.phase = 0.0;
        gait.offset = params["LeggedRobotCfg"]["gait"]["offset"].as<float>();
        gait.duration = params["LeggedRobotCfg"]["gait"]["duration"].as<float>();
        gait.swingHeight = params["LeggedRobotCfg"]["gait"]["swing_height"].as<float>();
        gait.wheelPropertion = params["LeggedRobotCfg"]["gait"]["wheel_propertion"].as<float>();

        cfgField = "LeggedRobotCfg.normalization.clip_scales";
        robotCfg_.clipObs = params["LeggedRobotCfg"]["normalization"]["clip_scales"]["clip_observations"].as<float>();
        // 读取 clip_actions，如果不存在则使用默认值 1.0（与训练时一致）
        try {
            robotCfg_.clipActions = params["LeggedRobotCfg"]["normalization"]["clip_scales"]["clip_actions"].as<float>();
        } catch (const std::exception& e) {
            // 如果配置文件中没有 clip_actions，使用默认值
            robotCfg_.clipActions = 1.0f;  // 默认值，与训练时一致
        }

        cfgField = "LeggedRobotCfg.normalization.obs_scales";
        obsScales.linVel = params["LeggedRobotCfg"]["normalization"]["obs_scales"]["lin_vel"].as<float>();
        obsScales.angVel = params["LeggedRobotCfg"]["normalization"]["obs_scales"]["ang_vel"].as<float>();
        obsScales.dofPos = params["LeggedRobotCfg"]["normalization"]["obs_scales"]["dof_pos"].as<float>();
        obsScales.dofVel = params["LeggedRobotCfg"]["normalization"]["obs_scales"]["dof_vel"].as<float>();
        obsScales.heightMeasurements = params["LeggedRobotCfg"]["normalization"]["obs_scales"]["height_measurements"].as<float>();
        try {
            yawScale_ = params["LeggedRobotCfg"]["normalization"]["obs_scales"]["yaw"].as<float>();
        } catch (const std::exception&) {
            yawScale_ = 1.0;
        }
        try {
            lastActionScale_ = params["LeggedRobotCfg"]["normalization"]["obs_scales"]["last_action"].as<float>();
        } catch (const std::exception&) {
            lastActionScale_ = 1.0;
        }
        try {
            goalScale_ = params["LeggedRobotCfg"]["normalization"]["obs_scales"]["goal_scale"].as<float>();
        } catch (const std::exception&) {
            goalScale_ = 1.0;
        }

        cfgField = "LeggedRobotCfg.size.actions_size";
        actionsSize_ = params["LeggedRobotCfg"]["size"]["actions_size"].as<int>();
        cfgField = "LeggedRobotCfg.size.observations_size";
        configuredObservationSize_ = params["LeggedRobotCfg"]["size"]["observations_size"].as<int>();
        cfgField = "LeggedRobotCfg.size.encoder_output_size";
        configuredEncoderOutputSize_ = params["LeggedRobotCfg"]["size"]["encoder_output_size"].as<int>();
        cfgField = "LeggedRobotCfg.size.obs_history_length";
        obsHistoryLength_ = params["LeggedRobotCfg"]["size"]["obs_history_length"].as<int>();
        try {
            cfgField = "LeggedRobotCfg.observation";
            MROSYAML::Node obsNode = params["LeggedRobotCfg"]["observation"];
            cfgField = "LeggedRobotCfg.observation.base_no_contact_dim";
            baseNoContactObsSize_ = obsNode["base_no_contact_dim"].as<int>();
            cfgField = "LeggedRobotCfg.observation.include_clock";
            includeClockObs_ = readBool(obsNode["include_clock"]);
            cfgField = "LeggedRobotCfg.observation.include_gait";
            includeGaitObs_ = readBool(obsNode["include_gait"]);
            cfgField = "LeggedRobotCfg.observation.include_privileged_contact";
            includePrivilegedContactObs_ = readBool(obsNode["include_privileged_contact"]);
            cfgField = "LeggedRobotCfg.observation.use_estimated_contact_from_encoder";
            useEstimatedContactFromEncoder_ = readBool(obsNode["use_estimated_contact_from_encoder"]);
            try {
                cfgField = "LeggedRobotCfg.observation.estimated_contact_dim";
                contactEstimatorOutputSize_ = obsNode["estimated_contact_dim"].as<int>();
            } catch (const std::exception&) {
                contactEstimatorOutputSize_ = 4;
            }
        } catch (const std::exception&) {
            RBTLOGW("Failed to read observation layout at %s, using defaults.", cfgField.c_str());
            baseNoContactObsSize_ = 37 + 3 * jointObservationSize();
            includeClockObs_ = true;
            includeGaitObs_ = true;
            includePrivilegedContactObs_ = false;
            useEstimatedContactFromEncoder_ = true;
            contactEstimatorOutputSize_ = 4;
        }

        const int expectedActionSize = jointObservationSize();
        if (actionsSize_ != expectedActionSize) {
            RBTLOGE("Action dimension mismatch: yaml=%d, expected=%d for fix_whl_joint=%d",
                    actionsSize_, expectedActionSize, fixWhlJoint_ ? 1 : 0);
            return false;
        }

        try {
            cfgField = "parkour";
            MROSYAML::Node parkourNode = params["parkour"];
            try {
                cfgField = "parkour.goal_pass_threshold";
                goalPassThreshold_ = parkourNode["goal_pass_threshold"].as<float>();
            } catch (const std::exception&) {
                goalPassThreshold_ = 0.10;
            }
            try {
                cfgField = "parkour.goal_obs_activation_threshold";
                goalObsActivationThreshold_ = parkourNode["goal_obs_activation_threshold"].as<float>();
            } catch (const std::exception&) {
                goalObsActivationThreshold_ = 0.40;
            }
            try {
                cfgField = "parkour.next_goal_threshold";
                navSwitchThreshold_ = parkourNode["next_goal_threshold"].as<float>();
            } catch (const std::exception&) {
                navSwitchThreshold_ = 0.15;
            }
            try {
                cfgField = "parkour.virtual_goal_longitudinal_spacing";
                virtualGoalLongitudinalSpacing_ = parkourNode["virtual_goal_longitudinal_spacing"].as<float>();
            } catch (const std::exception&) {
                virtualGoalLongitudinalSpacing_ = 0.45;
            }
            try {
                cfgField = "parkour.virtual_goal_lateral_total_spacing";
                goalLateralSpacing_ = parkourNode["virtual_goal_lateral_total_spacing"].as<float>();
            } catch (const std::exception&) {
                goalLateralSpacing_ = 0.40;
            }
        } catch (const std::exception&) {
            RBTLOGW("Failed to read parkour layout at %s, using defaults.", cfgField.c_str());
            goalPassThreshold_ = 0.10;
            goalObsActivationThreshold_ = 0.40;
            navSwitchThreshold_ = 0.15;
            virtualGoalLongitudinalSpacing_ = 0.45;
            goalLateralSpacing_ = 0.40;
        }
        cfgField = "LeggedRobotCfg.size";

        historyLatentSize_ = 0;
        encoderOutputSize_ = 0;
        resizePolicyBuffers();
        if (configuredObservationSize_ > 0 && configuredObservationSize_ != observationSize_) {
            RBTLOGE("Observation dimension mismatch: yaml=%d, derived=%d (base_no_contact=%d, contact=%d, clock=%d, gait=%d)",
                    configuredObservationSize_, observationSize_, baseNoContactObsSize_,
                    includePrivilegedContactObs_ ? contactEstimatorOutputSize_ : 0,
                    includeClockObs_ ? 2 : 0, includeGaitObs_ ? 5 : 0);
            return false;
        }
        RBTLOGI("WheelLegged RL cfg layout: yaml_obs=%d, derived_obs=%d, yaml_encoder_out=%d, history_len=%d, actions=%d, "
                "base_no_contact=%d, privileged_contact=%d, estimated_contact_from_encoder=%d, estimated_contact_dim=%d, clock=%d, gait=%d",
                configuredObservationSize_, observationSize_, configuredEncoderOutputSize_, obsHistoryLength_,
                actionsSize_, baseNoContactObsSize_, includePrivilegedContactObs_, useEstimatedContactFromEncoder_,
                contactEstimatorOutputSize_, includeClockObs_, includeGaitObs_);
        RBTLOGI("WheelLegged obs scales: lin_vel=%.4f, ang_vel=%.4f, yaw=%.4f, dof_pos=%.4f, dof_vel=%.4f, last_action=%.4f, goal_scale=%.4f, clip_obs=%.4f, clip_actions=%.4f",
                obsScales.linVel, obsScales.angVel, yawScale_, obsScales.dofPos, obsScales.dofVel,
                lastActionScale_, goalScale_, robotCfg_.clipObs, robotCfg_.clipActions);
        RBTLOGI("Parkour goal cfg: pass_thr=%.3f, activation_thr=%.3f, nav_thr=%.3f, long_spacing=%.3f, virtual_long_spacing=%.3f, lateral_spacing=%.3f",
                goalPassThreshold_, goalObsActivationThreshold_, navSwitchThreshold_,
                goalLongitudinalSpacing_, virtualGoalLongitudinalSpacing_, goalLateralSpacing_);

        robotCfg_.print();

        actions_.resize(actionsSize_);
        rawActions_.assign(static_cast<size_t>(actionsSize_), 0.0f);

        lastActions_.resize(actionsSize_);
        lastActions_.setZero();
        wheelJointPositionOffsets_ = vector_t::Zero(16);

        // command_.setZero();
        baseLinVel_.setZero();
        basePosition_.setZero();
        
        // 初始化目标点相对位置为0
        FL_goal_rel_.setZero();
        FR_goal_rel_.setZero();
        RL_goal_rel_.setZero();
        RR_goal_rel_.setZero();
        has_FL_goal_ = false;
        has_FR_goal_ = false;
        has_RL_goal_ = false;
        has_RR_goal_ = false;
        virtualGoalsInitialized_ = false;
        goalPtr_ = {{0, 0, 0, 0}};
        navPtr_ = 0;
        legGoalObsEnabled_ = {{false, false, false, false}};

    } catch (const std::exception& e) {
        std::cerr << "Error in the LeggedRobotCfg: " << e.what() << std::endl;
        RBTLOGE("Error in the LeggedRobotCfg while reading %s: %s", cfgField.c_str(), e.what());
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

void WheelLeggedController::computeActions() {
    static bool first_call = true;
    if (first_call) {
        RBTLOGI("=== Parkour Policy Layout ===");
        RBTLOGI("actor_obs_dim=%d, history_len=%d, encoder_input_dim=%d, encoder_output_dim=%d, history_latent_dim=%d, policy_input_dim=%d",
                observationSize_, obsHistoryLength_, encoderInputSize_, encoderOutputSize_, historyLatentSize_, policyInputSize_);
        if (observations_.size() >= 10) {
            RBTLOGI("First 10 actor obs: [%.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f]",
                    observations_[0], observations_[1], observations_[2], observations_[3], observations_[4],
                    observations_[5], observations_[6], observations_[7], observations_[8], observations_[9]);
        }
        if (historyLatent_.size() >= 3) {
            RBTLOGI("History latent first 3: [%.4f, %.4f, %.4f]",
                    historyLatent_[0], historyLatent_[1], historyLatent_[2]);
        }
        first_call = false;
    }
    
    Ort::MemoryInfo memoryInfo = Ort::MemoryInfo::CreateCpu(OrtAllocatorType::OrtArenaAllocator, OrtMemType::OrtMemTypeDefault);
    std::vector<Ort::Value> inputValues;
    
    if (static_cast<int>(observations_.size()) != observationSize_) {
        RBTLOGE("Observation size mismatch: observations_.size()=%ld, observationSize_=%d", observations_.size(), observationSize_);
        std::fill(actions_.begin(), actions_.end(), 0.0f);
        return;
    }

    auto& inputShape = models_[ModelInfo_::modelIndex].policyInputShapes[0];
    const int modelPolicyInputDim = static_cast<int>(flattenedShapeSize(inputShape));
    std::vector<tensor_element_t> policyInput;
    policyInput.reserve(static_cast<size_t>(policyInputSize_));

    const int tailClockGaitDim = (includeClockObs_ ? 2 : 0) + (includeGaitObs_ ? 5 : 0);
    if (useEstimatedContactFromEncoder_) {
        const int headDim = observationSize_ - tailClockGaitDim;
        if (headDim < 0 || static_cast<int>(estimatedContact_.size()) != contactEstimatorOutputSize_) {
            RBTLOGE("Invalid estimated-contact policy layout: headDim=%d, tailClockGaitDim=%d, contactSize=%ld",
                    headDim, tailClockGaitDim, estimatedContact_.size());
            std::fill(actions_.begin(), actions_.end(), 0.0f);
            return;
        }
        policyInput.insert(policyInput.end(), observations_.begin(), observations_.begin() + headDim);
        policyInput.insert(policyInput.end(), estimatedContact_.begin(), estimatedContact_.end());
        policyInput.insert(policyInput.end(), observations_.begin() + headDim, observations_.end());
    } else {
        policyInput.insert(policyInput.end(), observations_.begin(), observations_.end());
    }
    policyInput.insert(policyInput.end(), historyLatent_.begin(), historyLatent_.end());

    if (static_cast<int>(policyInput.size()) != modelPolicyInputDim || modelPolicyInputDim != policyInputSize_) {
        RBTLOGE("Policy input dimension mismatch at runtime: filled=%ld, model=%d, configured=%d",
                policyInput.size(), modelPolicyInputDim, policyInputSize_);
        std::fill(actions_.begin(), actions_.end(), 0.0f);
        return;
    }
    inputValues.push_back(Ort::Value::CreateTensor<tensor_element_t>(
        memoryInfo, policyInput.data(), policyInput.size(), inputShape.data(), inputShape.size()));
    // run inference
    Ort::RunOptions runOptions;
    // std::vector<Ort::Value> outputValues = policySessionPtr_->Run(runOptions, policyInputNames_.data(), inputValues.data(), 1,
    // policyOutputNames_.data(), 1);

    std::vector<Ort::Value> outputValues;
    try {
        outputValues = models_[ModelInfo_::modelIndex].policySessionPtr->Run(
            runOptions, models_[ModelInfo_::modelIndex].policyInputNames.data(), inputValues.data(), 1,
            models_[ModelInfo_::modelIndex].policyOutputNames.data(), 1);
    } catch (const std::exception& e) {
        RBTLOGE("Policy inference failed: %s", e.what());
        // 如果推理失败，将actions_设为0并返回
        std::fill(actions_.begin(), actions_.end(), 0.0f);
        return;
    }

    // 获取模型实际输出的维度
    auto outputShape = models_[ModelInfo_::modelIndex].policyOutputShapes[0];
    int modelOutputSize = 1;
    for (auto dim : outputShape) {
        if (dim > 0) {
            modelOutputSize *= dim;
        }
    }
    
    // 只在第一次或出错时打印日志，避免日志过多
    static bool first_log = true;
    if (first_log) {
        RBTLOGI("Model output size: %d, Expected actions size: %d", modelOutputSize, actionsSize_);
        first_log = false;
    }
    
    // In fixed-WHL mode the policy output is packed as 12 non-wheel joints.
    // Otherwise it is the full 16-joint action vector including WHL.
    const tensor_element_t* outputData = outputValues[0].GetTensorMutableData<tensor_element_t>();
    
    // 按照训练时的流程：
    // 1. last_action 观测先按 clip_actions / action_scale 裁剪，再乘 last_action scale 并裁到 [-1, 1]
    // 2. 然后裁剪动作
    // 3. 保存裁剪后的动作到 actions_（用于执行）
    // 训练时：clip_actions = 1.0, action_scale = 0.20
    // 裁剪范围 = clip_actions / action_scale = 1.0 / 0.20 = 5.0
    const float training_action_scale = static_cast<float>(trainingActionScale_);
    const float clip_range = training_action_scale > 1e-6f ? robotCfg_.clipActions / training_action_scale : robotCfg_.clipActions;
    
    int max_actions = std::min(modelOutputSize, actionsSize_);
    for (int i = 0; i < max_actions; i++) {
        if (i < static_cast<int>(rawActions_.size())) {
            rawActions_[i] = static_cast<float>(outputData[i]);
        }
        if (i < static_cast<int>(lastActions_.size())) {
            const float clipped_for_obs = clampValue(static_cast<float>(outputData[i]), -clip_range, clip_range);
            lastActions_[i] = clampValue(clipped_for_obs * static_cast<float>(lastActionScale_), -1.0f, 1.0f);
        }
    }
    for (int i = max_actions; i < static_cast<int>(rawActions_.size()); i++) {
        rawActions_[i] = 0.0f;
    }
    for (int i = max_actions; i < static_cast<int>(lastActions_.size()); i++) {
        lastActions_[i] = 0.0;
    }
    
    // 步骤2和3：裁剪动作并保存到 actions_（用于执行）
    // 训练时：self.actions 保存的是裁剪后的动作（12/16维）
    for (int i = 0; i < max_actions; i++) {
        if (i < static_cast<int>(actions_.size())) {
            actions_[i] = clampValue(static_cast<float>(outputData[i]), -clip_range, clip_range);
        }
    }
    for (int i = max_actions; i < static_cast<int>(actions_.size()); i++) {
        actions_[i] = 0.0f;
    }
    
    // 调试：检查动作是否全为0（前10次调用都打印，之后只在检测到全0时打印）
    static int action_log_count = 0;
    bool all_zero = true;
    for (int i = 0; i < actionsSize_; i++) {
        if (std::abs(actions_[i]) > 1e-6) {
            all_zero = false;
            break;
        }
    }
    if (action_log_count < 10 || all_zero) {
        RBTLOGI("=== Action Mapping Debug (step %d) ===", action_log_count);
        if (modelOutputSize >= 12) {
            RBTLOGI("Policy output (first 12): [%.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f]",
                    outputData[0], outputData[1], outputData[2], outputData[3], outputData[4], outputData[5],
                    outputData[6], outputData[7], outputData[8], outputData[9], outputData[10], outputData[11]);
        } else {
            RBTLOGI("Policy output size is %d", modelOutputSize);
        }
        if (fixWhlJoint_) {
            RBTLOGI("Actions packed without WHL (LF,LH,RF,RH): [%.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f] %s",
                    actions_[0], actions_[1], actions_[2], actions_[3], actions_[4], actions_[5],
                    actions_[6], actions_[7], actions_[8], actions_[9], actions_[10], actions_[11],
                    all_zero ? "(ALL ZERO!)" : "");
            RBTLOGI("Mapping: Policy[LF(0-2),LH(3-5),RF(6-8),RH(9-11)] -> ROS[LF(0-2),LH(4-6),RF(8-10),RH(12-14)], WHL fixed");
        } else {
            RBTLOGI("Actions after mapping (ROS order LF,LH,RF,RH): [%.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f] %s",
                    actions_[0], actions_[1], actions_[2], actions_[4], actions_[5], actions_[6],
                    actions_[8], actions_[9], actions_[10], actions_[12], actions_[13], actions_[14],
                    all_zero ? "(ALL ZERO!)" : "");
            RBTLOGI("Mapping: Policy[LF(0-2),LH(3-5),RF(6-8),RH(9-11)] -> ROS[LF(0-2),LH(4-6),RF(8-10),RH(12-14)] (建良方案，无reindex)");
        }
        if (all_zero) {
            RBTLOGW("WARNING: All actions are zero! This may indicate a problem with the policy or observations.");
        }
        action_log_count++;
    }
    
    writeObsActionLog();
    log_step_counter_++;
}

void WheelLeggedController::writeObsActionLog() {
    if (!enable_logging_ || !obs_action_log_file_.is_open() || (log_step_counter_ % LOG_INTERVAL != 0)) {
        return;
    }

    const auto writeLabel = [&](const char* label) {
        obs_action_log_file_ << "," << label;
    };
    const auto writeInt = [&](int value) {
        obs_action_log_file_ << "," << value;
    };
    const auto writeFloat = [&](float value) {
        obs_action_log_file_ << "," << std::fixed << std::setprecision(6) << value;
    };

    auto now = std::chrono::system_clock::now();
    auto time_t = std::chrono::system_clock::to_time_t(now);
    auto ms = std::chrono::duration_cast<std::chrono::milliseconds>(now.time_since_epoch()) % 1000;
    std::tm* timeinfo = std::localtime(&time_t);

    obs_action_log_file_ << std::put_time(timeinfo, "%Y-%m-%d %H:%M:%S");
    obs_action_log_file_ << "." << std::setfill('0') << std::setw(3) << ms.count() << ",";
    obs_action_log_file_ << log_step_counter_;

    const int extra_dim = (includeClockObs_ ? 2 : 0) + (includeGaitObs_ ? 5 : 0);
    const int privileged_contact_dim = includePrivilegedContactObs_ ? contactEstimatorOutputSize_ : 0;
    const int base_obs_dim = observationSize_ - extra_dim - privileged_contact_dim;
    int cursor = 0;

    const auto writeObservationSegment = [&](const char* label, int dim) {
        writeLabel(label);
        writeInt(dim);
        for (int i = 0; i < dim && cursor < base_obs_dim && cursor < static_cast<int>(observations_.size()); ++i, ++cursor) {
            writeFloat(observations_[cursor]);
        }
    };

    writeObservationSegment("base_ang_vel_dim", 3);
    writeObservationSegment("imu_dim", 2);
    writeObservationSegment("yaw_dim", 3);
    writeObservationSegment("commands_dim", 3);
    writeObservationSegment("goal_rel_dim", 24);
    writeObservationSegment("env_class_dim", 2);
    writeObservationSegment("dof_pos_dim", jointObservationSize());
    writeObservationSegment("dof_vel_dim", jointObservationSize());
    writeObservationSegment("last_action_dim", jointObservationSize());

    writeLabel("contact_source");
    if (useEstimatedContactFromEncoder_) {
        obs_action_log_file_ << ",estimated_processed_centered";
    } else if (includePrivilegedContactObs_) {
        obs_action_log_file_ << ",obs";
    } else {
        obs_action_log_file_ << ",none";
    }

    writeLabel("contact_dim");
    const int contact_dim = useEstimatedContactFromEncoder_ ? contactEstimatorOutputSize_ : privileged_contact_dim;
    writeInt(contact_dim);

    if (useEstimatedContactFromEncoder_) {
        for (float value : estimatedContact_) {
            writeFloat(value);
        }
    } else if (includePrivilegedContactObs_) {
        for (int i = base_obs_dim; i < base_obs_dim + privileged_contact_dim && i < static_cast<int>(observations_.size()); ++i) {
            writeFloat(observations_[i]);
        }
    }

    writeLabel("extra_dim");
    writeInt(extra_dim);
    for (int i = observationSize_ - extra_dim; i < observationSize_ && i >= 0 && i < static_cast<int>(observations_.size()); ++i) {
        writeFloat(observations_[i]);
    }

    writeLabel("actions_dim");
    writeInt(actionsSize_);
    for (float action : rawActions_) {
        writeFloat(action);
    }

    obs_action_log_file_ << std::endl;
    obs_action_log_file_.flush();
}

void WheelLeggedController::computeEncoder() {
    if (!models_[ModelInfo_::modelIndex].encoderSessionPtr) {
        RBTLOGE("Encoder session not loaded, cannot compute encoder output");
        std::fill(encoderOut_.begin(), encoderOut_.end(), 0.0f);
        std::fill(historyLatent_.begin(), historyLatent_.end(), 0.0f);
        std::fill(estimatedContact_.begin(), estimatedContact_.end(), 0.0f);
        return;
    }
    
    auto& historyBuf = models_[ModelInfo_::modelIndex].proprioHistoryBuffer;
    const int64_t expectedHistorySize = encoderInputSize_;
    if (static_cast<int64_t>(historyBuf.size()) != expectedHistorySize) {
        RBTLOGE("History buffer not initialized: got %ld, expected %ld", 
                historyBuf.size(), expectedHistorySize);
        std::fill(encoderOut_.begin(), encoderOut_.end(), 0.0f);
        std::fill(historyLatent_.begin(), historyLatent_.end(), 0.0f);
        std::fill(estimatedContact_.begin(), estimatedContact_.end(), 0.0f);
        return;
    }
    
    auto& encoderInputShape = models_[ModelInfo_::modelIndex].encoderInputShapes[0];
    const int64_t modelEncoderInputSize = flattenedShapeSize(encoderInputShape);
    if (modelEncoderInputSize != expectedHistorySize) {
        RBTLOGE("Encoder input size mismatch: model expects %ld, but history buffer is %ld", 
                modelEncoderInputSize, expectedHistorySize);
        std::fill(encoderOut_.begin(), encoderOut_.end(), 0.0f);
        std::fill(historyLatent_.begin(), historyLatent_.end(), 0.0f);
        std::fill(estimatedContact_.begin(), estimatedContact_.end(), 0.0f);
        return;
    }
    
    Ort::MemoryInfo memoryInfo = Ort::MemoryInfo::CreateCpu(OrtAllocatorType::OrtArenaAllocator, OrtMemType::OrtMemTypeDefault);
    std::vector<Ort::Value> inputValues;
    
    std::vector<tensor_element_t> encoderInput(historyBuf.size());
    for (size_t i = 0; i < historyBuf.size(); ++i) {
        encoderInput[i] = static_cast<tensor_element_t>(historyBuf[i]);
    }
    
    inputValues.push_back(Ort::Value::CreateTensor<tensor_element_t>(
        memoryInfo, encoderInput.data(), encoderInput.size(), 
        encoderInputShape.data(), encoderInputShape.size()));
    
    Ort::RunOptions runOptions;
    std::vector<Ort::Value> outputValues;
    try {
        outputValues = models_[ModelInfo_::modelIndex].encoderSessionPtr->Run(
            runOptions, 
            models_[ModelInfo_::modelIndex].encoderInputNames.data(), 
            inputValues.data(), 1,
            models_[ModelInfo_::modelIndex].encoderOutputNames.data(), 1);
    } catch (const std::exception& e) {
        RBTLOGE("Encoder inference failed: %s", e.what());
        std::fill(encoderOut_.begin(), encoderOut_.end(), 0.0f);
        std::fill(historyLatent_.begin(), historyLatent_.end(), 0.0f);
        std::fill(estimatedContact_.begin(), estimatedContact_.end(), 0.0f);
        return;
    }
    
    const tensor_element_t* outputData = outputValues[0].GetTensorMutableData<tensor_element_t>();
    const int outputSize = static_cast<int>(outputValues[0].GetTensorTypeAndShapeInfo().GetElementCount());
    if (outputSize != encoderOutputSize_) {
        RBTLOGE("Encoder output size mismatch at runtime: got %d, expected %d", outputSize, encoderOutputSize_);
        std::fill(encoderOut_.begin(), encoderOut_.end(), 0.0f);
        std::fill(historyLatent_.begin(), historyLatent_.end(), 0.0f);
        std::fill(estimatedContact_.begin(), estimatedContact_.end(), 0.0f);
        return;
    }
    
    for (int i = 0; i < outputSize; ++i) {
        encoderOut_[i] = static_cast<float>(outputData[i]);
    }

    for (int i = 0; i < historyLatentSize_; ++i) {
        historyLatent_[i] = encoderOut_[i];
    }
    if (useEstimatedContactFromEncoder_) {
        for (int i = 0; i < contactEstimatorOutputSize_; ++i) {
            estimatedContact_[i] = encoderOut_[historyLatentSize_ + i];
        }
    } else {
        std::fill(estimatedContact_.begin(), estimatedContact_.end(), 0.0f);
    }
    
    static bool first_encoder_log = true;
    if (first_encoder_log) {
        RBTLOGI("=== computeEncoder() First Call Debug Info ===");
        RBTLOGI("Encoder input size: %ld", historyBuf.size());
        RBTLOGI("Encoder output size: %d, history_latent_dim=%d, estimated_contact_dim=%d",
                outputSize, historyLatentSize_, useEstimatedContactFromEncoder_ ? contactEstimatorOutputSize_ : 0);
        if (historyLatent_.size() >= 3) {
            RBTLOGI("History latent first 3: [%.4f, %.4f, %.4f]",
                    historyLatent_[0], historyLatent_[1], historyLatent_[2]);
        }
        first_encoder_log = false;
    }
}

void WheelLeggedController::computeObservation() {
    Eigen::Quaterniond q_wi;
    for (size_t i = 0; i < 4; ++i) {
        q_wi.coeffs()(i) = imu_sensor_handle_.getOrientation()[i];
    }
    
    vector3_t baseAngVel(imu_sensor_handle_.getAngularVelocity()[0], imu_sensor_handle_.getAngularVelocity()[1],
                         imu_sensor_handle_.getAngularVelocity()[2]);
    controller::RLRobotCfg::ObsScales& obsScales = robotCfg_.obsScales;
    const auto clipNorm = [](scalar_t value) {
        return clampValue(value, static_cast<scalar_t>(-1.0), static_cast<scalar_t>(1.0));
    };
    vector3_t baseAngVelScaled = baseAngVel * obsScales.angVel;
    for (int i = 0; i < baseAngVelScaled.size(); ++i) {
        baseAngVelScaled(i) = clipNorm(baseAngVelScaled(i));
    }
    
    scalar_t x = q_wi.coeffs()(0);
    scalar_t y = q_wi.coeffs()(1);
    scalar_t z = q_wi.coeffs()(2);
    scalar_t w = q_wi.coeffs()(3);
    scalar_t roll = std::atan2(2.0 * (w * x + y * z), 1.0 - 2.0 * (x * x + y * y));
    scalar_t pitch = std::asin(std::max(-1.0, std::min(1.0, 2.0 * (w * y - z * x))));
    Eigen::Matrix<scalar_t, 2, 1> imu_obs(roll, pitch);
    
    Eigen::Matrix<scalar_t, 4, 1> command(0, 0, 0, 0.532);
    command[0] = SrvCmd::getInstance()->as_user_cmd()->vx;
    command[1] = SrvCmd::getInstance()->as_user_cmd()->vy;
    command[2] = SrvCmd::getInstance()->as_user_cmd()->dyaw;
    
    Eigen::Matrix<scalar_t, 6, 1> FL_goal_rel;
    Eigen::Matrix<scalar_t, 6, 1> FR_goal_rel;
    Eigen::Matrix<scalar_t, 6, 1> RL_goal_rel;
    Eigen::Matrix<scalar_t, 6, 1> RR_goal_rel;
    
    const Eigen::Vector2d robot_xy(measured_rbd_state_(3), measured_rbd_state_(4));
    const scalar_t yaw = measured_rbd_state_(0);
    const Eigen::Vector2d forward(std::cos(yaw), std::sin(yaw));
    const Eigen::Vector2d lateral(-forward.y(), forward.x());
    const std::array<Eigen::Vector2d, kLegCount> legLateralOffsets = {
        0.5 * goalLateralSpacing_ * lateral,   // LF
        0.5 * goalLateralSpacing_ * lateral,   // LH
        -0.5 * goalLateralSpacing_ * lateral,  // RF
        -0.5 * goalLateralSpacing_ * lateral   // RH
    };

    std::array<Eigen::Vector2d, kLegCount> foot_xy;
    for (int leg = 0; leg < kLegCount; ++leg) {
        const vector3_t foot_pos = robot_model_interface_ptr_->GetEndEffectorPosition(leg);
        foot_xy[leg] = Eigen::Vector2d(foot_pos.x(), foot_pos.y());
    }

    if (!virtualGoalsInitialized_) {
        routeForward_ = forward;
        for (int leg = 0; leg < kLegCount; ++leg) {
            const Eigen::Vector2d nominal_start =
                robot_xy + goalStartDistance_ * routeForward_ + legLateralOffsets[leg];
            legGoalWorld_[leg][0] = nominal_start;
            if ((legGoalWorld_[leg][0] - foot_xy[leg]).dot(routeForward_) < goalPassThreshold_) {
                legGoalWorld_[leg][0] = foot_xy[leg] + goalStartDistance_ * routeForward_;
            }
            for (int i = 1; i < kGoalRows; ++i) {
                legGoalWorld_[leg][i] =
                    legGoalWorld_[leg][i - 1] + goalLongitudinalSpacing_ * routeForward_;
            }
        }
        goalPtr_ = {{0, 0, 0, 0}};
        navPtr_ = 0;
        legGoalObsEnabled_ = {{false, false, false, false}};
        virtualGoalsInitialized_ = true;
    }

    const auto wrapAngle = [](scalar_t angle) {
        while (angle > M_PI) {
            angle -= 2.0 * M_PI;
        }
        while (angle < -M_PI) {
            angle += 2.0 * M_PI;
        }
        return angle;
    };

    const auto navAt = [&](int index) -> Eigen::Vector2d {
        if (index < kGoalRows) {
            Eigen::Vector2d nav_goal = Eigen::Vector2d::Zero();
            for (int leg = 0; leg < kLegCount; ++leg) {
                nav_goal += legGoalWorld_[leg][index];
            }
            return nav_goal / static_cast<scalar_t>(kLegCount);
        }
        Eigen::Vector2d anchor = Eigen::Vector2d::Zero();
        for (int leg = 0; leg < kLegCount; ++leg) {
            anchor += legGoalWorld_[leg][kGoalRows - 1];
        }
        anchor /= static_cast<scalar_t>(kLegCount);
        return anchor + static_cast<scalar_t>(index - kGoalRows + 1) * virtualGoalLongitudinalSpacing_ * routeForward_;
    };

    while ((robot_xy - navAt(navPtr_)).dot(routeForward_) > navSwitchThreshold_) {
        navPtr_++;
    }

    const Eigen::Vector2d nav_vec = navAt(navPtr_) - robot_xy;
    const Eigen::Vector2d next_nav_vec = navAt(navPtr_ + 1) - robot_xy;
    scalar_t delta_yaw = clipNorm(wrapAngle(std::atan2(nav_vec.y(), nav_vec.x()) - yaw) * yawScale_);
    scalar_t delta_next_yaw = clipNorm(wrapAngle(std::atan2(next_nav_vec.y(), next_nav_vec.x()) - yaw) * yawScale_);

    for (int leg = 0; leg < kLegCount; ++leg) {
        if (!legGoalObsEnabled_[leg]) {
            const scalar_t dist_to_first_goal = (foot_xy[leg] - legGoalWorld_[leg][0]).norm();
            if (dist_to_first_goal <= goalObsActivationThreshold_) {
                legGoalObsEnabled_[leg] = true;
            }
        }
    }

    const auto goalAt = [&](int leg, int index) -> Eigen::Vector2d {
        const auto& real_goals = legGoalWorld_[leg];
        if (index < kGoalRows) {
            return real_goals[index];
        }
        const Eigen::Vector2d anchor = real_goals[kGoalRows - 1];
        return anchor + static_cast<scalar_t>(index - kGoalRows + 1) * virtualGoalLongitudinalSpacing_ * routeForward_;
    };

    const auto buildGoalRel = [&](int leg) {
        Eigen::Matrix<scalar_t, 6, 1> rel;
        rel.setZero();
        if (!legGoalObsEnabled_[leg]) {
            return rel;
        }
        while ((foot_xy[leg] - goalAt(leg, goalPtr_[leg])).dot(routeForward_) > goalPassThreshold_) {
            goalPtr_[leg]++;
        }
        for (int i = 0; i < 3; ++i) {
            const Eigen::Vector2d goal_rel = goalAt(leg, goalPtr_[leg] + i) - foot_xy[leg];
            rel(2 * i) = goal_rel.x();
            rel(2 * i + 1) = goal_rel.y();
        }
        return rel;
    };

    // Deployment leg order is LF, LH, RF, RH. Keep goal_rel packed in the same order as training.
    FL_goal_rel = has_FL_goal_ ? FL_goal_rel_ : buildGoalRel(0);
    RL_goal_rel = has_RL_goal_ ? RL_goal_rel_ : buildGoalRel(1);
    FR_goal_rel = has_FR_goal_ ? FR_goal_rel_ : buildGoalRel(2);
    RR_goal_rel = has_RR_goal_ ? RR_goal_rel_ : buildGoalRel(3);
    
    scalar_t env_class_not_17 = 1.0;
    scalar_t env_class_is_17 = 0.0;
    if (stationaryCommand_) {
        lastActions_.setZero();
    }
    
    vector_t jointPos = vector_t::Zero(16);
    vector_t jointVel = vector_t::Zero(16);
    
    const size_t joint_obs_count = std::min<size_t>(16, hybrid_joint_handles_.size());
    for (size_t i = 0; i < joint_obs_count; i++) {
        if (i >= stand_joint_angles_.size()) {
            jointPos(i) = 0.0;
            jointVel(i) = 0.0;
            continue;
        }
        scalar_t position_offset = stand_joint_angles_[i];
        if (i % 4 == 3 && i < static_cast<size_t>(wheelJointPositionOffsets_.size())) {
            position_offset += wheelJointPositionOffsets_(i);
        }
        jointPos(i) = hybrid_joint_handles_[i].getPosition() - position_offset;
        jointVel(i) = hybrid_joint_handles_[i].getVelocity();
    }
    const int joint_obs_dim = jointObservationSize();
    vector_t allJointPos = vector_t::Zero(joint_obs_dim);
    vector_t allJointVel = vector_t::Zero(joint_obs_dim);
    for (size_t i = 0; i < 16; i++) {
        const int obs_index = actionIndexForJointIndex(i);
        if (obs_index < 0 || obs_index >= joint_obs_dim) {
            continue;
        }
        allJointPos(obs_index) = clipNorm(jointPos(i) * obsScales.dofPos);
        allJointVel(obs_index) = clipNorm(jointVel(i) * obsScales.dofVel);
    }
    
    Eigen::Matrix<scalar_t, 4, 1> contact_filt(0.0, 0.0, 0.0, 0.0);
    if (contact_sensor_handles_.size() >= 4) {
        for (size_t i = 0; i < 4; i++) {
            contact_filt(i) = contact_sensor_handles_[i].isContact() ? 1.0 : 0.0;
        }
    }
    contact_filt = contact_filt.array() - 0.5;
    
    std::vector<tensor_element_t> obsValues;
    obsValues.reserve(static_cast<size_t>(observationSize_));
    
    appendObservationBlock(obsValues, baseAngVelScaled);
    appendObservationBlock(obsValues, imu_obs);
    obsValues.push_back(0.0f);
    obsValues.push_back(static_cast<tensor_element_t>(delta_yaw));
    obsValues.push_back(static_cast<tensor_element_t>(delta_next_yaw));
    obsValues.push_back(0.0f);
    obsValues.push_back(0.0f);
    obsValues.push_back(static_cast<tensor_element_t>(clipNorm(command[0] * obsScales.linVel)));
    appendObservationBlock(obsValues, (FL_goal_rel * goalScale_).unaryExpr(clipNorm));
    appendObservationBlock(obsValues, (RL_goal_rel * goalScale_).unaryExpr(clipNorm));
    appendObservationBlock(obsValues, (FR_goal_rel * goalScale_).unaryExpr(clipNorm));
    appendObservationBlock(obsValues, (RR_goal_rel * goalScale_).unaryExpr(clipNorm));
    obsValues.push_back(static_cast<tensor_element_t>(env_class_not_17));
    obsValues.push_back(static_cast<tensor_element_t>(env_class_is_17));
    appendObservationBlock(obsValues, allJointPos);
    appendObservationBlock(obsValues, allJointVel);

    int max_actions = std::min(joint_obs_dim, static_cast<int>(lastActions_.size()));
    for (int i = 0; i < max_actions; i++) {
        obsValues.push_back(static_cast<tensor_element_t>(lastActions_[i]));
    }
    for (int i = max_actions; i < joint_obs_dim; i++) {
        obsValues.push_back(0.0f);
    }
    
    if (static_cast<int>(obsValues.size()) != baseNoContactObsSize_) {
        RBTLOGE("Base no-contact observation size mismatch: got %ld, expected %d", obsValues.size(), baseNoContactObsSize_);
        std::fill(observations_.begin(), observations_.end(), 0.0f);
        return;
    }

    if (includePrivilegedContactObs_) {
        appendObservationBlock(obsValues, contact_filt);
    }

    controller::RLRobotCfg::Gait& gait = robotCfg_.gait;
    if (includeClockObs_) {
        if (std::abs(command[0]) <= 1e-6) {
            zeroCmdCount_++;
        } else {
            zeroCmdCount_ = 0;
        }
        const bool clock_mask = zeroCmdCount_ > 10;
        obsValues.push_back(static_cast<tensor_element_t>(clock_mask ? 0.0 : std::sin(2.0 * M_PI * gait.phase)));
        obsValues.push_back(static_cast<tensor_element_t>(clock_mask ? 0.0 : std::cos(2.0 * M_PI * gait.phase)));
    }
    if (includeGaitObs_) {
        obsValues.push_back(static_cast<tensor_element_t>(gait.frequency));
        obsValues.push_back(static_cast<tensor_element_t>(gait.offset));
        obsValues.push_back(static_cast<tensor_element_t>(gait.duration));
        obsValues.push_back(static_cast<tensor_element_t>(gait.swingHeight));
        obsValues.push_back(static_cast<tensor_element_t>(gait.wheelPropertion));
    }
    
    if (static_cast<int>(obsValues.size()) != observationSize_) {
        RBTLOGE("Observation construction error: got %ld, expected %d", obsValues.size(), observationSize_);
        std::fill(observations_.begin(), observations_.end(), 0.0f);
        return;
    }

    const scalar_t obsMin = -robotCfg_.clipObs;
    const scalar_t obsMax = robotCfg_.clipObs;
    for (size_t i = 0; i < obsValues.size(); ++i) {
        observations_[i] = static_cast<tensor_element_t>(std::max(obsMin, std::min(obsMax, static_cast<scalar_t>(obsValues[i]))));
    }

    static bool first_obs_detail_log = true;
    if (first_obs_detail_log) {
        RBTLOGI("=== Parkour Observation Layout ===");
        RBTLOGI("base_no_contact_dim=%d, include_contact=%d, include_clock=%d, include_gait=%d, actor_obs_dim=%d",
                baseNoContactObsSize_, includePrivilegedContactObs_, includeClockObs_, includeGaitObs_, observationSize_);
        RBTLOGI("baseAngVelScaled: [%.4f, %.4f, %.4f]", baseAngVelScaled[0], baseAngVelScaled[1], baseAngVelScaled[2]);
        RBTLOGI("imu_obs (roll, pitch): [%.4f, %.4f]", imu_obs[0], imu_obs[1]);
        RBTLOGI("command: [%.4f, %.4f, %.4f, %.4f]", command[0], command[1], command[2], command[3]);
        RBTLOGI("FL_goal_rel (first 3): [%.4f, %.4f, %.4f]", FL_goal_rel[0], FL_goal_rel[1], FL_goal_rel[2]);
        RBTLOGI("goal_obs_enabled LF,LH,RF,RH: [%d, %d, %d, %d], activation_thr=%.3f",
                legGoalObsEnabled_[0], legGoalObsEnabled_[1], legGoalObsEnabled_[2], legGoalObsEnabled_[3],
                goalObsActivationThreshold_);
        RBTLOGI("env_class: [%.4f, %.4f]", env_class_not_17, env_class_is_17);
        RBTLOGI("Final actor obs size: %ld", obsValues.size());
        if (obsValues.size() >= 10) {
            RBTLOGI("First 10 obs values: [%.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f, %.4f]",
                    observations_[0], observations_[1], observations_[2], observations_[3], observations_[4],
                    observations_[5], observations_[6], observations_[7], observations_[8], observations_[9]);
        }
        first_obs_detail_log = false;
    }

    auto& historyBuffer = models_[ModelInfo_::modelIndex].proprioHistoryBuffer;
    if (isfirstRecObs_) {
        historyBuffer.resize(encoderInputSize_);
        for (size_t i = 0; i < obsHistoryLength_; i++) {
            for (int j = 0; j < observationSize_; ++j) {
                historyBuffer(static_cast<int>(i) * observationSize_ + j) = observations_[j];
            }
        }
        RBTLOGI("=== Initialized proprioHistoryBuffer ===");
        RBTLOGI("Buffer size: %ld, actor_obs_dim=%d, history_len=%d", historyBuffer.size(), observationSize_, obsHistoryLength_);
        isfirstRecObs_ = false;
        return;
    }

    if (historyBuffer.size() != encoderInputSize_) {
        historyBuffer.resize(encoderInputSize_);
        for (size_t i = 0; i < obsHistoryLength_; i++) {
            for (int j = 0; j < observationSize_; ++j) {
                historyBuffer(static_cast<int>(i) * observationSize_ + j) = observations_[j];
            }
        }
        return;
    }

    historyBuffer.head(historyBuffer.size() - observationSize_) = historyBuffer.tail(historyBuffer.size() - observationSize_);
    for (int j = 0; j < observationSize_; ++j) {
        historyBuffer(historyBuffer.size() - observationSize_ + j) = observations_[j];
    }
}

void WheelLeggedController::LoadRLParameters() {
    if (!loadRLCfg()) {
        RBTLOGE("error in loadRLCfg");
        // 设置标志位，后续computeActions等函数会检查
        safe_ = false;
        return;
    }
    
    if (!loadModel()) {
        RBTLOGE("error in loadModel");
        // 设置标志位，后续computeActions等函数会检查
        safe_ = false;
        return;
    }

    stand_joint_angles_.resize(16);
    auto& initState = robotCfg_.initState;
    stand_joint_angles_ = robotCfg_.initState.asVector();

    // 初始化日志文件
    if (enable_logging_) {
        std::string robottype = rbtcommon::ImptData::getSN();
        std::time_t now = std::time(nullptr);
        std::tm* timeinfo = std::localtime(&now);
        char timestamp[64];
        std::strftime(timestamp, sizeof(timestamp), "%Y%m%d_%H%M%S", timeinfo);

        const char* log_dir_env = std::getenv("WHEEL_LEGGED_LOG_DIR");
        std::string log_dir = (log_dir_env != nullptr && log_dir_env[0] != '\0') ? log_dir_env : ".";

        // 确保目录存在（如果不存在则创建）
        struct stat info;
        if (stat(log_dir.c_str(), &info) != 0) {
            // 目录不存在，尝试创建
            if (mkdir(log_dir.c_str(), 0755) != 0) {
                RBTLOGW("Failed to create log directory: %s", log_dir.c_str());
                enable_logging_ = false;
            } else {
                RBTLOGI("Created log directory: %s", log_dir.c_str());
            }
        } else if (!(info.st_mode & S_IFDIR)) {
            // 路径存在但不是目录
            RBTLOGW("Log path exists but is not a directory: %s", log_dir.c_str());
            enable_logging_ = false;
        }

        if (enable_logging_) {
            std::string log_filename = log_dir + "/wheel_legged_obs_action_" + robottype + "_" + std::string(timestamp) + ".log";

            obs_action_log_file_.open(log_filename, std::ios::out | std::ios::trunc);

            if (obs_action_log_file_.is_open()) {
                log_step_counter_ = 0;
                RBTLOGI("Observation and action logging enabled: %s", log_filename.c_str());
                chmod(log_filename.c_str(), 0644);  // 设置权限
                // 写入与训练端 play.py 对齐的 tagged CSV 日志头。
                obs_action_log_file_ << "# WheelLeggedController Observation and Action Log\n";
                obs_action_log_file_
                    << "# Format: timestamp,step,"
                    << "base_ang_vel_dim,base_ang_vel[0..2],"
                    << "imu_dim,imu[0..1],"
                    << "yaw_dim,yaw[0..2],"
                    << "commands_dim,commands[0..2],"
                    << "goal_rel_dim,goal_rel[0..23],"
                    << "env_class_dim,env_class[0..1],"
                    << "dof_pos_dim,dof_pos[0..num_actions-1],"
                    << "dof_vel_dim,dof_vel[0..num_actions-1],"
                    << "last_action_dim,last_action[0..num_actions-1],"
                    << "contact_source,estimated_centered|obs|none,"
                    << "contact_dim,contact[0..3],"
                    << "extra_dim,extra[0..N-1],"
                    << "actions_dim,actions[0..num_actions-1]\n";
                obs_action_log_file_.flush();
            } else {
                RBTLOGW("Failed to open log file: %s", log_filename.c_str());
                RBTLOGW("Please ensure the directory exists and has write permissions");
                enable_logging_ = false;
            }
        }
    }
    
    RBTLOGI("LoadRLParameters() completed successfully: observationSize_=%d, encoderOutputSize_=%d, actionsSize_=%d",
            observationSize_, encoderOutputSize_, actionsSize_);
}
}  // namespace wheel_legged

MROS_PLUGINLIB_EXPORT_CLASS(wheel_legged::WheelLeggedController, mros::controller_interface::ControllerBase)
