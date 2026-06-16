#ifndef _MROS_MSG_nmea_msgs_Gpgst_h
#define _MROS_MSG_nmea_msgs_Gpgst_h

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

  class Gpgst : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _message_id_type;
      _message_id_type message_id;
      typedef double _utc_seconds_type;
      _utc_seconds_type utc_seconds;
      typedef float _rms_type;
      _rms_type rms;
      typedef float _semi_major_dev_type;
      _semi_major_dev_type semi_major_dev;
      typedef float _semi_minor_dev_type;
      _semi_minor_dev_type semi_minor_dev;
      typedef float _orientation_type;
      _orientation_type orientation;
      typedef float _lat_dev_type;
      _lat_dev_type lat_dev;
      typedef float _lon_dev_type;
      _lon_dev_type lon_dev;
      typedef float _alt_dev_type;
      _alt_dev_type alt_dev;



    Gpgst():
      header(),
      message_id(""),
      utc_seconds(0),
      rms(0),
      semi_major_dev(0),
      semi_minor_dev(0),
      orientation(0),
      lat_dev(0),
      lon_dev(0),
      alt_dev(0)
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
      memcpy(__outbuffer__ + __offset__, &utc_seconds, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &rms, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &semi_major_dev, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &semi_minor_dev, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &orientation, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &lat_dev, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &lon_dev, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &alt_dev, 4);
      __offset__ += 4;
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
      memcpy(&utc_seconds, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&rms, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&semi_major_dev, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&semi_minor_dev, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&orientation, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&lat_dev, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&lon_dev, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&alt_dev, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __length_message_id__ = this->message_id.size();
      __length_ += 4;
      __length_ += __length_message_id__;
      __length_ += 8;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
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
        ((Gpgst*)__msg__)->header.parse(&((Gpgst*)__msg__)->header, __stream_header__.str());
        ((Gpgst*)__msg__)->message_id = mros::json::String(__root__["message_id"]).Value();
        ((Gpgst*)__msg__)->utc_seconds = mros::json::Number(__root__["utc_seconds"]).Value();
        ((Gpgst*)__msg__)->rms = mros::json::Number(__root__["rms"]).Value();
        ((Gpgst*)__msg__)->semi_major_dev = mros::json::Number(__root__["semi_major_dev"]).Value();
        ((Gpgst*)__msg__)->semi_minor_dev = mros::json::Number(__root__["semi_minor_dev"]).Value();
        ((Gpgst*)__msg__)->orientation = mros::json::Number(__root__["orientation"]).Value();
        ((Gpgst*)__msg__)->lat_dev = mros::json::Number(__root__["lat_dev"]).Value();
        ((Gpgst*)__msg__)->lon_dev = mros::json::Number(__root__["lon_dev"]).Value();
        ((Gpgst*)__msg__)->alt_dev = mros::json::Number(__root__["alt_dev"]).Value();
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
      std::stringstream ss_rms; ss_rms << "\"rms\":" << rms <<",";
      __echo__ += ss_rms.str();
      std::stringstream ss_semi_major_dev; ss_semi_major_dev << "\"semi_major_dev\":" << semi_major_dev <<",";
      __echo__ += ss_semi_major_dev.str();
      std::stringstream ss_semi_minor_dev; ss_semi_minor_dev << "\"semi_minor_dev\":" << semi_minor_dev <<",";
      __echo__ += ss_semi_minor_dev.str();
      std::stringstream ss_orientation; ss_orientation << "\"orientation\":" << orientation <<",";
      __echo__ += ss_orientation.str();
      std::stringstream ss_lat_dev; ss_lat_dev << "\"lat_dev\":" << lat_dev <<",";
      __echo__ += ss_lat_dev.str();
      std::stringstream ss_lon_dev; ss_lon_dev << "\"lon_dev\":" << lon_dev <<",";
      __echo__ += ss_lon_dev.str();
      std::stringstream ss_alt_dev; ss_alt_dev << "\"alt_dev\":" << alt_dev <<"";
      __echo__ += ss_alt_dev.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "nmea_msgs/Gpgst"; }
    static std::string getTypeStatic(){ return "nmea_msgs/Gpgst"; }
    virtual const std::string getMD5() const { return "e4b77f6f4c211629ab0307177f71dcee"; }
    static std::string getMD5Static(){ return "e4b77f6f4c211629ab0307177f71dcee"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring message_id\nfloat64 utc_seconds\nfloat32 rms\nfloat32 semi_major_dev\nfloat32 semi_minor_dev\nfloat32 orientation\nfloat32 lat_dev\nfloat32 lon_dev\nfloat32 alt_dev\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring message_id\nfloat64 utc_seconds\nfloat32 rms\nfloat32 semi_major_dev\nfloat32 semi_minor_dev\nfloat32 orientation\nfloat32 lat_dev\nfloat32 lon_dev\nfloat32 alt_dev\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::nmea_msgs::Gpgst> Ptr;
    typedef std::shared_ptr<mros::nmea_msgs::Gpgst const> ConstPtr;
  };


typedef std::shared_ptr<mros::nmea_msgs::Gpgst> GpgstPtr;
typedef std::shared_ptr<mros::nmea_msgs::Gpgst const> GpgstConstPtr;

}
}
#endif
