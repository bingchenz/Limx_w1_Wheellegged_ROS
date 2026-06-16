#ifndef _MROS_MSG_actionlib_TestRequestAction_h
#define _MROS_MSG_actionlib_TestRequestAction_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/actionlib/TestRequestActionGoal.h"
#include "mros/actionlib/TestRequestActionResult.h"
#include "mros/actionlib/TestRequestActionFeedback.h"

namespace mros
{
namespace actionlib
{

  class TestRequestAction : public mros::Msg
  {
    public:
      typedef mros::actionlib::TestRequestActionGoal _action_goal_type;
      _action_goal_type action_goal;
      typedef mros::actionlib::TestRequestActionResult _action_result_type;
      _action_result_type action_result;
      typedef mros::actionlib::TestRequestActionFeedback _action_feedback_type;
      _action_feedback_type action_feedback;



    TestRequestAction():
      action_goal(),
      action_result(),
      action_feedback()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->action_goal.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->action_result.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->action_feedback.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->action_goal.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->action_result.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->action_feedback.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->action_goal.serializedLength();
      __length_ += this->action_result.serializedLength();
      __length_ += this->action_feedback.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_action_goal__;
        mros::json::Writer::Write(__root__["action_goal"], __stream_action_goal__);
        ((TestRequestAction*)__msg__)->action_goal.parse(&((TestRequestAction*)__msg__)->action_goal, __stream_action_goal__.str());
        std::stringstream __stream_action_result__;
        mros::json::Writer::Write(__root__["action_result"], __stream_action_result__);
        ((TestRequestAction*)__msg__)->action_result.parse(&((TestRequestAction*)__msg__)->action_result, __stream_action_result__.str());
        std::stringstream __stream_action_feedback__;
        mros::json::Writer::Write(__root__["action_feedback"], __stream_action_feedback__);
        ((TestRequestAction*)__msg__)->action_feedback.parse(&((TestRequestAction*)__msg__)->action_feedback, __stream_action_feedback__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"action_goal\":";
      __echo__ += this->action_goal.echo();
      __echo__ += ",";
      __echo__ += "\"action_result\":";
      __echo__ += this->action_result.echo();
      __echo__ += ",";
      __echo__ += "\"action_feedback\":";
      __echo__ += this->action_feedback.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "actionlib/TestRequestAction"; }
    static std::string getTypeStatic(){ return "actionlib/TestRequestAction"; }
    virtual const std::string getMD5() const { return "dc44b1f4045dbf0d1db54423b3b86b30"; }
    static std::string getMD5Static(){ return "dc44b1f4045dbf0d1db54423b3b86b30"; }
    virtual const std::string getDefinition() const { return "actionlib/TestRequestActionGoal action_goal\nactionlib/TestRequestActionResult action_result\nactionlib/TestRequestActionFeedback action_feedback\n================================================================================\nMSG: actionlib/TestRequestActionGoal\nstd_msgs/Header header\nactionlib_msgs/GoalID goal_id\nactionlib/TestRequestGoal goal\n================================================================================\nMSG: actionlib/TestRequestActionResult\nstd_msgs/Header header\nactionlib_msgs/GoalStatus status\nactionlib/TestRequestResult result\n================================================================================\nMSG: actionlib/TestRequestActionFeedback\nstd_msgs/Header header\nactionlib_msgs/GoalStatus status\nactionlib/TestRequestFeedback feedback\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: actionlib_msgs/GoalID\ntime stamp\nstring id\n================================================================================\nMSG: actionlib/TestRequestGoal\nint32 TERMINATE_SUCCESS = 0\nint32 TERMINATE_ABORTED = 1\nint32 TERMINATE_REJECTED = 2\nint32 TERMINATE_LOSE = 3\nint32 TERMINATE_DROP = 4\nint32 TERMINATE_EXCEPTION = 5\nint32 terminate_status\nbool ignore_cancel\nstring result_text\nint32 the_result\nbool is_simple_client\nduration delay_accept\nduration delay_terminate\nduration pause_status\n================================================================================\nMSG: actionlib_msgs/GoalStatus\nactionlib_msgs/GoalID goal_id\nuint8 status\nuint8 PENDING         = 0\nuint8 ACTIVE          = 1\nuint8 PREEMPTED       = 2\nuint8 SUCCEEDED       = 3\nuint8 ABORTED         = 4\nuint8 REJECTED        = 5\nuint8 PREEMPTING      = 6\nuint8 RECALLING       = 7\nuint8 RECALLED        = 8\nuint8 LOST            = 9\nstring text\n================================================================================\nMSG: actionlib/TestRequestResult\nint32 the_result\nbool is_simple_server\n================================================================================\nMSG: actionlib/TestRequestFeedback\n"; }
    static std::string getDefinitionStatic(){ return "actionlib/TestRequestActionGoal action_goal\nactionlib/TestRequestActionResult action_result\nactionlib/TestRequestActionFeedback action_feedback\n================================================================================\nMSG: actionlib/TestRequestActionGoal\nstd_msgs/Header header\nactionlib_msgs/GoalID goal_id\nactionlib/TestRequestGoal goal\n================================================================================\nMSG: actionlib/TestRequestActionResult\nstd_msgs/Header header\nactionlib_msgs/GoalStatus status\nactionlib/TestRequestResult result\n================================================================================\nMSG: actionlib/TestRequestActionFeedback\nstd_msgs/Header header\nactionlib_msgs/GoalStatus status\nactionlib/TestRequestFeedback feedback\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: actionlib_msgs/GoalID\ntime stamp\nstring id\n================================================================================\nMSG: actionlib/TestRequestGoal\nint32 TERMINATE_SUCCESS = 0\nint32 TERMINATE_ABORTED = 1\nint32 TERMINATE_REJECTED = 2\nint32 TERMINATE_LOSE = 3\nint32 TERMINATE_DROP = 4\nint32 TERMINATE_EXCEPTION = 5\nint32 terminate_status\nbool ignore_cancel\nstring result_text\nint32 the_result\nbool is_simple_client\nduration delay_accept\nduration delay_terminate\nduration pause_status\n================================================================================\nMSG: actionlib_msgs/GoalStatus\nactionlib_msgs/GoalID goal_id\nuint8 status\nuint8 PENDING         = 0\nuint8 ACTIVE          = 1\nuint8 PREEMPTED       = 2\nuint8 SUCCEEDED       = 3\nuint8 ABORTED         = 4\nuint8 REJECTED        = 5\nuint8 PREEMPTING      = 6\nuint8 RECALLING       = 7\nuint8 RECALLED        = 8\nuint8 LOST            = 9\nstring text\n================================================================================\nMSG: actionlib/TestRequestResult\nint32 the_result\nbool is_simple_server\n================================================================================\nMSG: actionlib/TestRequestFeedback\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::actionlib::TestRequestAction> Ptr;
    typedef std::shared_ptr<mros::actionlib::TestRequestAction const> ConstPtr;
  };


typedef std::shared_ptr<mros::actionlib::TestRequestAction> TestRequestActionPtr;
typedef std::shared_ptr<mros::actionlib::TestRequestAction const> TestRequestActionConstPtr;

}
}
#endif
