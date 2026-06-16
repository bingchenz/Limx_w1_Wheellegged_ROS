#ifndef _MROS_MSG_cartographer_ros_msgs_StatusResponse_h
#define _MROS_MSG_cartographer_ros_msgs_StatusResponse_h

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

  class StatusResponse : public mros::Msg
  {
    public:
      typedef uint8_t _code_type;
      _code_type code;
      typedef std::string _message_type;
      _message_type message;



    StatusResponse():
      code(0),
      message("")
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &code, 1);
      __offset__ += 1;
      uint32_t __length_message__ = this->message.size();
      memcpy(__outbuffer__ + __offset__, &__length_message__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->message.c_str(), __length_message__);
      __offset__ += __length_message__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&code, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      uint32_t __length_message__ = 0;
      memcpy(&__length_message__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->message.assign((const char*)&__inbuffer__[__offset__], __length_message__);
      __offset__ += __length_message__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 1;
      uint32_t __length_message__ = this->message.size();
      __length_ += 4;
      __length_ += __length_message__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((StatusResponse*)__msg__)->code = mros::json::Number(__root__["code"]).Value();
        ((StatusResponse*)__msg__)->message = mros::json::String(__root__["message"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_code; ss_code << "\"code\":" << (uint16_t)code <<",";
      __echo__ += ss_code.str();
      __echo__ += "\"message\":";
      __echo__ += matchString2(message);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "cartographer_ros_msgs/StatusResponse"; }
    static std::string getTypeStatic(){ return "cartographer_ros_msgs/StatusResponse"; }
    virtual const std::string getMD5() const { return "f45eaca0a8effd52a8b18d39434a6627"; }
    static std::string getMD5Static(){ return "f45eaca0a8effd52a8b18d39434a6627"; }
    virtual const std::string getDefinition() const { return "uint8 code\nstring message\n"; }
    static std::string getDefinitionStatic(){ return "uint8 code\nstring message\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::StatusResponse> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::StatusResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::StatusResponse> StatusResponsePtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::StatusResponse const> StatusResponseConstPtr;

}
}
#endif
