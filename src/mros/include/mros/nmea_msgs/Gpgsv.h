#ifndef _MROS_MSG_nmea_msgs_Gpgsv_h
#define _MROS_MSG_nmea_msgs_Gpgsv_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/nmea_msgs/GpgsvSatellite.h"

namespace mros
{
namespace nmea_msgs
{

  class Gpgsv : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _message_id_type;
      _message_id_type message_id;
      typedef uint8_t _n_msgs_type;
      _n_msgs_type n_msgs;
      typedef uint8_t _msg_number_type;
      _msg_number_type msg_number;
      typedef uint8_t _n_satellites_type;
      _n_satellites_type n_satellites;
      typedef mros::nmea_msgs::GpgsvSatellite _satellites_type;
      std::vector<_satellites_type> satellites;



    Gpgsv():
      header(),
      message_id(""),
      n_msgs(0),
      msg_number(0),
      n_satellites(0),
      satellites(0)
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
      memcpy(__outbuffer__ + __offset__, &n_msgs, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &msg_number, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &n_satellites, 1);
      __offset__ += 1;
      uint32_t __satellites_length__ = this->satellites.size();
      memcpy(__outbuffer__ + __offset__, &__satellites_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __satellites_length__; i++) {
        __offset__ += this->satellites[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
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
      memcpy(&n_msgs, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&msg_number, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&n_satellites, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      uint32_t __satellites_length__ = 0; 
      memcpy(&__satellites_length__, __inbuffer__ + __offset__, 4);
      this->satellites.resize(__satellites_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __satellites_length__; i++) {
        __offset__ += this->satellites[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __length_message_id__ = this->message_id.size();
      __length_ += 4;
      __length_ += __length_message_id__;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      uint32_t __satellites_length__ = this->satellites.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __satellites_length__; i++) {
        __length_ += this->satellites[i].serializedLength();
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
        ((Gpgsv*)__msg__)->header.parse(&((Gpgsv*)__msg__)->header, __stream_header__.str());
        ((Gpgsv*)__msg__)->message_id = mros::json::String(__root__["message_id"]).Value();
        ((Gpgsv*)__msg__)->n_msgs = mros::json::Number(__root__["n_msgs"]).Value();
        ((Gpgsv*)__msg__)->msg_number = mros::json::Number(__root__["msg_number"]).Value();
        ((Gpgsv*)__msg__)->n_satellites = mros::json::Number(__root__["n_satellites"]).Value();
        mros::json::Array __array_satellites__ = mros::json::Array(__root__["satellites"]);
        ((Gpgsv*)__msg__)->satellites.resize(__array_satellites__.Size()); 
        for( uint32_t i = 0; i < __array_satellites__.Size(); i++) {
          std::stringstream __stream_satellites__;
          mros::json::Writer::Write(__root__["satellites"][i], __stream_satellites__);
          ((Gpgsv*)__msg__)->satellites[i].parse(&((Gpgsv*)__msg__)->satellites[i], __stream_satellites__.str());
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
      __echo__ += "\"message_id\":";
      __echo__ += matchString2(message_id);
      __echo__ += ",";
      std::stringstream ss_n_msgs; ss_n_msgs << "\"n_msgs\":" << (uint16_t)n_msgs <<",";
      __echo__ += ss_n_msgs.str();
      std::stringstream ss_msg_number; ss_msg_number << "\"msg_number\":" << (uint16_t)msg_number <<",";
      __echo__ += ss_msg_number.str();
      std::stringstream ss_n_satellites; ss_n_satellites << "\"n_satellites\":" << (uint16_t)n_satellites <<",";
      __echo__ += ss_n_satellites.str();
      uint32_t __satellites_length__ = this->satellites.size();
      __echo__ += "\"satellites\":[";
      for( uint32_t i = 0; i < __satellites_length__; i++) {
        if( i == (__satellites_length__ - 1)) {
          __echo__ += this->satellites[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->satellites[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "nmea_msgs/Gpgsv"; }
    static std::string getTypeStatic(){ return "nmea_msgs/Gpgsv"; }
    virtual const std::string getMD5() const { return "6f34bebc32fe085313c942a96fd39c77"; }
    static std::string getMD5Static(){ return "6f34bebc32fe085313c942a96fd39c77"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring message_id\nuint8 n_msgs\nuint8 msg_number\nuint8 n_satellites\nnmea_msgs/GpgsvSatellite[] satellites\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: nmea_msgs/GpgsvSatellite\nuint8 prn\nuint8 elevation\nuint16 azimuth\nint8 snr\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring message_id\nuint8 n_msgs\nuint8 msg_number\nuint8 n_satellites\nnmea_msgs/GpgsvSatellite[] satellites\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: nmea_msgs/GpgsvSatellite\nuint8 prn\nuint8 elevation\nuint16 azimuth\nint8 snr\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::nmea_msgs::Gpgsv> Ptr;
    typedef std::shared_ptr<mros::nmea_msgs::Gpgsv const> ConstPtr;
  };


typedef std::shared_ptr<mros::nmea_msgs::Gpgsv> GpgsvPtr;
typedef std::shared_ptr<mros::nmea_msgs::Gpgsv const> GpgsvConstPtr;

}
}
#endif
