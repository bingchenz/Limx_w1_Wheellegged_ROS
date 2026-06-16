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
#ifndef MROS_ACTIONLIB__SERVER__ACTION_SERVER_IMP_H_
#define MROS_ACTIONLIB__SERVER__ACTION_SERVER_IMP_H_

#include <list>
#include <string>
#include <mros/mros.h>

namespace mros
{
namespace actionlib
{
template<class ActionSpec>
ActionServer<ActionSpec>::ActionServer(
  std::string name,
  bool auto_start)
: ActionServerBase<ActionSpec>(
    std::function<void(GoalHandle)>(), std::function<void(GoalHandle)>(), auto_start)
, name_(name)
{
  // if we're to autostart... then we'll initialize things
  if (this->started_) {
    mros_log_warn(
      "You've passed in true for auto_start for the C++ action server at [%s]. You should always pass in false to avoid race conditions.",
      mros::getNodeName().c_str());
  }
}

template<class ActionSpec>
ActionServer<ActionSpec>::ActionServer(std::string name,
  std::function<void(GoalHandle)> goal_cb,
  std::function<void(GoalHandle)> cancel_cb,
  bool auto_start)
: ActionServerBase<ActionSpec>(goal_cb, cancel_cb, auto_start)
, name_(name)
{
  // if we're to autostart... then we'll initialize things
  if (this->started_) {
    mros_log_warn(
      "You've passed in true for auto_start for the C++ action server at [%s]. You should always pass in false to avoid race conditions.",
      mros::getNodeName().c_str());
    ActionServer<ActionSpec>::initialize();
    publishStatus();
  }
}

template<class ActionSpec>
ActionServer<ActionSpec>::ActionServer(std::string name,
  std::function<void(GoalHandle)> goal_cb,
  bool auto_start)
: ActionServerBase<ActionSpec>(goal_cb, std::function<void(GoalHandle)>(), auto_start)
, name_(name)
{
  // if we're to autostart... then we'll initialize things
  if (this->started_) {
    mros_log_warn(
      "You've passed in true for auto_start for the C++ action server at [%s]. You should always pass in false to avoid race conditions.",
      mros::getNodeName().c_str());
    ActionServer<ActionSpec>::initialize();
    publishStatus();
  }
}

template<class ActionSpec>
ActionServer<ActionSpec>::~ActionServer()
{
  goal_sub_.setEnabled(false);
  cancel_sub_.setEnabled(false);
  status_pub_.setEnabled(false);
  result_pub_.setEnabled(false);
  feedback_pub_.setEnabled(false);
}

template<class ActionSpec>
void ActionServer<ActionSpec>::initialize()
{
  // read the queue size for each of the publish & subscribe components of the action
  // server

  result_pub_ = mros::nh::advertise<ActionResult>(name_ + "/result");
  feedback_pub_ = mros::nh::advertise<ActionFeedback>(name_ + "/feedback");
  status_pub_ = mros::nh::advertise<mros::actionlib_msgs::GoalStatusArray>(name_ + "/status");

  double status_frequency = 5.0;

  this->status_list_timeout_ = mros::Duration(5.0);

  if (status_frequency > 0) {
    status_timer_ = mros::tf::createTimer(mros::Duration(1.0 / status_frequency), &ActionServer::publishStatus, this);
  }

  goal_sub_ = mros::nh::subscribe<ActionGoal>(name_ + "/goal", std::bind(&ActionServerBase<ActionSpec>::goalCallback, this, std::placeholders::_1));

  cancel_sub_ = mros::nh::subscribe<mros::actionlib_msgs::GoalID>(name_ + "/cancel", std::bind(&ActionServerBase<ActionSpec>::cancelCallback, this, std::placeholders::_1));
}

template<class ActionSpec>
void ActionServer<ActionSpec>::publishResult(const mros::actionlib_msgs::GoalStatus & status,
  const Result & result)
{
  std::unique_lock<std::recursive_mutex> lock(this->lock_);
  // we'll create a shared_ptr to pass to ROS to limit copying
  std::shared_ptr<ActionResult> ar(new ActionResult);
  ar->header.stamp = mros::Time::now();
  ar->status = status;
  ar->result = result;
  mros_log_debug( "Publishing result for goal with id: %s and stamp: %.2f",
    status.goal_id.id.c_str(), status.goal_id.stamp.toSec());
  result_pub_.publish(ar);
  publishStatus();
}

template<class ActionSpec>
void ActionServer<ActionSpec>::publishFeedback(const mros::actionlib_msgs::GoalStatus & status,
  const Feedback & feedback)
{
  std::unique_lock<std::recursive_mutex> lock(this->lock_);
  // we'll create a shared_ptr to pass to ROS to limit copying
  std::shared_ptr<ActionFeedback> af(new ActionFeedback);
  af->header.stamp = mros::Time::now();
  af->status = status;
  af->feedback = feedback;
  mros_log_debug( "Publishing feedback for goal with id: %s and stamp: %.2f",
    status.goal_id.id.c_str(), status.goal_id.stamp.toSec());
  feedback_pub_.publish(af);
}

template<class ActionSpec>
void ActionServer<ActionSpec>::publishStatus(const mros::tf::TimerEvent &)
{
  std::unique_lock<std::recursive_mutex> lock(this->lock_);
  // we won't publish status unless we've been started
  if (!this->started_) {
    return;
  }

  publishStatus();
}

template<class ActionSpec>
void ActionServer<ActionSpec>::publishStatus()
{
  std::unique_lock<std::recursive_mutex> lock(this->lock_);
  // build a status array
  mros::actionlib_msgs::GoalStatusArray status_array;

  status_array.header.stamp = mros::Time::now();

  status_array.status_list.resize(this->status_list_.size());

  unsigned int i = 0;
  for (typename std::list<StatusTracker<ActionSpec> >::iterator it = this->status_list_.begin();
    it != this->status_list_.end(); )
  {
    status_array.status_list[i] = (*it).status_;

    // check if the item is due for deletion from the status list
    if ((*it).handle_destruction_time_ != mros::Time() &&
      (*it).handle_destruction_time_ + this->status_list_timeout_ < mros::Time::now())
    {
      it = this->status_list_.erase(it);
    } else {
      ++it;
    }
    ++i;
  }

  status_pub_.publish(status_array);
}

}  // namespace actionlib
}
#endif  // MROS_ACTIONLIB__SERVER__ACTION_SERVER_IMP_H_
