/*********************************************************************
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

#ifndef MROS_ACTIONLIB__CLIENT__ACTION_CLIENT_H_
#define MROS_ACTIONLIB__CLIENT__ACTION_CLIENT_H_

#include <mros/actionlib/client/client_helpers.h>
#include <mros/actionlib/client/connection_monitor.h>
#include <mros/actionlib/destruction_guard.h>

#include <condition_variable>
#include <chrono>
#include <string>

#include "mros/mros.h"

namespace mros
{
namespace actionlib
{

/**
 * \brief Full interface to an ActionServer
 *
 * ActionClient provides a complete client side implementation of the ActionInterface protocol.
 * It provides callbacks for every client side transition, giving the user full observation into
 * the client side state machine.
 */
template<class ActionSpec>
class ActionClient
{
public:
  typedef ClientGoalHandle<ActionSpec> GoalHandle;

private:
  MROS_ACTION_DEFINITION(ActionSpec)
  typedef ActionClient<ActionSpec> ActionClientT;
  typedef std::function<void (GoalHandle)> TransitionCallback;
  typedef std::function<void (GoalHandle, const FeedbackConstPtr &)> FeedbackCallback;
  typedef std::function<void (const ActionGoalConstPtr)> SendGoalFunc;

public:
  /**
   * \brief Simple constructor
   *
   * Constructs an ActionClient and sets up the necessary ros topics for the ActionInterface
   * \param name The action name. Defines the namespace in which the action communicates
   */
  ActionClient(const std::string & name)
  : name_(name), guard_(new DestructionGuard()),
    manager_(guard_)
  {
    initClient();
  }

  ~ActionClient()
  {
    mros_log_debug( "ActionClient: Waiting for destruction guard to clean up");
    result_sub_.setEnabled(false);
    feedback_sub_.setEnabled(false);
    goal_pub_.setEnabled(false);
    cancel_pub_.setEnabled(false);
    status_sub_.setEnabled(false);
    guard_->destruct();
    mros_log_debug( "ActionClient: destruction guard destruct() done");
  }


  /**
   * \brief Sends a goal to the ActionServer, and also registers callbacks
   * \param transition_cb Callback that gets called on every client state transition
   * \param feedback_cb Callback that gets called whenever feedback for this goal is received
   */
  GoalHandle sendGoal(const Goal & goal,
    TransitionCallback transition_cb = TransitionCallback(),
    FeedbackCallback feedback_cb = FeedbackCallback())
  {
    mros_log_debug( "about to start initGoal()");
    GoalHandle gh = manager_.initGoal(goal, transition_cb, feedback_cb);
    mros_log_debug( "Done with initGoal()");

    return gh;
  }

  /**
   * \brief Cancel all goals currently running on the action server
   *
   * This preempts all goals running on the action server at the point that
   * this message is serviced by the ActionServer.
   */
  void cancelAllGoals()
  {
    mros::actionlib_msgs::GoalID cancel_msg;
    // CancelAll policy encoded by stamp=0, id=0
    cancel_msg.stamp = mros::Time(0, 0);
    cancel_msg.id = "";
    cancel_pub_.publish(cancel_msg);
  }

  /**
   * \brief Cancel all goals that were stamped at and before the specified time
   * \param time All goals stamped at or before `time` will be canceled
   */
  void cancelGoalsAtAndBeforeTime(const mros::Time & time)
  {
    mros::actionlib_msgs::GoalID cancel_msg;
    cancel_msg.stamp = time;
    cancel_msg.id = "";
    cancel_pub_.publish(cancel_msg);
  }

  /**
   * \brief Waits for the ActionServer to connect to this client
   * Often, it can take a second for the action server & client to negotiate
   * a connection, thus, risking the first few goals to be dropped. This call lets
   * the user wait until the network connection to the server is negotiated
   * NOTE: Using this call in a single threaded ROS application, or any
   * application where the action client's callback queue is not being
   * serviced, will not work. Without a separate thread servicing the queue, or
   * a multi-threaded spinner, there is no way for the client to tell whether
   * or not the server is up because it can't receive a status message.
   * \param timeout Max time to block before returning. A zero timeout is interpreted as an infinite timeout.
   * \return True if the server connected in the allocated time. False on timeout
   */
  bool waitForActionServerToStart(const mros::Duration & timeout = mros::Duration(0, 0) )
  {
    // if mros::Time::isSimTime(), then wait for it to become valid
    if (mros::Time::getType() == mros::TimeType::SIM_TIME) {
      if (mros::Time::now().isZero()) {
        timeout.wallSleep();
        if (mros::Time::now().isZero()) {
          return false;
        }
      }
    }

    if (connection_monitor_) {
      return connection_monitor_->waitForActionServerToStart(timeout);
    } else {
      return false;
    }
  }

  /**
   * @brief  Checks if the action client is successfully connected to the action server
   * @return True if the server is connected, false otherwise
   */
  bool isServerConnected()
  {
    return connection_monitor_->isServerConnected();
  }

private:
  std::string name_;

  std::shared_ptr<DestructionGuard> guard_;
  GoalManager<ActionSpec> manager_;

  mros::nh::Subscriber result_sub_;
  mros::nh::Subscriber feedback_sub_;

  std::shared_ptr<ConnectionMonitor> connection_monitor_;   // Have to destroy subscribers and publishers before the connection_monitor_, since we call callbacks in the connection_monitor_

  mros::nh::Publisher goal_pub_;
  mros::nh::Publisher cancel_pub_;
  mros::nh::Subscriber status_sub_;

  void sendGoalFunc(const ActionGoalConstPtr & action_goal)
  {
    goal_pub_.publish(action_goal);
  }

  void sendCancelFunc(const mros::actionlib_msgs::GoalID & cancel_msg)
  {
    cancel_pub_.publish(cancel_msg);
  }

  void initClient()
  {
    if (mros::Time::getType() == mros::TimeType::SIM_TIME) {
      while(mros::nh()->ok()) {
        if (mros::Time::now().isZero()) {
          mros_log_warn_screen("Use sim time: Waitting for valid!");
          mros::Duration(1.0).wallSleep();
        } else {
          break;
        }
      }
    }

    status_sub_ = mros::nh::subscribe<mros::actionlib_msgs::GoalStatusArray>(name_ + "/status", &ActionClientT::statusCb, this);
    feedback_sub_ = mros::nh::subscribe<ActionFeedback>(name_ + "/feedback", &ActionClientT::feedbackCb, this);
    result_sub_ = mros::nh::subscribe<ActionResult>(name_ + "/result", &ActionClientT::resultCb, this);

    // Start publishers and subscribers
    goal_pub_ = mros::nh::advertise<ActionGoal>(name_ + "/goal");
    cancel_pub_ = mros::nh::advertise<mros::actionlib_msgs::GoalID>(name_ + "/cancel");

    connection_monitor_.reset(new ConnectionMonitor(name_, feedback_sub_, result_sub_, goal_pub_, cancel_pub_));

    manager_.registerSendGoalFunc(std::bind(&ActionClientT::sendGoalFunc, this, std::placeholders::_1));
    manager_.registerCancelFunc(std::bind(&ActionClientT::sendCancelFunc, this, std::placeholders::_1));
  }

  void statusCb(const mros::actionlib_msgs::GoalStatusArrayConstPtr & status_array_event)
  {
    mros_log_debug( "Getting status over the wire.");
    manager_.updateStatuses(status_array_event);
  }

  void feedbackCb(const ActionFeedbackConstPtr & action_feedback)
  {
    manager_.updateFeedbacks(action_feedback);
  }

  void resultCb(const ActionResultConstPtr & action_result)
  {
    manager_.updateResults(action_result);
  }
};


}  // namespace actionlib
}
#endif  // MROS_ACTIONLIB__CLIENT__ACTION_CLIENT_H_
