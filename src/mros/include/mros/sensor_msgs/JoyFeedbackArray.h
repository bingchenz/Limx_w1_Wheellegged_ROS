#ifndef _MROS_MSG_sensor_msgs_JoyFeedbackArray_h
#define _MROS_MSG_sensor_msgs_JoyFeedbackArray_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/sensor_msgs/JoyFeedback.h"

namespace mros
{
namespace sensor_msgs
{

  class JoyFeedbackArray : public mros::Msg
  {
    public:
      typedef mros::sensor_msgs::JoyFeedback _array_type;
      std::vector<_array_type> array;



    JoyFeedbackArray():
      array(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __array_length__ = this->array.size();
      memcpy(__outbuffer__ + __offset__, &__array_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __array_length__; i++) {
        __offset__ += this->array[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __array_length__ = 0; 
      memcpy(&__array_length__, __inbuffer__ + __offset__, 4);
      this->array.resize(__array_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __array_length__; i++) {
        __offset__ += this->array[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __array_length__ = this->array.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __array_length__; i++) {
        __length_ += this->array[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_array__ = mros::json::Array(__root__["array"]);
        ((JoyFeedbackArray*)__msg__)->array.resize(__array_array__.Size()); 
        for( uint32_t i = 0; i < __array_array__.Size(); i++) {
          std::stringstream __stream_array__;
          mros::json::Writer::Write(__root__["array"][i], __stream_array__);
          ((JoyFeedbackArray*)__msg__)->array[i].parse(&((JoyFeedbackArray*)__msg__)->array[i], __stream_array__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __array_length__ = this->array.size();
      __echo__ += "\"array\":[";
      for( uint32_t i = 0; i < __array_length__; i++) {
        if( i == (__array_length__ - 1)) {
          __echo__ += this->array[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->array[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "sensor_msgs/JoyFeedbackArray"; }
    static std::string getTypeStatic(){ return "sensor_msgs/JoyFeedbackArray"; }
    virtual const std::string getMD5() const { return "cde5730a895b1fc4dee6f91b754b213d"; }
    static std::string getMD5Static(){ return "cde5730a895b1fc4dee6f91b754b213d"; }
    virtual const std::string getDefinition() const { return "sensor_msgs/JoyFeedback[] array\n================================================================================\nMSG: sensor_msgs/JoyFeedback\nuint8 TYPE_LED    = 0\nuint8 TYPE_RUMBLE = 1\nuint8 TYPE_BUZZER = 2\nuint8 type\nuint8 id\nfloat32 intensity\n"; }
    static std::string getDefinitionStatic(){ return "sensor_msgs/JoyFeedback[] array\n================================================================================\nMSG: sensor_msgs/JoyFeedback\nuint8 TYPE_LED    = 0\nuint8 TYPE_RUMBLE = 1\nuint8 TYPE_BUZZER = 2\nuint8 type\nuint8 id\nfloat32 intensity\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::sensor_msgs::JoyFeedbackArray> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::JoyFeedbackArray const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::JoyFeedbackArray> JoyFeedbackArrayPtr;
typedef std::shared_ptr<mros::sensor_msgs::JoyFeedbackArray const> JoyFeedbackArrayConstPtr;

}
}
#endif
