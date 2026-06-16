/*********************************************************************
 * Software License Agreement (BSD License)
 *
 *  Copyright (c) 2008, Willow Garage, Inc.
 *  Copyright (c) 2012, hiDOF, Inc.
 *  Copyright (c) 2013, PAL Robotics, S.L.
 *  Copyright (c) 2014, Fraunhofer IPA
 *  All rights reserved.
 *
 *  Redistribution and use in source and binary forms, with or without
 *  modification, are permitted provided that the following conditions
 *  are met:
 *
 *   * Redistributions of source code must retain the above copyright
 *     notice, this list of conditions and the following disclaimer.
 *   * Redistributions in binary form must reproduce the above
 *     copyright notice, this list of conditions and the following
 *     disclaimer in the documentation and/or other materials provided
 *     with the distribution.
 *   * Neither the name of the Willow Garage nor the names of its
 *     contributors may be used to endorse or promote products derived
 *     from this software without specific prior written permission.
 *
 *  THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS
 *  "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT
 *  LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS
 *  FOR A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE
 *  COPYRIGHT OWNER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT,
 *  INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING,
 *  BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES;
 *  LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
 *  CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT
 *  LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN
 *  ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
 *  POSSIBILITY OF SUCH DAMAGE.
 *********************************************************************/

#pragma once


#include <vector>
#include <string>
#include <sstream>
#include <mros/mros.h>
#include <mros/param.h>
#include <mros/hardware_interface/joint_command_interface.h>
#include <mros/controller_interface/controller.h>
#include <mros/std_msgs/Float64MultiArray.h>
#include <mros/realtime_tools/realtime_buffer.h>

namespace mros
{
namespace forward_command_controller
{

/**
 * \brief Forward command controller for a set of joints.
 *
 * This class forwards the command signal down to a set of joints.
 * Command signal and joint hardware interface are of the same type, e.g. effort commands for an effort-controlled
 * joint.
 *
 * \tparam T Type implementing the JointCommandInterface.
 *
 * \section ROS interface
 *
 * \param type hardware interface type.
 * \param joints Names of the joints to control.
 *
 * Subscribes to:
 * - \b command (std_msgs::Float64MultiArray) : The joint commands to apply.
 */
template <class T>
class ForwardJointGroupCommandController: public mros::controller_interface::Controller<T>
{
public:
  ForwardJointGroupCommandController() {}
  ~ForwardJointGroupCommandController() { if (sub_command_) delete sub_command_;}

  bool init(T* hw, MROSYAML::Node &n)
  {
    // List of controlled joints
    std::string topic_name;
    std::string param_name = "joints";
    mros::Param param(n);
    if(!param.get(param_name, joint_names_))
    {
      mros_log_error("Failed to getParam 'joints'");
      return false;
    }
    n_joints_ = joint_names_.size();

    if(n_joints_ == 0){
      mros_log_error("List of joint names is empty.");
      return false;
    }
    for(unsigned int i=0; i<n_joints_; i++)
    {
      try
      {
        joints_.push_back(hw->getHandle(joint_names_[i]));
      }
      catch (const mros::hardware_interface::HardwareInterfaceException& e)
      {
        mros_log_error("Exception thrown: %s", e.what());
        return false;
      }
    }

    commands_buffer_.writeFromNonRT(std::vector<double>(n_joints_, 0.0));

    if (!sub_command_)
    {
      topic_name = param.param<std::string>("topic", "/command");
      sub_command_ = new mros::Subscriber<mros::std_msgs::Float64MultiArray, ForwardJointGroupCommandController>(topic_name, &ForwardJointGroupCommandController::commandCB, this);
    }
    return true;
  }

  void starting(const mros::Time& time);
  void update(const mros::Time& /*time*/, const mros::Duration& /*period*/)
  {
    auto commands = commands_buffer_.readFromRT();
    for(unsigned int i=0; i<n_joints_; i++)
    {  joints_[i].setCommand(commands->at(i));  }
  }

  std::vector< std::string > joint_names_;
  std::vector< hardware_interface::JointHandle > joints_;
  mros::realtime_tools::RealtimeBuffer<std::vector<double> > commands_buffer_;
  unsigned int n_joints_;

private:
  mros::Subscriber<mros::std_msgs::Float64MultiArray, ForwardJointGroupCommandController>* sub_command_{nullptr};
  void commandCB(const mros::std_msgs::Float64MultiArrayConstPtr& msg)
  {
    if(msg->data.size()!=n_joints_)
    {
      std::stringstream ss;
      ss << "Dimension of command (" << msg->data.size() << ") does not match number of joints (" << n_joints_ << ")! Not executing!";
      mros_log_error(ss.str().c_str());
      return;
    }
    commands_buffer_.writeFromNonRT(msg->data);
  }
};
}
}
