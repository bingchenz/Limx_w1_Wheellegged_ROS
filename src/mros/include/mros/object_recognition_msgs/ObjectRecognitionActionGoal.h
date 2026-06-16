#ifndef _MROS_MSG_object_recognition_msgs_ObjectRecognitionActionGoal_h
#define _MROS_MSG_object_recognition_msgs_ObjectRecognitionActionGoal_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/actionlib_msgs/GoalID.h"
#include "mros/object_recognition_msgs/ObjectRecognitionGoal.h"

namespace mros
{
namespace object_recognition_msgs
{

  class ObjectRecognitionActionGoal : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::actionlib_msgs::GoalID _goal_id_type;
      _goal_id_type goal_id;
      typedef mros::object_recognition_msgs::ObjectRecognitionGoal _goal_type;
      _goal_type goal;



    ObjectRecognitionActionGoal():
      header(),
      goal_id(),
      goal()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->goal_id.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->goal.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->goal_id.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->goal.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->goal_id.serializedLength();
      __length_ += this->goal.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_header__;
        mros::json::Writer::Write(__root__["header"], __stream_header__);
        ((ObjectRecognitionActionGoal*)__msg__)->header.parse(&((ObjectRecognitionActionGoal*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_goal_id__;
        mros::json::Writer::Write(__root__["goal_id"], __stream_goal_id__);
        ((ObjectRecognitionActionGoal*)__msg__)->goal_id.parse(&((ObjectRecognitionActionGoal*)__msg__)->goal_id, __stream_goal_id__.str());
        std::stringstream __stream_goal__;
        mros::json::Writer::Write(__root__["goal"], __stream_goal__);
        ((ObjectRecognitionActionGoal*)__msg__)->goal.parse(&((ObjectRecognitionActionGoal*)__msg__)->goal, __stream_goal__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"header\":";
      __echo__ += this->header.echo();
      __echo__ += ",";
      __echo__ += "\"goal_id\":";
      __echo__ += this->goal_id.echo();
      __echo__ += ",";
      __echo__ += "\"goal\":";
      __echo__ += this->goal.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "object_recognition_msgs/ObjectRecognitionActionGoal"; }
    static std::string getTypeStatic(){ return "object_recognition_msgs/ObjectRecognitionActionGoal"; }
    virtual const std::string getMD5() const { return "195eff91387a5f42dbd13be53431366b"; }
    static std::string getMD5Static(){ return "195eff91387a5f42dbd13be53431366b"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nactionlib_msgs/GoalID goal_id\nobject_recognition_msgs/ObjectRecognitionGoal goal\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: actionlib_msgs/GoalID\ntime stamp\nstring id\n================================================================================\nMSG: object_recognition_msgs/ObjectRecognitionGoal\nbool use_roi\nfloat32[] filter_limits\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nactionlib_msgs/GoalID goal_id\nobject_recognition_msgs/ObjectRecognitionGoal goal\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: actionlib_msgs/GoalID\ntime stamp\nstring id\n================================================================================\nMSG: object_recognition_msgs/ObjectRecognitionGoal\nbool use_roi\nfloat32[] filter_limits\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionActionGoal> Ptr;
    typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionActionGoal const> ConstPtr;
  };


typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionActionGoal> ObjectRecognitionActionGoalPtr;
typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionActionGoal const> ObjectRecognitionActionGoalConstPtr;

}
}
#endif
