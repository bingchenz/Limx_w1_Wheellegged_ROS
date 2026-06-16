/*******************************************************************************
 * BSD 3-Clause License
 *
 * Copyright (c) 2022, Qiayuan Liao
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions are met:
 *
 * * Redistributions of source code must retain the above copyright notice, this
 *   list of conditions and the following disclaimer.
 *
 * * Redistributions in binary form must reproduce the above copyright notice,
 *   this list of conditions and the following disclaimer in the documentation
 *   and/or other materials provided with the distribution.
 *
 * * Neither the name of the copyright holder nor the names of its
 *   contributors may be used to endorse or promote products derived from
 *   this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
 * AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
 * IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
 * ARE
 * DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE
 * FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
 * DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
 * SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
 * CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY,
 * OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
 * OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *******************************************************************************/

//
// Created by qiayuan on 12/30/20.
//

#pragma once

#include "robot_hw/RobotHW.h"

#include <chrono>
#include <thread>

#include <mros/controller_manager/controller_manager.h>
#include <mros/mros.h>
#include "motion_service/AS_SrvHandler.h"
#include "state_estimation_common/StateEstimationInterfaceImpl.h"
#include "robot_common/robot_model/RobotModelInterface.h"
#include "rbtcommon/ImptData.h"

namespace hw {

class RobotHWLoop {  // NOLINT(cppcoreguidelines-special-member-functions)
  using Clock = std::chrono::high_resolution_clock;
  using Duration = std::chrono::duration<double>;

 public:
  /** \brief Create controller manager. Load loop frequency. Start control loop which call @ref
   * legged::RmRobotHWLoop::update() in a frequency.
   *
   * @param nh Node-handle of a ROS node.
   * @param hardware_interface A pointer which point to hardware_interface.
   */
  RobotHWLoop(std::shared_ptr<RobotHW> hardware_interface);

  ~RobotHWLoop();

  /** \brief Timed method that reads current hardware's state, runs the controller code once and sends the new commands
   * to the hardware.
   *
   * Timed method that reads current hardware's state, runs the controller code once and sends the new commands to the
   * hardware.
   *
   */
  void Update();

/**
 * @brief Start control loop
 * 
 * @param nh 
 * @return true Successful
 * @return false Failed
 */
  bool StartControlLoop(MROSYAML::Node &nh);

 protected:
  virtual void SetupStateEstimation(bool verbose) = 0;
  void SetupRobotModelInterface(bool verbose);
  virtual bool SetupParamFile(MROSYAML::Node &nh) = 0;
  void InitializeESKF();

  // Timing
  double cycleTimeErrorThreshold_{}, loopHz_{};
  std::thread loopThread_;
  std::atomic_bool loopRunning_{};
  mros::Duration elapsedTime_;
  Clock::time_point lastTime_;
  std::shared_ptr<motion_service::AS_SrvHandler> asSrvHandler_;
  /** Estimator & Robot Model Interface **/
  std::shared_ptr<StateEstimationInterfaceImpl> state_estimate_ptr_; // state estimator
  std::shared_ptr<RobotModelInterface> robot_model_interface_ptr_;  // robot pinocchio model

  /** ROS Controller Manager and Runner

      This class advertises a ROS interface for loading, unloading, starting, and
      stopping ros_control-based controllers. It also serializes execution of all
      running controllers in \ref update.
  **/
  std::shared_ptr<mros::controller_manager::ControllerManager> controllerManager_;

  // Abstract Hardware Interface for your robot
  std::shared_ptr<RobotHW> hardwareInterface_;

  std::string robot_sn_, controller_type_, controllers_hwi_, controllers_plugins_, urdf_file_, srdf_file_,
      state_estimation_file_, base_link_name_, robot_name_;
};

}  // namespace hw
