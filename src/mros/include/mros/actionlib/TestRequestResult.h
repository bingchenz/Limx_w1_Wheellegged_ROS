#ifndef _MROS_MSG_actionlib_TestRequestResult_h
#define _MROS_MSG_actionlib_TestRequestResult_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace actionlib
{

  class TestRequestResult : public mros::Msg
  {
    public:
      typedef int32_t _the_result_type;
      _the_result_type the_result;
      typedef bool _is_simple_server_type;
      _is_simple_server_type is_simple_server;



    TestRequestResult():
      the_result(0),
      is_simple_server(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &the_result, 4);
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_is_simple_server__;
      __u_is_simple_server__.real__ = this->is_simple_server;
      *(__outbuffer__ + __offset__ + 0) = (__u_is_simple_server__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&the_result, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_is_simple_server__;
      __u_is_simple_server__.base__ = 0;
      __u_is_simple_server__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->is_simple_server = __u_is_simple_server__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((TestRequestResult*)__msg__)->the_result = mros::json::Number(__root__["the_result"]).Value();
        ((TestRequestResult*)__msg__)->is_simple_server = mros::json::Number(__root__["is_simple_server"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_the_result; ss_the_result << "\"the_result\":" << the_result <<",";
      __echo__ += ss_the_result.str();
      std::stringstream ss_is_simple_server; ss_is_simple_server << "\"is_simple_server\":" << is_simple_server <<"";
      __echo__ += ss_is_simple_server.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "actionlib/TestRequestResult"; }
    static std::string getTypeStatic(){ return "actionlib/TestRequestResult"; }
    virtual const std::string getMD5() const { return "61c2364524499c7c5017e2f3fce7ba06"; }
    static std::string getMD5Static(){ return "61c2364524499c7c5017e2f3fce7ba06"; }
    virtual const std::string getDefinition() const { return "int32 the_result\nbool is_simple_server\n"; }
    static std::string getDefinitionStatic(){ return "int32 the_result\nbool is_simple_server\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::actionlib::TestRequestResult> Ptr;
    typedef std::shared_ptr<mros::actionlib::TestRequestResult const> ConstPtr;
  };


typedef std::shared_ptr<mros::actionlib::TestRequestResult> TestRequestResultPtr;
typedef std::shared_ptr<mros::actionlib::TestRequestResult const> TestRequestResultConstPtr;

}
}
#endif
