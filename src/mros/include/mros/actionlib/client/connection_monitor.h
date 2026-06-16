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

#ifndef MROS_ACTIONLIB__CLIENT__CONNECTION_MONITOR_H_
#define MROS_ACTIONLIB__CLIENT__CONNECTION_MONITOR_H_

#include <mros/mros.h>
#include <mros/macros.h>
#include <mros/actionlib_msgs/GoalStatusArray.h>

#include <thread>
#include <mutex>

#include <set>
#include <string>
#include <map>

namespace mros
{
namespace actionlib
{

class MROS_DllAPI ConnectionMonitor
{
public:
  ConnectionMonitor(const std::string& name, mros::nh::Subscriber & feedback_sub, mros::nh::Subscriber & result_sub, mros::nh::Publisher & goal_pub, mros::nh::Publisher & cancel_pub);

  bool waitForActionServerToStart(const mros::Duration & timeout = mros::Duration(3.0, 0));
  bool isServerConnected();

private:
  struct ConnectionTopicInfo {
    mros::Time stamp;
    std::string topic_name;
    std::string message_type;
    std::string md5sum;
  };

  // status stuff
  std::string name_;

  std::recursive_mutex data_mutex_;

  mros::nh::Subscriber & feedback_sub_;
  mros::nh::Subscriber & result_sub_;
  mros::nh::Publisher & goal_pub_;
  mros::nh::Publisher & cancel_pub_;
  mros::nh::Subscriber topic_statistics_sub_;
  std::map<std::string, ConnectionTopicInfo> publisher_connection_;
  std::map<std::string, ConnectionTopicInfo> subscriber_connection_;
};

}  // namespace actionlib
}
#endif  // MROS_ACTIONLIB__CLIENT__CONNECTION_MONITOR_H_
