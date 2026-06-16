
//
// Created by qiayuan on 6/24/22.
//

#pragma once

#include <memory>
#include <string>
#include <vector>

#include <mros/mros.h>
#include <mros/urdf/model.h>

#include <mros/hardware_interface/imu_sensor_interface.h>
#include <mros/hardware_interface/joint_state_interface.h>
#include <mros/hardware_interface/robot_hw.h>
#include <robot_common/hardware_interface/ContactSensorInterface.h>
#include <robot_common/hardware_interface/HybridJointInterface.h>

namespace hw {
class RobotHW : public mros::hardware_interface::RobotHW {
public:
    RobotHW() = default;

    bool init(MROSYAML::Node& root_nh, MROSYAML::Node& /*robot_hw_nh*/);

protected:
    // Interface
    mros::hardware_interface::JointStateInterface jointStateInterface_;  // NOLINT(misc-non-private-member-variables-in-classes)
    mros::hardware_interface::ImuSensorInterface imuSensorInterface_;    // NOLINT(misc-non-private-member-variables-in-classes)
    hw::HybridJointInterface hybridJointInterface_;                    // NOLINT(misc-non-private-member-variables-in-classes)
    hw::ContactSensorInterface contactSensorInterface_;                // NOLINT(misc-non-private-member-variables-in-classes)
    // URDF model of the robot
    std::shared_ptr<mrosurdf::Model> urdfModel_;  // NOLINT(misc-non-private-member-variables-in-classes)

    /** \brief Load urdf of robot from param server.
     *
     * Load urdf of robot from param server.
     *
     * @param rootNh Root node-handle of a ROS node
     * @return True if successful.
     */
    virtual bool loadUrdf(MROSYAML::Node& root_nh);

private:

};

}  // namespace legged
