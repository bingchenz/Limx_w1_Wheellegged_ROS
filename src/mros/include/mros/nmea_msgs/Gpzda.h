#ifndef _MROS_MSG_nmea_msgs_Gpzda_h
#define _MROS_MSG_nmea_msgs_Gpzda_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace nmea_msgs
{

  class Gpzda : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _message_id_type;
      _message_id_type message_id;
      typedef uint32_t _utc_seconds_type;
      _utc_seconds_type utc_seconds;
      typedef uint8_t _day_type;
      _day_type day;
      typedef uint8_t _month_type;
      _month_type month;
      typedef uint16_t _year_type;
      _year_type year;
      typedef int8_t _hour_offset_gmt_type;
      _hour_offset_gmt_type hour_offset_gmt;
      typedef uint8_t _minute_offset_gmt_type;
      _minute_offset_gmt_type minute_offset_gmt;



    Gpzda():
      header(),
      message_id(""),
      utc_seconds(0),
      day(0),
      month(0),
      year(0),
      hour_offset_gmt(0),
      minute_offset_gmt(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_message_id__ = this->message_id.size();
      memcpy(__outbuffer__ + __offset__, &__length_message_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->message_id.c_str(), __length_message_id__);
      __offset__ += __length_message_id__;
      memcpy(__outbuffer__ + __offset__, &utc_seconds, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &day, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &month, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &year, 2);
      __offset__ += 2;
      memcpy(__outbuffer__ + __offset__, &hour_offset_gmt, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &minute_offset_gmt, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_message_id__ = 0;
      memcpy(&__length_message_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->message_id.assign((const char*)&__inbuffer__[__offset__], __length_message_id__);
      __offset__ += __length_message_id__;
      memcpy(&utc_seconds, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&day, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&month, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&year, __inbuffer__ + __offset__, 2);
      __offset__ += 2;
      memcpy(&hour_offset_gmt, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&minute_offset_gmt, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __length_message_id__ = this->message_id.size();
      __length_ += 4;
      __length_ += __length_message_id__;
      __length_ += 4;
      __length_ += 1;
      __length_ += 1;
      __length_ += 2;
      __length_ += 1;
      __length_ += 1;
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
        ((Gpzda*)__msg__)->header.parse(&((Gpzda*)__msg__)->header, __stream_header__.str());
        ((Gpzda*)__msg__)->message_id = mros::json::String(__root__["message_id"]).Value();
        ((Gpzda*)__msg__)->utc_seconds = mros::json::Number(__root__["utc_seconds"]).Value();
        ((Gpzda*)__msg__)->day = mros::json::Number(__root__["day"]).Value();
        ((Gpzda*)__msg__)->month = mros::json::Number(__root__["month"]).Value();
        ((Gpzda*)__msg__)->year = mros::json::Number(__root__["year"]).Value();
        ((Gpzda*)__msg__)->hour_offset_gmt = mros::json::Number(__root__["hour_offset_gmt"]).Value();
        ((Gpzda*)__msg__)->minute_offset_gmt = mros::json::Number(__root__["minute_offset_gmt"]).Value();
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
      __echo__ += "\"message_id\":";
      __echo__ += matchString2(message_id);
      __echo__ += ",";
      std::stringstream ss_utc_seconds; ss_utc_seconds << "\"utc_seconds\":" << utc_seconds <<",";
      __echo__ += ss_utc_seconds.str();
      std::stringstream ss_day; ss_day << "\"day\":" << (uint16_t)day <<",";
      __echo__ += ss_day.str();
      std::stringstream ss_month; ss_month << "\"month\":" << (uint16_t)month <<",";
      __echo__ += ss_month.str();
      std::stringstream ss_year; ss_year << "\"year\":" << year <<",";
      __echo__ += ss_year.str();
      std::stringstream ss_hour_offset_gmt; ss_hour_offset_gmt << "\"hour_offset_gmt\":" << (int16_t)hour_offset_gmt <<",";
      __echo__ += ss_hour_offset_gmt.str();
      std::stringstream ss_minute_offset_gmt; ss_minute_offset_gmt << "\"minute_offset_gmt\":" << (uint16_t)minute_offset_gmt <<"";
      __echo__ += ss_minute_offset_gmt.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "nmea_msgs/Gpzda"; }
    static std::string getTypeStatic(){ return "nmea_msgs/Gpzda"; }
    virtual const std::string getMD5() const { return "cac5bccdbac30f643dd4a11fa6c5f0af"; }
    static std::string getMD5Static(){ return "cac5bccdbac30f643dd4a11fa6c5f0af"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring message_id\nuint32 utc_seconds\nuint8 day\nuint8 month\nuint16 year\nint8 hour_offset_gmt\nuint8 minute_offset_gmt\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring message_id\nuint32 utc_seconds\nuint8 day\nuint8 month\nuint16 year\nint8 hour_offset_gmt\nuint8 minute_offset_gmt\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::nmea_msgs::Gpzda> Ptr;
    typedef std::shared_ptr<mros::nmea_msgs::Gpzda const> ConstPtr;
  };


typedef std::shared_ptr<mros::nmea_msgs::Gpzda> GpzdaPtr;
typedef std::shared_ptr<mros::nmea_msgs::Gpzda const> GpzdaConstPtr;

}
}
#endif
