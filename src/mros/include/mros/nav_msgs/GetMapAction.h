#ifndef _MROS_MSG_nav_msgs_GetMapAction_h
#define _MROS_MSG_nav_msgs_GetMapAction_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/nav_msgs/GetMapActionGoal.h"
#include "mros/nav_msgs/GetMapActionResult.h"
#include "mros/nav_msgs/GetMapActionFeedback.h"

namespace mros
{
namespace nav_msgs
{

  class GetMapAction : public mros::Msg
  {
    public:
      typedef mros::nav_msgs::GetMapActionGoal _action_goal_type;
      _action_goal_type action_goal;
      typedef mros::nav_msgs::GetMapActionResult _action_result_type;
      _action_result_type action_result;
      typedef mros::nav_msgs::GetMapActionFeedback _action_feedback_type;
      _action_feedback_type action_feedback;



    GetMapAction():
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
        ((GetMapAction*)__msg__)->action_goal.parse(&((GetMapAction*)__msg__)->action_goal, __stream_action_goal__.str());
        std::stringstream __stream_action_result__;
        mros::json::Writer::Write(__root__["action_result"], __stream_action_result__);
        ((GetMapAction*)__msg__)->action_result.parse(&((GetMapAction*)__msg__)->action_result, __stream_action_result__.str());
        std::stringstream __stream_action_feedback__;
        mros::json::Writer::Write(__root__["action_feedback"], __stream_action_feedback__);
        ((GetMapAction*)__msg__)->action_feedback.parse(&((GetMapAction*)__msg__)->action_feedback, __stream_action_feedback__.str());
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
    virtual const std::string getType() const { return "nav_msgs/GetMapAction"; }
    static std::string getTypeStatic(){ return "nav_msgs/GetMapAction"; }
    virtual const std::string getMD5() const { return "e611ad23fbf237c031b7536416dc7cd7"; }
    static std::string getMD5Static(){ return "e611ad23fbf237c031b7536416dc7cd7"; }
    virtual const std::string getDefinition() const { return "nav_msgs/GetMapActionGoal action_goal\nnav_msgs/GetMapActionResult action_result\nnav_msgs/GetMapActionFeedback action_feedback\n================================================================================\nMSG: nav_msgs/GetMapActionGoal\nstd_msgs/Header header\nactionlib_msgs/GoalID goal_id\nnav_msgs/GetMapGoal goal\n================================================================================\nMSG: nav_msgs/GetMapActionResult\nstd_msgs/Header header\nactionlib_msgs/GoalStatus status\nnav_msgs/GetMapResult result\n================================================================================\nMSG: nav_msgs/GetMapActionFeedback\nstd_msgs/Header header\nactionlib_msgs/GoalStatus status\nnav_msgs/GetMapFeedback feedback\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: actionlib_msgs/GoalID\ntime stamp\nstring id\n================================================================================\nMSG: nav_msgs/GetMapGoal\n================================================================================\nMSG: actionlib_msgs/GoalStatus\nactionlib_msgs/GoalID goal_id\nuint8 status\nuint8 PENDING         = 0\nuint8 ACTIVE          = 1\nuint8 PREEMPTED       = 2\nuint8 SUCCEEDED       = 3\nuint8 ABORTED         = 4\nuint8 REJECTED        = 5\nuint8 PREEMPTING      = 6\nuint8 RECALLING       = 7\nuint8 RECALLED        = 8\nuint8 LOST            = 9\nstring text\n================================================================================\nMSG: nav_msgs/GetMapResult\nnav_msgs/OccupancyGrid map\n================================================================================\nMSG: nav_msgs/GetMapFeedback\n================================================================================\nMSG: nav_msgs/OccupancyGrid\nstd_msgs/Header header\nnav_msgs/MapMetaData info\nint8[] data\n================================================================================\nMSG: nav_msgs/MapMetaData\ntime map_load_time\nfloat32 resolution\nuint32 width\nuint32 height\ngeometry_msgs/Pose origin\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "nav_msgs/GetMapActionGoal action_goal\nnav_msgs/GetMapActionResult action_result\nnav_msgs/GetMapActionFeedback action_feedback\n================================================================================\nMSG: nav_msgs/GetMapActionGoal\nstd_msgs/Header header\nactionlib_msgs/GoalID goal_id\nnav_msgs/GetMapGoal goal\n================================================================================\nMSG: nav_msgs/GetMapActionResult\nstd_msgs/Header header\nactionlib_msgs/GoalStatus status\nnav_msgs/GetMapResult result\n================================================================================\nMSG: nav_msgs/GetMapActionFeedback\nstd_msgs/Header header\nactionlib_msgs/GoalStatus status\nnav_msgs/GetMapFeedback feedback\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: actionlib_msgs/GoalID\ntime stamp\nstring id\n================================================================================\nMSG: nav_msgs/GetMapGoal\n================================================================================\nMSG: actionlib_msgs/GoalStatus\nactionlib_msgs/GoalID goal_id\nuint8 status\nuint8 PENDING         = 0\nuint8 ACTIVE          = 1\nuint8 PREEMPTED       = 2\nuint8 SUCCEEDED       = 3\nuint8 ABORTED         = 4\nuint8 REJECTED        = 5\nuint8 PREEMPTING      = 6\nuint8 RECALLING       = 7\nuint8 RECALLED        = 8\nuint8 LOST            = 9\nstring text\n================================================================================\nMSG: nav_msgs/GetMapResult\nnav_msgs/OccupancyGrid map\n================================================================================\nMSG: nav_msgs/GetMapFeedback\n================================================================================\nMSG: nav_msgs/OccupancyGrid\nstd_msgs/Header header\nnav_msgs/MapMetaData info\nint8[] data\n================================================================================\nMSG: nav_msgs/MapMetaData\ntime map_load_time\nfloat32 resolution\nuint32 width\nuint32 height\ngeometry_msgs/Pose origin\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::nav_msgs::GetMapAction> Ptr;
    typedef std::shared_ptr<mros::nav_msgs::GetMapAction const> ConstPtr;
  };


typedef std::shared_ptr<mros::nav_msgs::GetMapAction> GetMapActionPtr;
typedef std::shared_ptr<mros::nav_msgs::GetMapAction const> GetMapActionConstPtr;

}
}
#endif
