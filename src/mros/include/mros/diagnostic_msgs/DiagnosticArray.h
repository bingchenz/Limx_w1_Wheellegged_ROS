#ifndef _MROS_MSG_diagnostic_msgs_DiagnosticArray_h
#define _MROS_MSG_diagnostic_msgs_DiagnosticArray_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/diagnostic_msgs/DiagnosticStatus.h"

namespace mros
{
namespace diagnostic_msgs
{

  class DiagnosticArray : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::diagnostic_msgs::DiagnosticStatus _status_type;
      std::vector<_status_type> status;



    DiagnosticArray():
      header(),
      status(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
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
      __length_ += this->header.serializedLength();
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
        std::stringstream __stream_header__;
        mros::json::Writer::Write(__root__["header"], __stream_header__);
        ((DiagnosticArray*)__msg__)->header.parse(&((DiagnosticArray*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_status__ = mros::json::Array(__root__["status"]);
        ((DiagnosticArray*)__msg__)->status.resize(__array_status__.Size()); 
        for( uint32_t i = 0; i < __array_status__.Size(); i++) {
          std::stringstream __stream_status__;
          mros::json::Writer::Write(__root__["status"][i], __stream_status__);
          ((DiagnosticArray*)__msg__)->status[i].parse(&((DiagnosticArray*)__msg__)->status[i], __stream_status__.str());
        }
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

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "diagnostic_msgs/DiagnosticArray"; }
    static std::string getTypeStatic(){ return "diagnostic_msgs/DiagnosticArray"; }
    virtual const std::string getMD5() const { return "60810da900de1dd6ddd437c3503511da"; }
    static std::string getMD5Static(){ return "60810da900de1dd6ddd437c3503511da"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ndiagnostic_msgs/DiagnosticStatus[] status\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: diagnostic_msgs/DiagnosticStatus\nbyte OK=0\nbyte WARN=1\nbyte ERROR=2\nbyte STALE=3\nbyte level\nstring name\nstring message\nstring hardware_id\ndiagnostic_msgs/KeyValue[] values\n================================================================================\nMSG: diagnostic_msgs/KeyValue\nstring key\nstring value\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ndiagnostic_msgs/DiagnosticStatus[] status\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: diagnostic_msgs/DiagnosticStatus\nbyte OK=0\nbyte WARN=1\nbyte ERROR=2\nbyte STALE=3\nbyte level\nstring name\nstring message\nstring hardware_id\ndiagnostic_msgs/KeyValue[] values\n================================================================================\nMSG: diagnostic_msgs/KeyValue\nstring key\nstring value\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::diagnostic_msgs::DiagnosticArray> Ptr;
    typedef std::shared_ptr<mros::diagnostic_msgs::DiagnosticArray const> ConstPtr;
  };


typedef std::shared_ptr<mros::diagnostic_msgs::DiagnosticArray> DiagnosticArrayPtr;
typedef std::shared_ptr<mros::diagnostic_msgs::DiagnosticArray const> DiagnosticArrayConstPtr;

}
}
#endif
