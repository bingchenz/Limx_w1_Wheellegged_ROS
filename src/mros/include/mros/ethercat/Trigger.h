#ifndef _MROS_SRV_ethercat_Trigger_h
#define _MROS_SRV_ethercat_Trigger_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace ethercat
{

static const char TRIGGER[] = "ethercat/Trigger";

  class TriggerRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _cmd_type;
      _cmd_type cmd;



    TriggerRequest():
      cmd("")
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      uint32_t __length_cmd__ = this->cmd.size();
      memcpy(__outbuffer__ + __offset__, &__length_cmd__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->cmd.c_str(), __length_cmd__);
      __offset__ += __length_cmd__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      uint32_t __length_cmd__ = 0;
      memcpy(&__length_cmd__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->cmd.assign((const char*)&__inbuffer__[__offset__], __length_cmd__);
      __offset__ += __length_cmd__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_cmd__ = this->cmd.size();
      __length_ += 4;
      __length_ += __length_cmd__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((TriggerRequest*)__msg__)->cmd = mros::json::String(__root__["cmd"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"cmd\":";
      __echo__ += matchString2(cmd);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return TRIGGER; }
    static std::string getTypeStatic(){ return TRIGGER; }
    virtual const std::string getMD5() const { return "b2a5e91b3538fff299e8081e2d180289"; }
    static std::string getMD5Static(){ return "b2a5e91b3538fff299e8081e2d180289"; }
    virtual const std::string getDefinition() const { return "string cmd\n"; }
    static std::string getDefinitionStatic(){ return "string cmd\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::ethercat::TriggerRequest> Ptr;
    typedef std::shared_ptr<mros::ethercat::TriggerRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::ethercat::TriggerRequest> TriggerRequestPtr;
typedef std::shared_ptr<mros::ethercat::TriggerRequest const> TriggerRequestConstPtr;

  class TriggerResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _success_type;
      _success_type success;
      typedef std::string _error_msg_type;
      _error_msg_type error_msg;



    TriggerResponse():
      success(0),
      error_msg("")
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_success__;
      __u_success__.real__ = this->success;
      *(__outbuffer__ + __offset__ + 0) = (__u_success__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      uint32_t __length_error_msg__ = this->error_msg.size();
      memcpy(__outbuffer__ + __offset__, &__length_error_msg__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->error_msg.c_str(), __length_error_msg__);
      __offset__ += __length_error_msg__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_success__;
      __u_success__.base__ = 0;
      __u_success__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->success = __u_success__.real__;
      __offset__ += 1;
      uint32_t __length_error_msg__ = 0;
      memcpy(&__length_error_msg__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->error_msg.assign((const char*)&__inbuffer__[__offset__], __length_error_msg__);
      __offset__ += __length_error_msg__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      uint32_t __length_error_msg__ = this->error_msg.size();
      __length_ += 4;
      __length_ += __length_error_msg__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((TriggerResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
        ((TriggerResponse*)__msg__)->error_msg = mros::json::String(__root__["error_msg"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_success; ss_success << "\"success\":" << success <<",";
      __echo__ += ss_success.str();
      __echo__ += "\"error_msg\":";
      __echo__ += matchString2(error_msg);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return TRIGGER; }
    static std::string getTypeStatic(){ return TRIGGER; }
    virtual const std::string getMD5() const { return "b2a5e91b3538fff299e8081e2d180289"; }
    static std::string getMD5Static(){ return "b2a5e91b3538fff299e8081e2d180289"; }
    virtual const std::string getDefinition() const { return "bool success\nstring error_msg\n"; }
    static std::string getDefinitionStatic(){ return "bool success\nstring error_msg\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::ethercat::TriggerResponse> Ptr;
    typedef std::shared_ptr<mros::ethercat::TriggerResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::ethercat::TriggerResponse> TriggerResponsePtr;
typedef std::shared_ptr<mros::ethercat::TriggerResponse const> TriggerResponseConstPtr;

  class Trigger {
    public:
    typedef TriggerRequest Request;
    typedef TriggerResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
