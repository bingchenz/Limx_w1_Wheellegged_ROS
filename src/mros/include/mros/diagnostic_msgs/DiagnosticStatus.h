#ifndef _MROS_MSG_diagnostic_msgs_DiagnosticStatus_h
#define _MROS_MSG_diagnostic_msgs_DiagnosticStatus_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/diagnostic_msgs/KeyValue.h"

namespace mros
{
namespace diagnostic_msgs
{

  class DiagnosticStatus : public mros::Msg
  {
    public:
      typedef int8_t _level_type;
      _level_type level;
      typedef std::string _name_type;
      _name_type name;
      typedef std::string _message_type;
      _message_type message;
      typedef std::string _hardware_id_type;
      _hardware_id_type hardware_id;
      typedef mros::diagnostic_msgs::KeyValue _values_type;
      std::vector<_values_type> values;

      #if defined(_WIN32) && defined(OK)
        #undef OK
      #endif
      #if defined(_WIN32) && defined(WARN)
        #undef WARN
      #endif
      #if defined(_WIN32) && defined(ERROR)
        #undef ERROR
      #endif
      #if defined(_WIN32) && defined(STALE)
        #undef STALE
      #endif

      enum { OK = 0 };
      enum { WARN = 1 };
      enum { ERROR = 2 };
      enum { STALE = 3 };

    DiagnosticStatus():
      level(0),
      name(""),
      message(""),
      hardware_id(""),
      values(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &level, 1);
      __offset__ += 1;
      uint32_t __length_name__ = this->name.size();
      memcpy(__outbuffer__ + __offset__, &__length_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->name.c_str(), __length_name__);
      __offset__ += __length_name__;
      uint32_t __length_message__ = this->message.size();
      memcpy(__outbuffer__ + __offset__, &__length_message__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->message.c_str(), __length_message__);
      __offset__ += __length_message__;
      uint32_t __length_hardware_id__ = this->hardware_id.size();
      memcpy(__outbuffer__ + __offset__, &__length_hardware_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->hardware_id.c_str(), __length_hardware_id__);
      __offset__ += __length_hardware_id__;
      uint32_t __values_length__ = this->values.size();
      memcpy(__outbuffer__ + __offset__, &__values_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __values_length__; i++) {
        __offset__ += this->values[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&level, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      uint32_t __length_name__ = 0;
      memcpy(&__length_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->name.assign((const char*)&__inbuffer__[__offset__], __length_name__);
      __offset__ += __length_name__;
      uint32_t __length_message__ = 0;
      memcpy(&__length_message__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->message.assign((const char*)&__inbuffer__[__offset__], __length_message__);
      __offset__ += __length_message__;
      uint32_t __length_hardware_id__ = 0;
      memcpy(&__length_hardware_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->hardware_id.assign((const char*)&__inbuffer__[__offset__], __length_hardware_id__);
      __offset__ += __length_hardware_id__;
      uint32_t __values_length__ = 0; 
      memcpy(&__values_length__, __inbuffer__ + __offset__, 4);
      this->values.resize(__values_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __values_length__; i++) {
        __offset__ += this->values[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 1;
      uint32_t __length_name__ = this->name.size();
      __length_ += 4;
      __length_ += __length_name__;
      uint32_t __length_message__ = this->message.size();
      __length_ += 4;
      __length_ += __length_message__;
      uint32_t __length_hardware_id__ = this->hardware_id.size();
      __length_ += 4;
      __length_ += __length_hardware_id__;
      uint32_t __values_length__ = this->values.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __values_length__; i++) {
        __length_ += this->values[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((DiagnosticStatus*)__msg__)->level = mros::json::Number(__root__["level"]).Value();
        ((DiagnosticStatus*)__msg__)->name = mros::json::String(__root__["name"]).Value();
        ((DiagnosticStatus*)__msg__)->message = mros::json::String(__root__["message"]).Value();
        ((DiagnosticStatus*)__msg__)->hardware_id = mros::json::String(__root__["hardware_id"]).Value();
        mros::json::Array __array_values__ = mros::json::Array(__root__["values"]);
        ((DiagnosticStatus*)__msg__)->values.resize(__array_values__.Size()); 
        for( uint32_t i = 0; i < __array_values__.Size(); i++) {
          std::stringstream __stream_values__;
          mros::json::Writer::Write(__root__["values"][i], __stream_values__);
          ((DiagnosticStatus*)__msg__)->values[i].parse(&((DiagnosticStatus*)__msg__)->values[i], __stream_values__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_level; ss_level << "\"level\":" << (int16_t)level <<",";
      __echo__ += ss_level.str();
      __echo__ += "\"name\":";
      __echo__ += matchString2(name);
      __echo__ += ",";
      __echo__ += "\"message\":";
      __echo__ += matchString2(message);
      __echo__ += ",";
      __echo__ += "\"hardware_id\":";
      __echo__ += matchString2(hardware_id);
      __echo__ += ",";
      uint32_t __values_length__ = this->values.size();
      __echo__ += "\"values\":[";
      for( uint32_t i = 0; i < __values_length__; i++) {
        if( i == (__values_length__ - 1)) {
          __echo__ += this->values[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->values[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "diagnostic_msgs/DiagnosticStatus"; }
    static std::string getTypeStatic(){ return "diagnostic_msgs/DiagnosticStatus"; }
    virtual const std::string getMD5() const { return "d0ce08bc6e5ba34c7754f563a9cabaf1"; }
    static std::string getMD5Static(){ return "d0ce08bc6e5ba34c7754f563a9cabaf1"; }
    virtual const std::string getDefinition() const { return "byte OK=0\nbyte WARN=1\nbyte ERROR=2\nbyte STALE=3\nbyte level\nstring name\nstring message\nstring hardware_id\ndiagnostic_msgs/KeyValue[] values\n================================================================================\nMSG: diagnostic_msgs/KeyValue\nstring key\nstring value\n"; }
    static std::string getDefinitionStatic(){ return "byte OK=0\nbyte WARN=1\nbyte ERROR=2\nbyte STALE=3\nbyte level\nstring name\nstring message\nstring hardware_id\ndiagnostic_msgs/KeyValue[] values\n================================================================================\nMSG: diagnostic_msgs/KeyValue\nstring key\nstring value\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::diagnostic_msgs::DiagnosticStatus> Ptr;
    typedef std::shared_ptr<mros::diagnostic_msgs::DiagnosticStatus const> ConstPtr;
  };


typedef std::shared_ptr<mros::diagnostic_msgs::DiagnosticStatus> DiagnosticStatusPtr;
typedef std::shared_ptr<mros::diagnostic_msgs::DiagnosticStatus const> DiagnosticStatusConstPtr;

}
}
#endif
