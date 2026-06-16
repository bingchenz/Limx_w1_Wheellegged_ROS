#ifndef _MROS_MSG_sensor_msgs_JoyFeedback_h
#define _MROS_MSG_sensor_msgs_JoyFeedback_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace sensor_msgs
{

  class JoyFeedback : public mros::Msg
  {
    public:
      typedef uint8_t _type_type;
      _type_type type;
      typedef uint8_t _id_type;
      _id_type id;
      typedef float _intensity_type;
      _intensity_type intensity;

      #if defined(_WIN32) && defined(TYPE_LED)
        #undef TYPE_LED
      #endif
      #if defined(_WIN32) && defined(TYPE_RUMBLE)
        #undef TYPE_RUMBLE
      #endif
      #if defined(_WIN32) && defined(TYPE_BUZZER)
        #undef TYPE_BUZZER
      #endif

      enum { TYPE_LED =  0 };
      enum { TYPE_RUMBLE =  1 };
      enum { TYPE_BUZZER =  2 };

    JoyFeedback():
      type(0),
      id(0),
      intensity(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &type, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &id, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &intensity, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&type, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&id, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&intensity, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 1;
      __length_ += 1;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((JoyFeedback*)__msg__)->type = mros::json::Number(__root__["type"]).Value();
        ((JoyFeedback*)__msg__)->id = mros::json::Number(__root__["id"]).Value();
        ((JoyFeedback*)__msg__)->intensity = mros::json::Number(__root__["intensity"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_type; ss_type << "\"type\":" << (uint16_t)type <<",";
      __echo__ += ss_type.str();
      std::stringstream ss_id; ss_id << "\"id\":" << (uint16_t)id <<",";
      __echo__ += ss_id.str();
      std::stringstream ss_intensity; ss_intensity << "\"intensity\":" << intensity <<"";
      __echo__ += ss_intensity.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "sensor_msgs/JoyFeedback"; }
    static std::string getTypeStatic(){ return "sensor_msgs/JoyFeedback"; }
    virtual const std::string getMD5() const { return "f4dcd73460360d98f36e55ee7f2e46f1"; }
    static std::string getMD5Static(){ return "f4dcd73460360d98f36e55ee7f2e46f1"; }
    virtual const std::string getDefinition() const { return "uint8 TYPE_LED    = 0\nuint8 TYPE_RUMBLE = 1\nuint8 TYPE_BUZZER = 2\nuint8 type\nuint8 id\nfloat32 intensity\n"; }
    static std::string getDefinitionStatic(){ return "uint8 TYPE_LED    = 0\nuint8 TYPE_RUMBLE = 1\nuint8 TYPE_BUZZER = 2\nuint8 type\nuint8 id\nfloat32 intensity\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::sensor_msgs::JoyFeedback> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::JoyFeedback const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::JoyFeedback> JoyFeedbackPtr;
typedef std::shared_ptr<mros::sensor_msgs::JoyFeedback const> JoyFeedbackConstPtr;

}
}
#endif
