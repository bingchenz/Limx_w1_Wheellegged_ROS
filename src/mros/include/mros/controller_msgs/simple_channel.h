#ifndef _MROS_MSG_controller_msgs_simple_channel_h
#define _MROS_MSG_controller_msgs_simple_channel_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace controller_msgs
{

  class simple_channel : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _name_type;
      _name_type name;
      typedef double _value_type;
      _value_type value;



    simple_channel():
      header(),
      name(""),
      value(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_name__ = this->name.size();
      memcpy(__outbuffer__ + __offset__, &__length_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->name.c_str(), __length_name__);
      __offset__ += __length_name__;
      memcpy(__outbuffer__ + __offset__, &value, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_name__ = 0;
      memcpy(&__length_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->name.assign((const char*)&__inbuffer__[__offset__], __length_name__);
      __offset__ += __length_name__;
      memcpy(&value, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __length_name__ = this->name.size();
      __length_ += 4;
      __length_ += __length_name__;
      __length_ += 8;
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
        ((simple_channel*)__msg__)->header.parse(&((simple_channel*)__msg__)->header, __stream_header__.str());
        ((simple_channel*)__msg__)->name = mros::json::String(__root__["name"]).Value();
        ((simple_channel*)__msg__)->value = mros::json::Number(__root__["value"]).Value();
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
      __echo__ += "\"name\":";
      __echo__ += matchString2(name);
      __echo__ += ",";
      std::stringstream ss_value; ss_value << "\"value\":" << value <<"";
      __echo__ += ss_value.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/simple_channel"; }
    static std::string getTypeStatic(){ return "controller_msgs/simple_channel"; }
    virtual const std::string getMD5() const { return "fe323ce539f11d9d1cdf8f16a89897f3"; }
    static std::string getMD5Static(){ return "fe323ce539f11d9d1cdf8f16a89897f3"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring name\nfloat64 value\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring name\nfloat64 value\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::simple_channel> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::simple_channel const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::simple_channel> simple_channelPtr;
typedef std::shared_ptr<mros::controller_msgs::simple_channel const> simple_channelConstPtr;

}
}
#endif
