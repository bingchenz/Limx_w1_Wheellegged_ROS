#ifndef _MROS_MSG_ocs2_msgs_constraint_h
#define _MROS_MSG_ocs2_msgs_constraint_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace ocs2_msgs
{

  class constraint : public mros::Msg
  {
    public:
      typedef float _time_type;
      _time_type time;
      typedef float _value_type;
      std::vector<_value_type> value;



    constraint():
      time(0),
      value(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &time, 4);
      __offset__ += 4;
      uint32_t __value_length__ = this->value.size();
      memcpy(__outbuffer__ + __offset__, &__value_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->value.data(), __value_length__ * 4);
      __offset__ += __value_length__ * 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&time, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __value_length__ = 0; 
      memcpy(&__value_length__, __inbuffer__ + __offset__, 4);
      this->value.resize(__value_length__); 
      __offset__ += 4;
      memcpy(this->value.data(), __inbuffer__ + __offset__, __value_length__ * 4);
      __offset__ += __value_length__ * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __value_length__ = this->value.size();
      __length_ += 4;
      __length_ += __value_length__ * 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((constraint*)__msg__)->time = mros::json::Number(__root__["time"]).Value();
        mros::json::Array __array_value__ = mros::json::Array(__root__["value"]);
        ((constraint*)__msg__)->value.resize(__array_value__.Size()); 
        for( uint32_t i = 0; i < __array_value__.Size(); i++) {
          ((constraint*)__msg__)->value[i] = mros::json::Number(__root__["value"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_time; ss_time << "\"time\":" << time <<",";
      __echo__ += ss_time.str();
      uint32_t __value_length__ = this->value.size();
      __echo__ += "\"value\":[";
      for( uint32_t i = 0; i < __value_length__; i++) {
        if( i == (__value_length__ - 1)) {
          std::stringstream ss_valuei; ss_valuei << value[i] <<"";
          __echo__ += ss_valuei.str();
        } else {
          std::stringstream ss_valuei; ss_valuei << value[i] <<",";
          __echo__ += ss_valuei.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "ocs2_msgs/constraint"; }
    static std::string getTypeStatic(){ return "ocs2_msgs/constraint"; }
    virtual const std::string getMD5() const { return "dbeb4e9009e109d77fd87752ca8b68c4"; }
    static std::string getMD5Static(){ return "dbeb4e9009e109d77fd87752ca8b68c4"; }
    virtual const std::string getDefinition() const { return "float32 time\nfloat32[] value\n"; }
    static std::string getDefinitionStatic(){ return "float32 time\nfloat32[] value\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::ocs2_msgs::constraint> Ptr;
    typedef std::shared_ptr<mros::ocs2_msgs::constraint const> ConstPtr;
  };


typedef std::shared_ptr<mros::ocs2_msgs::constraint> constraintPtr;
typedef std::shared_ptr<mros::ocs2_msgs::constraint const> constraintConstPtr;

}
}
#endif
