#ifndef _MROS_MSG_nmea_msgs_Gprmc_h
#define _MROS_MSG_nmea_msgs_Gprmc_h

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

  class Gprmc : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _message_id_type;
      _message_id_type message_id;
      typedef double _utc_seconds_type;
      _utc_seconds_type utc_seconds;
      typedef std::string _position_status_type;
      _position_status_type position_status;
      typedef double _lat_type;
      _lat_type lat;
      typedef double _lon_type;
      _lon_type lon;
      typedef std::string _lat_dir_type;
      _lat_dir_type lat_dir;
      typedef std::string _lon_dir_type;
      _lon_dir_type lon_dir;
      typedef float _speed_type;
      _speed_type speed;
      typedef float _track_type;
      _track_type track;
      typedef std::string _date_type;
      _date_type date;
      typedef float _mag_var_type;
      _mag_var_type mag_var;
      typedef std::string _mag_var_direction_type;
      _mag_var_direction_type mag_var_direction;
      typedef std::string _mode_indicator_type;
      _mode_indicator_type mode_indicator;



    Gprmc():
      header(),
      message_id(""),
      utc_seconds(0),
      position_status(""),
      lat(0),
      lon(0),
      lat_dir(""),
      lon_dir(""),
      speed(0),
      track(0),
      date(""),
      mag_var(0),
      mag_var_direction(""),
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
      memcpy(__outbuffer__ + __offset__, &utc_seconds, 8);
      __offset__ += 8;
      uint32_t __length_position_status__ = this->position_status.size();
      memcpy(__outbuffer__ + __offset__, &__length_position_status__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->position_status.c_str(), __length_position_status__);
      __offset__ += __length_position_status__;
      memcpy(__outbuffer__ + __offset__, &lat, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &lon, 8);
      __offset__ += 8;
      uint32_t __length_lat_dir__ = this->lat_dir.size();
      memcpy(__outbuffer__ + __offset__, &__length_lat_dir__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->lat_dir.c_str(), __length_lat_dir__);
      __offset__ += __length_lat_dir__;
      uint32_t __length_lon_dir__ = this->lon_dir.size();
      memcpy(__outbuffer__ + __offset__, &__length_lon_dir__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->lon_dir.c_str(), __length_lon_dir__);
      __offset__ += __length_lon_dir__;
      memcpy(__outbuffer__ + __offset__, &speed, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &track, 4);
      __offset__ += 4;
      uint32_t __length_date__ = this->date.size();
      memcpy(__outbuffer__ + __offset__, &__length_date__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->date.c_str(), __length_date__);
      __offset__ += __length_date__;
      memcpy(__outbuffer__ + __offset__, &mag_var, 4);
      __offset__ += 4;
      uint32_t __length_mag_var_direction__ = this->mag_var_direction.size();
      memcpy(__outbuffer__ + __offset__, &__length_mag_var_direction__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->mag_var_direction.c_str(), __length_mag_var_direction__);
      __offset__ += __length_mag_var_direction__;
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
      memcpy(&utc_seconds, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      uint32_t __length_position_status__ = 0;
      memcpy(&__length_position_status__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->position_status.assign((const char*)&__inbuffer__[__offset__], __length_position_status__);
      __offset__ += __length_position_status__;
      memcpy(&lat, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&lon, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      uint32_t __length_lat_dir__ = 0;
      memcpy(&__length_lat_dir__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->lat_dir.assign((const char*)&__inbuffer__[__offset__], __length_lat_dir__);
      __offset__ += __length_lat_dir__;
      uint32_t __length_lon_dir__ = 0;
      memcpy(&__length_lon_dir__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->lon_dir.assign((const char*)&__inbuffer__[__offset__], __length_lon_dir__);
      __offset__ += __length_lon_dir__;
      memcpy(&speed, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&track, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __length_date__ = 0;
      memcpy(&__length_date__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->date.assign((const char*)&__inbuffer__[__offset__], __length_date__);
      __offset__ += __length_date__;
      memcpy(&mag_var, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __length_mag_var_direction__ = 0;
      memcpy(&__length_mag_var_direction__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->mag_var_direction.assign((const char*)&__inbuffer__[__offset__], __length_mag_var_direction__);
      __offset__ += __length_mag_var_direction__;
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
      __length_ += 8;
      uint32_t __length_position_status__ = this->position_status.size();
      __length_ += 4;
      __length_ += __length_position_status__;
      __length_ += 8;
      __length_ += 8;
      uint32_t __length_lat_dir__ = this->lat_dir.size();
      __length_ += 4;
      __length_ += __length_lat_dir__;
      uint32_t __length_lon_dir__ = this->lon_dir.size();
      __length_ += 4;
      __length_ += __length_lon_dir__;
      __length_ += 4;
      __length_ += 4;
      uint32_t __length_date__ = this->date.size();
      __length_ += 4;
      __length_ += __length_date__;
      __length_ += 4;
      uint32_t __length_mag_var_direction__ = this->mag_var_direction.size();
      __length_ += 4;
      __length_ += __length_mag_var_direction__;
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
        ((Gprmc*)__msg__)->header.parse(&((Gprmc*)__msg__)->header, __stream_header__.str());
        ((Gprmc*)__msg__)->message_id = mros::json::String(__root__["message_id"]).Value();
        ((Gprmc*)__msg__)->utc_seconds = mros::json::Number(__root__["utc_seconds"]).Value();
        ((Gprmc*)__msg__)->position_status = mros::json::String(__root__["position_status"]).Value();
        ((Gprmc*)__msg__)->lat = mros::json::Number(__root__["lat"]).Value();
        ((Gprmc*)__msg__)->lon = mros::json::Number(__root__["lon"]).Value();
        ((Gprmc*)__msg__)->lat_dir = mros::json::String(__root__["lat_dir"]).Value();
        ((Gprmc*)__msg__)->lon_dir = mros::json::String(__root__["lon_dir"]).Value();
        ((Gprmc*)__msg__)->speed = mros::json::Number(__root__["speed"]).Value();
        ((Gprmc*)__msg__)->track = mros::json::Number(__root__["track"]).Value();
        ((Gprmc*)__msg__)->date = mros::json::String(__root__["date"]).Value();
        ((Gprmc*)__msg__)->mag_var = mros::json::Number(__root__["mag_var"]).Value();
        ((Gprmc*)__msg__)->mag_var_direction = mros::json::String(__root__["mag_var_direction"]).Value();
        ((Gprmc*)__msg__)->mode_indicator = mros::json::String(__root__["mode_indicator"]).Value();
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
      __echo__ += "\"position_status\":";
      __echo__ += matchString2(position_status);
      __echo__ += ",";
      std::stringstream ss_lat; ss_lat << "\"lat\":" << lat <<",";
      __echo__ += ss_lat.str();
      std::stringstream ss_lon; ss_lon << "\"lon\":" << lon <<",";
      __echo__ += ss_lon.str();
      __echo__ += "\"lat_dir\":";
      __echo__ += matchString2(lat_dir);
      __echo__ += ",";
      __echo__ += "\"lon_dir\":";
      __echo__ += matchString2(lon_dir);
      __echo__ += ",";
      std::stringstream ss_speed; ss_speed << "\"speed\":" << speed <<",";
      __echo__ += ss_speed.str();
      std::stringstream ss_track; ss_track << "\"track\":" << track <<",";
      __echo__ += ss_track.str();
      __echo__ += "\"date\":";
      __echo__ += matchString2(date);
      __echo__ += ",";
      std::stringstream ss_mag_var; ss_mag_var << "\"mag_var\":" << mag_var <<",";
      __echo__ += ss_mag_var.str();
      __echo__ += "\"mag_var_direction\":";
      __echo__ += matchString2(mag_var_direction);
      __echo__ += ",";
      __echo__ += "\"mode_indicator\":";
      __echo__ += matchString2(mode_indicator);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "nmea_msgs/Gprmc"; }
    static std::string getTypeStatic(){ return "nmea_msgs/Gprmc"; }
    virtual const std::string getMD5() const { return "02533bac67f17457b2e3538525ba1aae"; }
    static std::string getMD5Static(){ return "02533bac67f17457b2e3538525ba1aae"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring message_id\nfloat64 utc_seconds\nstring position_status\nfloat64 lat\nfloat64 lon\nstring lat_dir\nstring lon_dir\nfloat32 speed\nfloat32 track\nstring date\nfloat32 mag_var\nstring mag_var_direction\nstring mode_indicator\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring message_id\nfloat64 utc_seconds\nstring position_status\nfloat64 lat\nfloat64 lon\nstring lat_dir\nstring lon_dir\nfloat32 speed\nfloat32 track\nstring date\nfloat32 mag_var\nstring mag_var_direction\nstring mode_indicator\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::nmea_msgs::Gprmc> Ptr;
    typedef std::shared_ptr<mros::nmea_msgs::Gprmc const> ConstPtr;
  };


typedef std::shared_ptr<mros::nmea_msgs::Gprmc> GprmcPtr;
typedef std::shared_ptr<mros::nmea_msgs::Gprmc const> GprmcConstPtr;

}
}
#endif
