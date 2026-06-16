/*********************************************************************
*
* Software License Agreement (BSD License)
*
*  Copyright (c) 2008, Willow Garage, Inc.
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
*   * Neither the name of Willow Garage, Inc. nor the names of its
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
*
* Author: Eitan Marder-Eppstein
*********************************************************************/
#ifndef MROS_ACTIONLIB__SERVER__ACTION_SERVER_H_
#define MROS_ACTIONLIB__SERVER__ACTION_SERVER_H_

#include <mros/mros.h>
#include <thread>
#include <mutex>
#include <memory>
#include <mros/tf/tf.h>
#include <mros/actionlib_msgs/GoalID.h>
#include <mros/actionlib_msgs/GoalStatusArray.h>
#include <mros/actionlib_msgs/GoalStatus.h>
#include <mros/actionlib/enclosure_deleter.h>
#include <mros/actionlib/goal_id_generator.h>
#include <mros/actionlib/action_definition.h>
#include <mros/actionlib/server/status_tracker.h>
#include <mros/actionlib/server/handle_tracker_deleter.h>
#include <mros/actionlib/server/server_goal_handle.h>
#include <mros/actionlib/server/action_server_base.h>
#include <mros/actionlib/destruction_guard.h>

#include <list>
#include <string>

namespace mros
{
namespace actionlib
{
/**
 * @class ActionServer
 * @brief The ActionServer is a helpful tool for managing goal requests to a
 * node. It allows the user to specify callbacks that are invoked when goal
 * or cancel requests come over the wire, and passes back GoalHandles that
 * can be used to track the state of a given goal request. The ActionServer
 * makes no assumptions about the policy used to service these goals, and
 * sends status for each goal over the wire until the last GoalHandle
 * associated with a goal request is destroyed.
 */
template<class ActionSpec>
class ActionServer : public ActionServerBase<ActionSpec>
{
public:
  // for convenience when referring to ServerGoalHandles
  typedef ServerGoalHandle<ActionSpec> GoalHandle;

  // generates typedefs that we'll use to make our lives easier
  MROS_ACTION_DEFINITION(ActionSpec)

  /**
   * @brief  Constructor for an ActionServer
   * @param  name The name of the action
   * @param  goal_cb A goal callback to be called when the ActionServer receives a new goal over the wire
   * @param  cancel_cb A cancel callback to be called when the ActionServer receives a new cancel request over the wire
   * @param  auto_start A boolean value that tells the ActionServer whether or not to start publishing as soon as it comes up. THIS SHOULD ALWAYS BE SET TO FALSE TO AVOID RACE CONDITIONS and start() should be called after construction of the server.
   */
  ActionServer(std::string name,
    std::function<void(GoalHandle)> goal_cb,
    std::function<void(GoalHandle)> cancel_cb,
    bool auto_start);

  /**
   * @brief  Constructor for an ActionServer
   * @param  name The name of the action
   * @param  goal_cb A goal callback to be called when the ActionServer receives a new goal over the wire
   * @param  auto_start A boolean value that tells the ActionServer whether or not to start publishing as soon as it comes up. THIS SHOULD ALWAYS BE SET TO FALSE TO AVOID RACE CONDITIONS and start() should be called after construction of the server.
   */
  ActionServer(std::string name,
    std::function<void(GoalHandle)> goal_cb,
    bool auto_start);

  /**
   * @brief  Constructor for an ActionServer
   * @param  name The name of the action
   * @param  auto_start A boolean value that tells the ActionServer whether or not to start publishing as soon as it comes up. THIS SHOULD ALWAYS BE SET TO FALSE TO AVOID RACE CONDITIONS and start() should be called after construction of the server.
   */
  ActionServer(std::string name, bool auto_start);

  /**
   * @brief  Destructor for the ActionServer
   */
  virtual ~ActionServer();

private:
  /**
   * @brief  Initialize all ROS connections and setup timers
   */
  virtual void initialize();

  /**
   * @brief  Publishes a result for a given goal
   * @param status The status of the goal with which the result is associated
   * @param result The result to publish
   */
  virtual void publishResult(const mros::actionlib_msgs::GoalStatus & status, const Result & result);

  /**
   * @brief  Publishes feedback for a given goal
   * @param status The status of the goal with which the feedback is associated
   * @param feedback The feedback to publish
   */
  virtual void publishFeedback(const mros::actionlib_msgs::GoalStatus & status,
    const Feedback & feedback);

  /**
   * @brief  Explicitly publish status
   */
  virtual void publishStatus();

  /**
   * @brief  Publish status for all goals on a timer event
   */
  void publishStatus(const mros::tf::TimerEvent & e);
  
  std::string name_;

  mros::nh::Subscriber goal_sub_, cancel_sub_;
  mros::nh::Publisher status_pub_, result_pub_, feedback_pub_;

  mros::tf::Timer status_timer_;
};
}  // namespace actionlib
}
// include the implementation
#include <mros/actionlib/server/action_server_imp.h>
#endif  // MROS_ACTIONLIB__SERVER__ACTION_SERVER_H_
