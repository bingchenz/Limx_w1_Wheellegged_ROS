#pragma once

#include "robot_controllers/ControllerBase.h"

namespace wheel_legged {
class ThresholdController : public controller::ControllerBase {
    using tensor_element_t = float;

   public:
    ThresholdController() = default;
    ~ThresholdController() override = default;
    bool init(mros::hardware_interface::RobotHW* robot_hw, MROSYAML::Node& controller_node) override;
    void starting(const mros::Time& time) override;
    void stopping(const mros::Time& time) override;
    void update(const mros::Time& time, const mros::Duration& period) override;

   protected:
    bool loadModel() override;
    bool loadRLCfg() override;
    void computeActions() override;
    void computeEncoder();
    void computeObservation() override;
    void Walk();

   private:
    /** Parameters**/
    void LoadRLParameters() override;
    // onnx policy model
    std::string policyFilePath_;
    std::shared_ptr<Ort::Env> onnxEnvPrt_;

    std::unique_ptr<Ort::Session> encoderSessionPtr_;
    std::vector<const char*> encoderInputNames_;
    std::vector<const char*> encoderOutputNames_;
    std::vector<std::vector<int64_t>> policyInputShapes_;
    std::vector<std::vector<int64_t>> policyOutputShapes_;

    std::unique_ptr<Ort::Session> policySessionPtr_;
    std::vector<const char*> policyInputNames_;
    std::vector<const char*> policyOutputNames_;
    std::vector<std::vector<int64_t>> encoderInputShapes_;
    std::vector<std::vector<int64_t>> encoderOutputShapes_;

    std::vector<tensor_element_t> proprioHistoryVector_;
    Eigen::Matrix<tensor_element_t, Eigen::Dynamic, 1> proprioHistoryBuffer_;

    bool isfirstRecObs_{true};
    bool safe_{true};
    int encoderOutputSize_;

    vector3_t baseLinVel_;
    vector3_t basePosition_;
    vector_t lastActions_;
    scalar_t yaw_command_{0.0};

    int actionsSize_;
    int observationSize_;
    int obsHistoryLength_;
    std::vector<tensor_element_t> actions_;
    std::vector<tensor_element_t> observations_;
    std::vector<tensor_element_t> encoderOut_;

    vector_t stand_joint_angles_;      // 初始站立时的关节角
    mros::nh::Publisher debugPub_[7];  // 用于发布关节调试信息的发布者
};

}  // namespace wheel_legged
