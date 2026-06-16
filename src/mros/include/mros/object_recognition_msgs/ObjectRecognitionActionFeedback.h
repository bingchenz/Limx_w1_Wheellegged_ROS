#ifndef _MROS_MSG_object_recognition_msgs_ObjectRecognitionActionFeedback_h
#define _MROS_MSG_object_recognition_msgs_ObjectRecognitionActionFeedback_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/actionlib_msgs/GoalStatus.h"
#include "mros/object_recognition_msgs/ObjectRecognitionFeedback.h"

namespace mros
{
namespace object_recognition_msgs
{

  class ObjectRecognitionActionFeedback : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::actionlib_msgs::GoalStatus _status_type;
      _status_type status;
      typedef mros::object_recognition_msgs::ObjectRecognitionFeedback _feedback_type;
      _feedback_type feedback;



    ObjectRecognitionActionFeedback():
      header(),
      status(),
      feedback()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->status.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->feedback.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->status.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->feedback.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->status.serializedLength();
      __length_ += this->feedback.serializedLength();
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
        ((ObjectRecognitionActionFeedback*)__msg__)->header.parse(&((ObjectRecognitionActionFeedback*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_status__;
        mros::json::Writer::Write(__root__["status"], __stream_status__);
        ((ObjectRecognitionActionFeedback*)__msg__)->status.parse(&((ObjectRecognitionActionFeedback*)__msg__)->status, __stream_status__.str());
        std::stringstream __stream_feedback__;
        mros::json::Writer::Write(__root__["feedback"], __stream_feedback__);
        ((ObjectRecognitionActionFeedback*)__msg__)->feedback.parse(&((ObjectRecognitionActionFeedback*)__msg__)->feedback, __stream_feedback__.str());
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
      __echo__ += "\"status\":";
      __echo__ += this->status.echo();
      __echo__ += ",";
      __echo__ += "\"feedback\":";
      __echo__ += this->feedback.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "object_recognition_msgs/ObjectRecognitionActionFeedback"; }
    static std::string getTypeStatic(){ return "object_recognition_msgs/ObjectRecognitionActionFeedback"; }
    virtual const std::string getMD5() const { return "aae20e09065c3809e8a8e87c4c8953fd"; }
    static std::string getMD5Static(){ return "aae20e09065c3809e8a8e87c4c8953fd"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nactionlib_msgs/GoalStatus status\nobject_recognition_msgs/ObjectRecognitionFeedback feedback\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: actionlib_msgs/GoalStatus\nactionlib_msgs/GoalID goal_id\nuint8 status\nuint8 PENDING         = 0\nuint8 ACTIVE          = 1\nuint8 PREEMPTED       = 2\nuint8 SUCCEEDED       = 3\nuint8 ABORTED         = 4\nuint8 REJECTED        = 5\nuint8 PREEMPTING      = 6\nuint8 RECALLING       = 7\nuint8 RECALLED        = 8\nuint8 LOST            = 9\nstring text\n================================================================================\nMSG: object_recognition_msgs/ObjectRecognitionFeedback\n================================================================================\nMSG: actionlib_msgs/GoalID\ntime stamp\nstring id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nactionlib_msgs/GoalStatus status\nobject_recognition_msgs/ObjectRecognitionFeedback feedback\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: actionlib_msgs/GoalStatus\nactionlib_msgs/GoalID goal_id\nuint8 status\nuint8 PENDING         = 0\nuint8 ACTIVE          = 1\nuint8 PREEMPTED       = 2\nuint8 SUCCEEDED       = 3\nuint8 ABORTED         = 4\nuint8 REJECTED        = 5\nuint8 PREEMPTING      = 6\nuint8 RECALLING       = 7\nuint8 RECALLED        = 8\nuint8 LOST            = 9\nstring text\n================================================================================\nMSG: object_recognition_msgs/ObjectRecognitionFeedback\n================================================================================\nMSG: actionlib_msgs/GoalID\ntime stamp\nstring id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionActionFeedback> Ptr;
    typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionActionFeedback const> ConstPtr;
  };


typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionActionFeedback> ObjectRecognitionActionFeedbackPtr;
typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionActionFeedback const> ObjectRecognitionActionFeedbackConstPtr;

}
}
#endif
