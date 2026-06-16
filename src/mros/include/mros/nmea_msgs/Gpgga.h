#ifndef _MROS_MSG_nmea_msgs_Gpgga_h
#define _MROS_MSG_nmea_msgs_Gpgga_h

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

  class Gpgga : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _message_id_type;
      _message_id_type message_id;
      typedef double _utc_seconds_type;
      _utc_seconds_type utc_seconds;
      typedef double _lat_type;
      _lat_type lat;
      typedef double _lon_type;
      _lon_type lon;
      typedef std::string _lat_dir_type;
      _lat_dir_type lat_dir;
      typedef std::string _lon_dir_type;
      _lon_dir_type lon_dir;
      typedef uint32_t _gps_qual_type;
      _gps_qual_type gps_qual;
      typedef uint32_t _num_sats_type;
      _num_sats_type num_sats;
      typedef float _hdop_type;
      _hdop_type hdop;
      typedef float _alt_type;
      _alt_type alt;
      typedef std::string _altitude_units_type;
      _altitude_units_type altitude_units;
      typedef float _undulation_type;
      _undulation_type undulation;
      typedef std::string _undulation_units_type;
      _undulation_units_type undulation_units;
      typedef uint32_t _diff_age_type;
      _diff_age_type diff_age;
      typedef std::string _station_id_type;
      _station_id_type station_id;



    Gpgga():
      header(),
      message_id(""),
      utc_seconds(0),
      lat(0),
      lon(0),
      lat_dir(""),
      lon_dir(""),
      gps_qual(0),
      num_sats(0),
      hdop(0),
      alt(0),
      altitude_units(""),
      undulation(0),
      undulation_units(""),
      diff_age(0),
      station_id("")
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
      memcpy(__outbuffer__ + __offset__, &gps_qual, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &num_sats, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &hdop, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &alt, 4);
      __offset__ += 4;
      uint32_t __length_altitude_units__ = this->altitude_units.size();
      memcpy(__outbuffer__ + __offset__, &__length_altitude_units__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->altitude_units.c_str(), __length_altitude_units__);
      __offset__ += __length_altitude_units__;
      memcpy(__outbuffer__ + __offset__, &undulation, 4);
      __offset__ += 4;
      uint32_t __length_undulation_units__ = this->undulation_units.size();
      memcpy(__outbuffer__ + __offset__, &__length_undulation_units__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->undulation_units.c_str(), __length_undulation_units__);
      __offset__ += __length_undulation_units__;
      memcpy(__outbuffer__ + __offset__, &diff_age, 4);
      __offset__ += 4;
      uint32_t __length_station_id__ = this->station_id.size();
      memcpy(__outbuffer__ + __offset__, &__length_station_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->station_id.c_str(), __length_station_id__);
      __offset__ += __length_station_id__;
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
      memcpy(&gps_qual, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&num_sats, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&hdop, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&alt, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __length_altitude_units__ = 0;
      memcpy(&__length_altitude_units__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->altitude_units.assign((const char*)&__inbuffer__[__offset__], __length_altitude_units__);
      __offset__ += __length_altitude_units__;
      memcpy(&undulation, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __length_undulation_units__ = 0;
      memcpy(&__length_undulation_units__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->undulation_units.assign((const char*)&__inbuffer__[__offset__], __length_undulation_units__);
      __offset__ += __length_undulation_units__;
      memcpy(&diff_age, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __length_station_id__ = 0;
      memcpy(&__length_station_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->station_id.assign((const char*)&__inbuffer__[__offset__], __length_station_id__);
      __offset__ += __length_station_id__;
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
      __length_ += 4;
      __length_ += 4;
      uint32_t __length_altitude_units__ = this->altitude_units.size();
      __length_ += 4;
      __length_ += __length_altitude_units__;
      __length_ += 4;
      uint32_t __length_undulation_units__ = this->undulation_units.size();
      __length_ += 4;
      __length_ += __length_undulation_units__;
      __length_ += 4;
      uint32_t __length_station_id__ = this->station_id.size();
      __length_ += 4;
      __length_ += __length_station_id__;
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
        ((Gpgga*)__msg__)->header.parse(&((Gpgga*)__msg__)->header, __stream_header__.str());
        ((Gpgga*)__msg__)->message_id = mros::json::String(__root__["message_id"]).Value();
        ((Gpgga*)__msg__)->utc_seconds = mros::json::Number(__root__["utc_seconds"]).Value();
        ((Gpgga*)__msg__)->lat = mros::json::Number(__root__["lat"]).Value();
        ((Gpgga*)__msg__)->lon = mros::json::Number(__root__["lon"]).Value();
        ((Gpgga*)__msg__)->lat_dir = mros::json::String(__root__["lat_dir"]).Value();
        ((Gpgga*)__msg__)->lon_dir = mros::json::String(__root__["lon_dir"]).Value();
        ((Gpgga*)__msg__)->gps_qual = mros::json::Number(__root__["gps_qual"]).Value();
        ((Gpgga*)__msg__)->num_sats = mros::json::Number(__root__["num_sats"]).Value();
        ((Gpgga*)__msg__)->hdop = mros::json::Number(__root__["hdop"]).Value();
        ((Gpgga*)__msg__)->alt = mros::json::Number(__root__["alt"]).Value();
        ((Gpgga*)__msg__)->altitude_units = mros::json::String(__root__["altitude_units"]).Value();
        ((Gpgga*)__msg__)->undulation = mros::json::Number(__root__["undulation"]).Value();
        ((Gpgga*)__msg__)->undulation_units = mros::json::String(__root__["undulation_units"]).Value();
        ((Gpgga*)__msg__)->diff_age = mros::json::Number(__root__["diff_age"]).Value();
        ((Gpgga*)__msg__)->station_id = mros::json::String(__root__["station_id"]).Value();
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
      std::stringstream ss_gps_qual; ss_gps_qual << "\"gps_qual\":" << gps_qual <<",";
      __echo__ += ss_gps_qual.str();
      std::stringstream ss_num_sats; ss_num_sats << "\"num_sats\":" << num_sats <<",";
      __echo__ += ss_num_sats.str();
      std::stringstream ss_hdop; ss_hdop << "\"hdop\":" << hdop <<",";
      __echo__ += ss_hdop.str();
      std::stringstream ss_alt; ss_alt << "\"alt\":" << alt <<",";
      __echo__ += ss_alt.str();
      __echo__ += "\"altitude_units\":";
      __echo__ += matchString2(altitude_units);
      __echo__ += ",";
      std::stringstream ss_undulation; ss_undulation << "\"undulation\":" << undulation <<",";
      __echo__ += ss_undulation.str();
      __echo__ += "\"undulation_units\":";
      __echo__ += matchString2(undulation_units);
      __echo__ += ",";
      std::stringstream ss_diff_age; ss_diff_age << "\"diff_age\":" << diff_age <<",";
      __echo__ += ss_diff_age.str();
      __echo__ += "\"station_id\":";
      __echo__ += matchString2(station_id);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "nmea_msgs/Gpgga"; }
    static std::string getTypeStatic(){ return "nmea_msgs/Gpgga"; }
    virtual const std::string getMD5() const { return "8f51cb504898f39d8ad9f698f0b6f9cd"; }
    static std::string getMD5Static(){ return "8f51cb504898f39d8ad9f698f0b6f9cd"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring message_id\nfloat64 utc_seconds\nfloat64 lat\nfloat64 lon\nstring lat_dir\nstring lon_dir\nuint32 gps_qual\nuint32 num_sats\nfloat32 hdop\nfloat32 alt\nstring altitude_units\nfloat32 undulation\nstring undulation_units\nuint32 diff_age\nstring station_id\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring message_id\nfloat64 utc_seconds\nfloat64 lat\nfloat64 lon\nstring lat_dir\nstring lon_dir\nuint32 gps_qual\nuint32 num_sats\nfloat32 hdop\nfloat32 alt\nstring altitude_units\nfloat32 undulation\nstring undulation_units\nuint32 diff_age\nstring station_id\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::nmea_msgs::Gpgga> Ptr;
    typedef std::shared_ptr<mros::nmea_msgs::Gpgga const> ConstPtr;
  };


typedef std::shared_ptr<mros::nmea_msgs::Gpgga> GpggaPtr;
typedef std::shared_ptr<mros::nmea_msgs::Gpgga const> GpggaConstPtr;

}
}
#endif
