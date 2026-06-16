#ifndef _MROS_MSG_sensor_msgs_TimeReference_h
#define _MROS_MSG_sensor_msgs_TimeReference_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/os/time.h"

namespace mros
{
namespace sensor_msgs
{

  class TimeReference : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::Time _time_ref_type;
      _time_ref_type time_ref;
      typedef std::string _source_type;
      _source_type source;



    TimeReference():
      header(),
      time_ref(),
      source("")
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &time_ref.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &time_ref.nsec, 4);
      __offset__ += 4;
      uint32_t __length_source__ = this->source.size();
      memcpy(__outbuffer__ + __offset__, &__length_source__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->source.c_str(), __length_source__);
      __offset__ += __length_source__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&time_ref.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&time_ref.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __length_source__ = 0;
      memcpy(&__length_source__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->source.assign((const char*)&__inbuffer__[__offset__], __length_source__);
      __offset__ += __length_source__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 4;
      __length_ += 4;
      uint32_t __length_source__ = this->source.size();
      __length_ += 4;
      __length_ += __length_source__;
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
        ((TimeReference*)__msg__)->header.parse(&((TimeReference*)__msg__)->header, __stream_header__.str());
        ((TimeReference*)__msg__)->time_ref.sec = mros::json::Number(__root__["time_ref"]["sec"]).Value();
        ((TimeReference*)__msg__)->time_ref.nsec = mros::json::Number(__root__["time_ref"]["nsec"]).Value();
        ((TimeReference*)__msg__)->source = mros::json::String(__root__["source"]).Value();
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
      std::stringstream ss_time_ref;
      ss_time_ref << "\"time_ref\":{\"sec\":" << time_ref.sec;
      ss_time_ref << ",\"nsec\":" << time_ref.nsec << "},";
      __echo__ += ss_time_ref.str();
      __echo__ += "\"source\":";
      __echo__ += matchString2(source);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "sensor_msgs/TimeReference"; }
    static std::string getTypeStatic(){ return "sensor_msgs/TimeReference"; }
    virtual const std::string getMD5() const { return "fded64a0265108ba86c3d38fb11c0c16"; }
    static std::string getMD5Static(){ return "fded64a0265108ba86c3d38fb11c0c16"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ntime time_ref\nstring source\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ntime time_ref\nstring source\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::sensor_msgs::TimeReference> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::TimeReference const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::TimeReference> TimeReferencePtr;
typedef std::shared_ptr<mros::sensor_msgs::TimeReference const> TimeReferenceConstPtr;

}
}
#endif
