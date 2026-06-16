#ifndef _MROS_SRV_diagnostic_msgs_SelfTest_h
#define _MROS_SRV_diagnostic_msgs_SelfTest_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/diagnostic_msgs/DiagnosticStatus.h"

namespace mros
{
namespace diagnostic_msgs
{

static const char SELFTEST[] = "diagnostic_msgs/SelfTest";

  class SelfTestRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:



    SelfTestRequest()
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
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SELFTEST; }
    static std::string getTypeStatic(){ return SELFTEST; }
    virtual const std::string getMD5() const { return "ac21b1bab7ab17546986536c22eb34e9"; }
    static std::string getMD5Static(){ return "ac21b1bab7ab17546986536c22eb34e9"; }
    virtual const std::string getDefinition() const { return ""; }
    static std::string getDefinitionStatic(){ return ""; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::diagnostic_msgs::SelfTestRequest> Ptr;
    typedef std::shared_ptr<mros::diagnostic_msgs::SelfTestRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::diagnostic_msgs::SelfTestRequest> SelfTestRequestPtr;
typedef std::shared_ptr<mros::diagnostic_msgs::SelfTestRequest const> SelfTestRequestConstPtr;

  class SelfTestResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _id_type;
      _id_type id;
      typedef int8_t _passed_type;
      _passed_type passed;
      typedef mros::diagnostic_msgs::DiagnosticStatus _status_type;
      std::vector<_status_type> status;



    SelfTestResponse():
      id(""),
      passed(0),
      status(0)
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
      uint32_t __length_id__ = this->id.size();
      memcpy(__outbuffer__ + __offset__, &__length_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->id.c_str(), __length_id__);
      __offset__ += __length_id__;
      memcpy(__outbuffer__ + __offset__, &passed, 1);
      __offset__ += 1;
      uint32_t __status_length__ = this->status.size();
      memcpy(__outbuffer__ + __offset__, &__status_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __status_length__; i++) {
        __offset__ += this->status[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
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
      uint32_t __length_id__ = 0;
      memcpy(&__length_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->id.assign((const char*)&__inbuffer__[__offset__], __length_id__);
      __offset__ += __length_id__;
      memcpy(&passed, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      uint32_t __status_length__ = 0; 
      memcpy(&__status_length__, __inbuffer__ + __offset__, 4);
      this->status.resize(__status_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __status_length__; i++) {
        __offset__ += this->status[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_id__ = this->id.size();
      __length_ += 4;
      __length_ += __length_id__;
      __length_ += 1;
      uint32_t __status_length__ = this->status.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __status_length__; i++) {
        __length_ += this->status[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SelfTestResponse*)__msg__)->id = mros::json::String(__root__["id"]).Value();
        ((SelfTestResponse*)__msg__)->passed = mros::json::Number(__root__["passed"]).Value();
        mros::json::Array __array_status__ = mros::json::Array(__root__["status"]);
        ((SelfTestResponse*)__msg__)->status.resize(__array_status__.Size()); 
        for( uint32_t i = 0; i < __array_status__.Size(); i++) {
          std::stringstream __stream_status__;
          mros::json::Writer::Write(__root__["status"][i], __stream_status__);
          ((SelfTestResponse*)__msg__)->status[i].parse(&((SelfTestResponse*)__msg__)->status[i], __stream_status__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"id\":";
      __echo__ += matchString2(id);
      __echo__ += ",";
      std::stringstream ss_passed; ss_passed << "\"passed\":" << (int16_t)passed <<",";
      __echo__ += ss_passed.str();
      uint32_t __status_length__ = this->status.size();
      __echo__ += "\"status\":[";
      for( uint32_t i = 0; i < __status_length__; i++) {
        if( i == (__status_length__ - 1)) {
          __echo__ += this->status[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->status[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SELFTEST; }
    static std::string getTypeStatic(){ return SELFTEST; }
    virtual const std::string getMD5() const { return "ac21b1bab7ab17546986536c22eb34e9"; }
    static std::string getMD5Static(){ return "ac21b1bab7ab17546986536c22eb34e9"; }
    virtual const std::string getDefinition() const { return "string id\nbyte passed\ndiagnostic_msgs/DiagnosticStatus[] status\n================================================================================\nMSG: diagnostic_msgs/DiagnosticStatus\nbyte OK=0\nbyte WARN=1\nbyte ERROR=2\nbyte STALE=3\nbyte level\nstring name\nstring message\nstring hardware_id\ndiagnostic_msgs/KeyValue[] values\n================================================================================\nMSG: diagnostic_msgs/KeyValue\nstring key\nstring value\n"; }
    static std::string getDefinitionStatic(){ return "string id\nbyte passed\ndiagnostic_msgs/DiagnosticStatus[] status\n================================================================================\nMSG: diagnostic_msgs/DiagnosticStatus\nbyte OK=0\nbyte WARN=1\nbyte ERROR=2\nbyte STALE=3\nbyte level\nstring name\nstring message\nstring hardware_id\ndiagnostic_msgs/KeyValue[] values\n================================================================================\nMSG: diagnostic_msgs/KeyValue\nstring key\nstring value\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::diagnostic_msgs::SelfTestResponse> Ptr;
    typedef std::shared_ptr<mros::diagnostic_msgs::SelfTestResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::diagnostic_msgs::SelfTestResponse> SelfTestResponsePtr;
typedef std::shared_ptr<mros::diagnostic_msgs::SelfTestResponse const> SelfTestResponseConstPtr;

  class SelfTest {
    public:
    typedef SelfTestRequest Request;
    typedef SelfTestResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
