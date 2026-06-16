#ifndef _MROS_SRV_diagnostic_msgs_AddDiagnostics_h
#define _MROS_SRV_diagnostic_msgs_AddDiagnostics_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace diagnostic_msgs
{

static const char ADDDIAGNOSTICS[] = "diagnostic_msgs/AddDiagnostics";

  class AddDiagnosticsRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _load_namespace_type;
      _load_namespace_type load_namespace;



    AddDiagnosticsRequest():
      load_namespace("")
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
      uint32_t __length_load_namespace__ = this->load_namespace.size();
      memcpy(__outbuffer__ + __offset__, &__length_load_namespace__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->load_namespace.c_str(), __length_load_namespace__);
      __offset__ += __length_load_namespace__;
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
      uint32_t __length_load_namespace__ = 0;
      memcpy(&__length_load_namespace__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->load_namespace.assign((const char*)&__inbuffer__[__offset__], __length_load_namespace__);
      __offset__ += __length_load_namespace__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_load_namespace__ = this->load_namespace.size();
      __length_ += 4;
      __length_ += __length_load_namespace__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((AddDiagnosticsRequest*)__msg__)->load_namespace = mros::json::String(__root__["load_namespace"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"load_namespace\":";
      __echo__ += matchString2(load_namespace);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return ADDDIAGNOSTICS; }
    static std::string getTypeStatic(){ return ADDDIAGNOSTICS; }
    virtual const std::string getMD5() const { return "e6ac9bbde83d0d3186523c3687aecaee"; }
    static std::string getMD5Static(){ return "e6ac9bbde83d0d3186523c3687aecaee"; }
    virtual const std::string getDefinition() const { return "string load_namespace\n"; }
    static std::string getDefinitionStatic(){ return "string load_namespace\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::diagnostic_msgs::AddDiagnosticsRequest> Ptr;
    typedef std::shared_ptr<mros::diagnostic_msgs::AddDiagnosticsRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::diagnostic_msgs::AddDiagnosticsRequest> AddDiagnosticsRequestPtr;
typedef std::shared_ptr<mros::diagnostic_msgs::AddDiagnosticsRequest const> AddDiagnosticsRequestConstPtr;

  class AddDiagnosticsResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _success_type;
      _success_type success;
      typedef std::string _message_type;
      _message_type message;



    AddDiagnosticsResponse():
      success(0),
      message("")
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
      __length_ += 4;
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
        ((AddDiagnosticsResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
        ((AddDiagnosticsResponse*)__msg__)->message = mros::json::String(__root__["message"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_success; ss_success << "\"success\":" << success <<",";
      __echo__ += ss_success.str();
      __echo__ += "\"message\":";
      __echo__ += matchString2(message);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return ADDDIAGNOSTICS; }
    static std::string getTypeStatic(){ return ADDDIAGNOSTICS; }
    virtual const std::string getMD5() const { return "e6ac9bbde83d0d3186523c3687aecaee"; }
    static std::string getMD5Static(){ return "e6ac9bbde83d0d3186523c3687aecaee"; }
    virtual const std::string getDefinition() const { return "bool success\nstring message\n"; }
    static std::string getDefinitionStatic(){ return "bool success\nstring message\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::diagnostic_msgs::AddDiagnosticsResponse> Ptr;
    typedef std::shared_ptr<mros::diagnostic_msgs::AddDiagnosticsResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::diagnostic_msgs::AddDiagnosticsResponse> AddDiagnosticsResponsePtr;
typedef std::shared_ptr<mros::diagnostic_msgs::AddDiagnosticsResponse const> AddDiagnosticsResponseConstPtr;

  class AddDiagnostics {
    public:
    typedef AddDiagnosticsRequest Request;
    typedef AddDiagnosticsResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
