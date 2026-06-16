#ifndef _MROS_MSG_nmea_msgs_Gpvtg_h
#define _MROS_MSG_nmea_msgs_Gpvtg_h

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

  class Gpvtg : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _message_id_type;
      _message_id_type message_id;
      typedef float _track_t_type;
      _track_t_type track_t;
      typedef std::string _track_t_ref_type;
      _track_t_ref_type track_t_ref;
      typedef float _track_m_type;
      _track_m_type track_m;
      typedef std::string _track_m_ref_type;
      _track_m_ref_type track_m_ref;
      typedef float _speed_n_type;
      _speed_n_type speed_n;
      typedef std::string _speed_n_unit_type;
      _speed_n_unit_type speed_n_unit;
      typedef float _speed_k_type;
      _speed_k_type speed_k;
      typedef std::string _speed_k_unit_type;
      _speed_k_unit_type speed_k_unit;
      typedef std::string _mode_indicator_type;
      _mode_indicator_type mode_indicator;



    Gpvtg():
      header(),
      message_id(""),
      track_t(0),
      track_t_ref(""),
      track_m(0),
      track_m_ref(""),
      speed_n(0),
      speed_n_unit(""),
      speed_k(0),
      speed_k_unit(""),
      mode_indicator("")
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
      memcpy(__outbuffer__ + __offset__, &track_t, 4);
      __offset__ += 4;
      uint32_t __length_track_t_ref__ = this->track_t_ref.size();
      memcpy(__outbuffer__ + __offset__, &__length_track_t_ref__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->track_t_ref.c_str(), __length_track_t_ref__);
      __offset__ += __length_track_t_ref__;
      memcpy(__outbuffer__ + __offset__, &track_m, 4);
      __offset__ += 4;
      uint32_t __length_track_m_ref__ = this->track_m_ref.size();
      memcpy(__outbuffer__ + __offset__, &__length_track_m_ref__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->track_m_ref.c_str(), __length_track_m_ref__);
      __offset__ += __length_track_m_ref__;
      memcpy(__outbuffer__ + __offset__, &speed_n, 4);
      __offset__ += 4;
      uint32_t __length_speed_n_unit__ = this->speed_n_unit.size();
      memcpy(__outbuffer__ + __offset__, &__length_speed_n_unit__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->speed_n_unit.c_str(), __length_speed_n_unit__);
      __offset__ += __length_speed_n_unit__;
      memcpy(__outbuffer__ + __offset__, &speed_k, 4);
      __offset__ += 4;
      uint32_t __length_speed_k_unit__ = this->speed_k_unit.size();
      memcpy(__outbuffer__ + __offset__, &__length_speed_k_unit__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->speed_k_unit.c_str(), __length_speed_k_unit__);
      __offset__ += __length_speed_k_unit__;
      uint32_t __length_mode_indicator__ = this->mode_indicator.size();
      memcpy(__outbuffer__ + __offset__, &__length_mode_indicator__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->mode_indicator.c_str(), __length_mode_indicator__);
      __offset__ += __length_mode_indicator__;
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
      memcpy(&track_t, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __length_track_t_ref__ = 0;
      memcpy(&__length_track_t_ref__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->track_t_ref.assign((const char*)&__inbuffer__[__offset__], __length_track_t_ref__);
      __offset__ += __length_track_t_ref__;
      memcpy(&track_m, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __length_track_m_ref__ = 0;
      memcpy(&__length_track_m_ref__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->track_m_ref.assign((const char*)&__inbuffer__[__offset__], __length_track_m_ref__);
      __offset__ += __length_track_m_ref__;
      memcpy(&speed_n, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __length_speed_n_unit__ = 0;
      memcpy(&__length_speed_n_unit__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->speed_n_unit.assign((const char*)&__inbuffer__[__offset__], __length_speed_n_unit__);
      __offset__ += __length_speed_n_unit__;
      memcpy(&speed_k, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __length_speed_k_unit__ = 0;
      memcpy(&__length_speed_k_unit__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->speed_k_unit.assign((const char*)&__inbuffer__[__offset__], __length_speed_k_unit__);
      __offset__ += __length_speed_k_unit__;
      uint32_t __length_mode_indicator__ = 0;
      memcpy(&__length_mode_indicator__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->mode_indicator.assign((const char*)&__inbuffer__[__offset__], __length_mode_indicator__);
      __offset__ += __length_mode_indicator__;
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
      uint32_t __length_track_t_ref__ = this->track_t_ref.size();
      __length_ += 4;
      __length_ += __length_track_t_ref__;
      __length_ += 4;
      uint32_t __length_track_m_ref__ = this->track_m_ref.size();
      __length_ += 4;
      __length_ += __length_track_m_ref__;
      __length_ += 4;
      uint32_t __length_speed_n_unit__ = this->speed_n_unit.size();
      __length_ += 4;
      __length_ += __length_speed_n_unit__;
      __length_ += 4;
      uint32_t __length_speed_k_unit__ = this->speed_k_unit.size();
      __length_ += 4;
      __length_ += __length_speed_k_unit__;
      uint32_t __length_mode_indicator__ = this->mode_indicator.size();
      __length_ += 4;
      __length_ += __length_mode_indicator__;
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
        ((Gpvtg*)__msg__)->header.parse(&((Gpvtg*)__msg__)->header, __stream_header__.str());
        ((Gpvtg*)__msg__)->message_id = mros::json::String(__root__["message_id"]).Value();
        ((Gpvtg*)__msg__)->track_t = mros::json::Number(__root__["track_t"]).Value();
        ((Gpvtg*)__msg__)->track_t_ref = mros::json::String(__root__["track_t_ref"]).Value();
        ((Gpvtg*)__msg__)->track_m = mros::json::Number(__root__["track_m"]).Value();
        ((Gpvtg*)__msg__)->track_m_ref = mros::json::String(__root__["track_m_ref"]).Value();
        ((Gpvtg*)__msg__)->speed_n = mros::json::Number(__root__["speed_n"]).Value();
        ((Gpvtg*)__msg__)->speed_n_unit = mros::json::String(__root__["speed_n_unit"]).Value();
        ((Gpvtg*)__msg__)->speed_k = mros::json::Number(__root__["speed_k"]).Value();
        ((Gpvtg*)__msg__)->speed_k_unit = mros::json::String(__root__["speed_k_unit"]).Value();
        ((Gpvtg*)__msg__)->mode_indicator = mros::json::String(__root__["mode_indicator"]).Value();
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
      std::stringstream ss_track_t; ss_track_t << "\"track_t\":" << track_t <<",";
      __echo__ += ss_track_t.str();
      __echo__ += "\"track_t_ref\":";
      __echo__ += matchString2(track_t_ref);
      __echo__ += ",";
      std::stringstream ss_track_m; ss_track_m << "\"track_m\":" << track_m <<",";
      __echo__ += ss_track_m.str();
      __echo__ += "\"track_m_ref\":";
      __echo__ += matchString2(track_m_ref);
      __echo__ += ",";
      std::stringstream ss_speed_n; ss_speed_n << "\"speed_n\":" << speed_n <<",";
      __echo__ += ss_speed_n.str();
      __echo__ += "\"speed_n_unit\":";
      __echo__ += matchString2(speed_n_unit);
      __echo__ += ",";
      std::stringstream ss_speed_k; ss_speed_k << "\"speed_k\":" << speed_k <<",";
      __echo__ += ss_speed_k.str();
      __echo__ += "\"speed_k_unit\":";
      __echo__ += matchString2(speed_k_unit);
      __echo__ += ",";
      __echo__ += "\"mode_indicator\":";
      __echo__ += matchString2(mode_indicator);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "nmea_msgs/Gpvtg"; }
    static std::string getTypeStatic(){ return "nmea_msgs/Gpvtg"; }
    virtual const std::string getMD5() const { return "f4009eab9f2ace44269966c79fca4700"; }
    static std::string getMD5Static(){ return "f4009eab9f2ace44269966c79fca4700"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring message_id\nfloat32 track_t\nstring track_t_ref\nfloat32 track_m\nstring track_m_ref\nfloat32 speed_n\nstring speed_n_unit\nfloat32 speed_k\nstring speed_k_unit\nstring mode_indicator\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring message_id\nfloat32 track_t\nstring track_t_ref\nfloat32 track_m\nstring track_m_ref\nfloat32 speed_n\nstring speed_n_unit\nfloat32 speed_k\nstring speed_k_unit\nstring mode_indicator\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::nmea_msgs::Gpvtg> Ptr;
    typedef std::shared_ptr<mros::nmea_msgs::Gpvtg const> ConstPtr;
  };


typedef std::shared_ptr<mros::nmea_msgs::Gpvtg> GpvtgPtr;
typedef std::shared_ptr<mros::nmea_msgs::Gpvtg const> GpvtgConstPtr;

}
}
#endif
