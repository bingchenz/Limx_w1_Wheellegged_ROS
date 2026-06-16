/*********************************************************************
 * Software License Agreement (BSD License)
 *
 *  Copyright (c) 2008, Willow Garage, Inc.
 *  Copyright (c) 2012, hiDOF, Inc.
 *  Copyright (c) 2013, PAL Robotics, S.L.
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


#include <mros/mros.h>
#include <mros/param.h>
#include <mros/hardware_interface/joint_command_interface.h>
#include <mros/controller_interface/controller.h>
#include <mros/std_msgs/Float64.h>
#include <mros/realtime_tools/realtime_buffer.h>


namespace mros
{
namespace forward_command_controller
{

/**
 * \brief Single joint controller.
 *
 * This class passes the command signal down to the joint.
 * Command signal and joint hardware interface are of the same type, e.g. effort commands for an effort-controlled
 * joint.
 *
 * \tparam T Type implementing the JointCommandInterface.
 *
 * \section ROS interface
 *
 * \param type hardware interface type.
 * \param joint Name of the joint to control.
 *
 * Subscribes to:
 * - \b command (std_msgs::Float64) : The joint command to apply.
 */
template <class T>
class ForwardCommandController: public mros::controller_interface::Controller<T>
{
public:
  ForwardCommandController() {}
  ~ForwardCommandController() { if (sub_command_) delete sub_command_;}

  bool init(T* hw, MROSYAML::Node &n)
  {
    std::string joint_name;
    std::string topic_name;
    mros::Param param(n);
    if (!param.get("joint", joint_name))
    {
      mros_log_error("No joint given!");
      return false;
    }
    joint_ = hw->getHandle(joint_name);
    if (!sub_command_) {
      topic_name = param.param<std::string>("topic", "/command");
      sub_command_ = new mros::Subscriber<mros::std_msgs::Float64, ForwardCommandController>(topic_name, &ForwardCommandController::commandCB, this);
      mros::nh()->subscribe(*sub_command_);
    }
    return true;
  }

  void starting(const mros::Time& time);
  void update(const mros::Time& /*time*/, const mros::Duration& /*period*/) {joint_.setCommand(*command_buffer_.readFromRT());}

  mros::hardware_interface::JointHandle joint_;
  mros::realtime_tools::RealtimeBuffer<double> command_buffer_;

private:
  mros::Subscriber<mros::std_msgs::Float64, ForwardCommandController>* sub_command_{nullptr};
  void commandCB(const mros::std_msgs::Float64ConstPtr& msg) {command_buffer_.writeFromNonRT(msg->data);}
};

}
}
