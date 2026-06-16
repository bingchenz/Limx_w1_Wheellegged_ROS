#ifndef _MROS_MSG_fiveai_node_msgs_StampedDiagnostic_h
#define _MROS_MSG_fiveai_node_msgs_StampedDiagnostic_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/os/time.h"

namespace mros
{
namespace fiveai_node_msgs
{

  class StampedDiagnostic : public mros::Msg
  {
    public:
      typedef uint8_t _status_type;
      _status_type status;
      typedef mros::Time _stamp_type;
      _stamp_type stamp;
      typedef std::string _key_type;
      _key_type key;
      typedef std::string _value_type;
      _value_type value;



    StampedDiagnostic():
      status(0),
      stamp(),
      key(""),
      value("")
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &status, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &stamp.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &stamp.nsec, 4);
      __offset__ += 4;
      uint32_t __length_key__ = this->key.size();
      memcpy(__outbuffer__ + __offset__, &__length_key__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->key.c_str(), __length_key__);
      __offset__ += __length_key__;
      uint32_t __length_value__ = this->value.size();
      memcpy(__outbuffer__ + __offset__, &__length_value__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->value.c_str(), __length_value__);
      __offset__ += __length_value__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&status, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&stamp.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&stamp.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __length_key__ = 0;
      memcpy(&__length_key__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->key.assign((const char*)&__inbuffer__[__offset__], __length_key__);
      __offset__ += __length_key__;
      uint32_t __length_value__ = 0;
      memcpy(&__length_value__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->value.assign((const char*)&__inbuffer__[__offset__], __length_value__);
      __offset__ += __length_value__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 1;
      __length_ += 4;
      __length_ += 4;
      uint32_t __length_key__ = this->key.size();
      __length_ += 4;
      __length_ += __length_key__;
      uint32_t __length_value__ = this->value.size();
      __length_ += 4;
      __length_ += __length_value__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((StampedDiagnostic*)__msg__)->status = mros::json::Number(__root__["status"]).Value();
        ((StampedDiagnostic*)__msg__)->stamp.sec = mros::json::Number(__root__["stamp"]["sec"]).Value();
        ((StampedDiagnostic*)__msg__)->stamp.nsec = mros::json::Number(__root__["stamp"]["nsec"]).Value();
        ((StampedDiagnostic*)__msg__)->key = mros::json::String(__root__["key"]).Value();
        ((StampedDiagnostic*)__msg__)->value = mros::json::String(__root__["value"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_status; ss_status << "\"status\":" << (uint16_t)status <<",";
      __echo__ += ss_status.str();
      std::stringstream ss_stamp;
      ss_stamp << "\"stamp\":{\"sec\":" << stamp.sec;
      ss_stamp << ",\"nsec\":" << stamp.nsec << "},";
      __echo__ += ss_stamp.str();
      __echo__ += "\"key\":";
      __echo__ += matchString2(key);
      __echo__ += ",";
      __echo__ += "\"value\":";
      __echo__ += matchString2(value);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "fiveai_node_msgs/StampedDiagnostic"; }
    static std::string getTypeStatic(){ return "fiveai_node_msgs/StampedDiagnostic"; }
    virtual const std::string getMD5() const { return "4c9a0215524c9823c9603755e4dea484"; }
    static std::string getMD5Static(){ return "4c9a0215524c9823c9603755e4dea484"; }
    virtual const std::string getDefinition() const { return "uint8 status\ntime stamp\nstring key\nstring value\n"; }
    static std::string getDefinitionStatic(){ return "uint8 status\ntime stamp\nstring key\nstring value\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::fiveai_node_msgs::StampedDiagnostic> Ptr;
    typedef std::shared_ptr<mros::fiveai_node_msgs::StampedDiagnostic const> ConstPtr;
  };


typedef std::shared_ptr<mros::fiveai_node_msgs::StampedDiagnostic> StampedDiagnosticPtr;
typedef std::shared_ptr<mros::fiveai_node_msgs::StampedDiagnostic const> StampedDiagnosticConstPtr;

}
}
#endif
