/***
 * @Author         : shaw xiaoyan_404@163.com
 * @Date           : 2024-11-19 14:04:20
 */

#pragma once
#include <robot_hw/RobotHW.h>
#include "robot_hw/mros_task.h"

namespace wheel_legged {
const std::vector<std::string> CONTACT_SENSOR_NAMES = {"RF_FOOT", "LF_FOOT", "RH_FOOT", "LH_FOOT"};

class WheelLeggedHW : public hw::RobotHW {
   public:
    WheelLeggedHW() = default;
    /** \brief Get necessary params from param server. Init hardware_interface.
     *
     * Get params from param server and check whether these params are set. Load urdf of robot. Set up transmission and
     * joint limit. Get configuration of can bus and create data pointer which point to data received from Can bus.
     *
     * @param root_nh Root node-handle of a ROS node.
     * @param robot_hw_nh Node-handle for robot hardware.
     * @return True when init successful, False when failed.
     */
    bool init(MROSYAML::Node& root_nh, MROSYAML::Node& robot_hw_nh) override;

    void read(const mros::Time& time, const mros::Duration& period) override;


    void write(const mros::Time& time, const mros::Duration& period) override;

    void ReloadJointParameters();

   private:
    bool setupJoints();

    bool setupImu();

    bool setupContactSensor(MROSYAML::Node& nh);

    hw::mros_task::RobotStateSubscriber robotStateSubscriber_;
    mros::Subscriber<mros::controller_msgs::IMUData, hw::mros_task::RobotStateSubscriber>* imuDataSub_;
    mros::Subscriber<mros::controller_msgs::JointState, hw::mros_task::RobotStateSubscriber>* robotStateSub_;

    mros::controller_msgs::JointCmd robotCmd_;
    mros::Publisher* robotCmdPublisher_;

    hw::MotorData jointData_[16]{};  // NOLINT(modernize-avoid-c-arrays)
    hw::ImuData imuData_{};
    bool contactState_[4]{};  // NOLINT(modernize-avoid-c-arrays)

    bool first_reload_joint_param = true;

    int powerLimit_{};
    int contactThreshold_{};
};

}  // namespace wheel_legged
