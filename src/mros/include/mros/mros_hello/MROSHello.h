#ifndef _MROS_MSG_mros_hello_MROSHello_h
#define _MROS_MSG_mros_hello_MROSHello_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace mros_hello
{

  class MROSHello : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _hello_type;
      _hello_type hello;



    MROSHello():
      header(),
      hello("")
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_hello__ = this->hello.size();
      memcpy(__outbuffer__ + __offset__, &__length_hello__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->hello.c_str(), __length_hello__);
      __offset__ += __length_hello__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_hello__ = 0;
      memcpy(&__length_hello__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->hello.assign((const char*)&__inbuffer__[__offset__], __length_hello__);
      __offset__ += __length_hello__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __length_hello__ = this->hello.size();
      __length_ += 4;
      __length_ += __length_hello__;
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
        ((MROSHello*)__msg__)->header.parse(&((MROSHello*)__msg__)->header, __stream_header__.str());
        ((MROSHello*)__msg__)->hello = mros::json::String(__root__["hello"]).Value();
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
      __echo__ += "\"hello\":";
      __echo__ += matchString2(hello);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "mros_hello/MROSHello"; }
    static std::string getTypeStatic(){ return "mros_hello/MROSHello"; }
    virtual const std::string getMD5() const { return "54d39a754c9921f1140b42de992f2f55"; }
    static std::string getMD5Static(){ return "54d39a754c9921f1140b42de992f2f55"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring hello\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring hello\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::mros_hello::MROSHello> Ptr;
    typedef std::shared_ptr<mros::mros_hello::MROSHello const> ConstPtr;
  };


typedef std::shared_ptr<mros::mros_hello::MROSHello> MROSHelloPtr;
typedef std::shared_ptr<mros::mros_hello::MROSHello const> MROSHelloConstPtr;

}
}
#endif
