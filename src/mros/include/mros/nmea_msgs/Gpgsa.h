#ifndef _MROS_MSG_nmea_msgs_Gpgsa_h
#define _MROS_MSG_nmea_msgs_Gpgsa_h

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

  class Gpgsa : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _message_id_type;
      _message_id_type message_id;
      typedef std::string _auto_manual_mode_type;
      _auto_manual_mode_type auto_manual_mode;
      typedef uint8_t _fix_mode_type;
      _fix_mode_type fix_mode;
      typedef uint8_t _sv_ids_type;
      std::vector<_sv_ids_type> sv_ids;
      typedef float _pdop_type;
      _pdop_type pdop;
      typedef float _hdop_type;
      _hdop_type hdop;
      typedef float _vdop_type;
      _vdop_type vdop;



    Gpgsa():
      header(),
      message_id(""),
      auto_manual_mode(""),
      fix_mode(0),
      sv_ids(0),
      pdop(0),
      hdop(0),
      vdop(0)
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
      uint32_t __length_auto_manual_mode__ = this->auto_manual_mode.size();
      memcpy(__outbuffer__ + __offset__, &__length_auto_manual_mode__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->auto_manual_mode.c_str(), __length_auto_manual_mode__);
      __offset__ += __length_auto_manual_mode__;
      memcpy(__outbuffer__ + __offset__, &fix_mode, 1);
      __offset__ += 1;
      uint32_t __sv_ids_length__ = this->sv_ids.size();
      memcpy(__outbuffer__ + __offset__, &__sv_ids_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->sv_ids.data(), __sv_ids_length__ * 1);
      __offset__ += __sv_ids_length__ * 1;
      memcpy(__outbuffer__ + __offset__, &pdop, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &hdop, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &vdop, 4);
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
      uint32_t __length_auto_manual_mode__ = 0;
      memcpy(&__length_auto_manual_mode__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->auto_manual_mode.assign((const char*)&__inbuffer__[__offset__], __length_auto_manual_mode__);
      __offset__ += __length_auto_manual_mode__;
      memcpy(&fix_mode, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      uint32_t __sv_ids_length__ = 0; 
      memcpy(&__sv_ids_length__, __inbuffer__ + __offset__, 4);
      this->sv_ids.resize(__sv_ids_length__); 
      __offset__ += 4;
      memcpy(this->sv_ids.data(), __inbuffer__ + __offset__, __sv_ids_length__ * 1);
      __offset__ += __sv_ids_length__ * 1;
      memcpy(&pdop, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&hdop, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&vdop, __inbuffer__ + __offset__, 4);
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
      uint32_t __length_auto_manual_mode__ = this->auto_manual_mode.size();
      __length_ += 4;
      __length_ += __length_auto_manual_mode__;
      __length_ += 1;
      uint32_t __sv_ids_length__ = this->sv_ids.size();
      __length_ += 4;
      __length_ += __sv_ids_length__ * 1;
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
        ((Gpgsa*)__msg__)->header.parse(&((Gpgsa*)__msg__)->header, __stream_header__.str());
        ((Gpgsa*)__msg__)->message_id = mros::json::String(__root__["message_id"]).Value();
        ((Gpgsa*)__msg__)->auto_manual_mode = mros::json::String(__root__["auto_manual_mode"]).Value();
        ((Gpgsa*)__msg__)->fix_mode = mros::json::Number(__root__["fix_mode"]).Value();
        mros::json::Array __array_sv_ids__ = mros::json::Array(__root__["sv_ids"]);
        ((Gpgsa*)__msg__)->sv_ids.resize(__array_sv_ids__.Size()); 
        for( uint32_t i = 0; i < __array_sv_ids__.Size(); i++) {
          ((Gpgsa*)__msg__)->sv_ids[i] = mros::json::Number(__root__["sv_ids"][i]).Value();
        }
        ((Gpgsa*)__msg__)->pdop = mros::json::Number(__root__["pdop"]).Value();
        ((Gpgsa*)__msg__)->hdop = mros::json::Number(__root__["hdop"]).Value();
        ((Gpgsa*)__msg__)->vdop = mros::json::Number(__root__["vdop"]).Value();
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
      __echo__ += "\"auto_manual_mode\":";
      __echo__ += matchString2(auto_manual_mode);
      __echo__ += ",";
      std::stringstream ss_fix_mode; ss_fix_mode << "\"fix_mode\":" << (uint16_t)fix_mode <<",";
      __echo__ += ss_fix_mode.str();
      uint32_t __sv_ids_length__ = this->sv_ids.size();
      __echo__ += "\"sv_ids\":[";
      for( uint32_t i = 0; i < __sv_ids_length__; i++) {
        if( i == (__sv_ids_length__ - 1)) {
          std::stringstream ss_sv_idsi; ss_sv_idsi << (uint16_t)sv_ids[i] <<"";
          __echo__ += ss_sv_idsi.str();
        } else {
          std::stringstream ss_sv_idsi; ss_sv_idsi << (uint16_t)sv_ids[i] <<",";
          __echo__ += ss_sv_idsi.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_pdop; ss_pdop << "\"pdop\":" << pdop <<",";
      __echo__ += ss_pdop.str();
      std::stringstream ss_hdop; ss_hdop << "\"hdop\":" << hdop <<",";
      __echo__ += ss_hdop.str();
      std::stringstream ss_vdop; ss_vdop << "\"vdop\":" << vdop <<"";
      __echo__ += ss_vdop.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "nmea_msgs/Gpgsa"; }
    static std::string getTypeStatic(){ return "nmea_msgs/Gpgsa"; }
    virtual const std::string getMD5() const { return "94a6ef4a36d322374b16097a5d03433e"; }
    static std::string getMD5Static(){ return "94a6ef4a36d322374b16097a5d03433e"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring message_id\nstring auto_manual_mode\nuint8 fix_mode\nuint8[] sv_ids\nfloat32 pdop\nfloat32 hdop\nfloat32 vdop\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring message_id\nstring auto_manual_mode\nuint8 fix_mode\nuint8[] sv_ids\nfloat32 pdop\nfloat32 hdop\nfloat32 vdop\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::nmea_msgs::Gpgsa> Ptr;
    typedef std::shared_ptr<mros::nmea_msgs::Gpgsa const> ConstPtr;
  };


typedef std::shared_ptr<mros::nmea_msgs::Gpgsa> GpgsaPtr;
typedef std::shared_ptr<mros::nmea_msgs::Gpgsa const> GpgsaConstPtr;

}
}
#endif
