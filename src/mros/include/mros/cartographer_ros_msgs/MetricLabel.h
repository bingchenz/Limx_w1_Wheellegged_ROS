#ifndef _MROS_MSG_cartographer_ros_msgs_MetricLabel_h
#define _MROS_MSG_cartographer_ros_msgs_MetricLabel_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace cartographer_ros_msgs
{

  class MetricLabel : public mros::Msg
  {
    public:
      typedef std::string _key_type;
      _key_type key;
      typedef std::string _value_type;
      _value_type value;



    MetricLabel():
      key(""),
      value("")
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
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
        ((MetricLabel*)__msg__)->key = mros::json::String(__root__["key"]).Value();
        ((MetricLabel*)__msg__)->value = mros::json::String(__root__["value"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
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
    virtual const std::string getType() const { return "cartographer_ros_msgs/MetricLabel"; }
    static std::string getTypeStatic(){ return "cartographer_ros_msgs/MetricLabel"; }
    virtual const std::string getMD5() const { return "cf57fdc6617a881a88c16e768132149c"; }
    static std::string getMD5Static(){ return "cf57fdc6617a881a88c16e768132149c"; }
    virtual const std::string getDefinition() const { return "string key\nstring value\n"; }
    static std::string getDefinitionStatic(){ return "string key\nstring value\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::MetricLabel> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::MetricLabel const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::MetricLabel> MetricLabelPtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::MetricLabel const> MetricLabelConstPtr;

}
}
#endif
