/***
 * @Author         : shaw xiaoyan_404@163.com
 * @Date           : 2024-10-28 11:04:57
 */

#pragma once

#include "robot_hw/RobotHWLoop.h"

namespace wheel_legged {

class WheelLeggedHWLoop : public hw::RobotHWLoop {
    using hw::RobotHWLoop::RobotHWLoop;

   private:
    void SetupStateEstimation(bool verbose) override;

    bool SetupParamFile(MROSYAML::Node& nh) override;
};
}  // namespace wheel_legged
