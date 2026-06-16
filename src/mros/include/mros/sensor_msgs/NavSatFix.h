#ifndef _MROS_MSG_sensor_msgs_NavSatFix_h
#define _MROS_MSG_sensor_msgs_NavSatFix_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/sensor_msgs/NavSatStatus.h"

namespace mros
{
namespace sensor_msgs
{

  class NavSatFix : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::sensor_msgs::NavSatStatus _status_type;
      _status_type status;
      typedef double _latitude_type;
      _latitude_type latitude;
      typedef double _longitude_type;
      _longitude_type longitude;
      typedef double _altitude_type;
      _altitude_type altitude;
      typedef double _position_covariance_type;
      std::vector<_position_covariance_type> position_covariance;
      typedef uint8_t _position_covariance_type_type;
      _position_covariance_type_type position_covariance_type;

      #if defined(_WIN32) && defined(COVARIANCE_TYPE_UNKNOWN)
        #undef COVARIANCE_TYPE_UNKNOWN
      #endif
      #if defined(_WIN32) && defined(COVARIANCE_TYPE_APPROXIMATED)
        #undef COVARIANCE_TYPE_APPROXIMATED
      #endif
      #if defined(_WIN32) && defined(COVARIANCE_TYPE_DIAGONAL_KNOWN)
        #undef COVARIANCE_TYPE_DIAGONAL_KNOWN
      #endif
      #if defined(_WIN32) && defined(COVARIANCE_TYPE_KNOWN)
        #undef COVARIANCE_TYPE_KNOWN
      #endif

      enum { COVARIANCE_TYPE_UNKNOWN =  0 };
      enum { COVARIANCE_TYPE_APPROXIMATED =  1 };
      enum { COVARIANCE_TYPE_DIAGONAL_KNOWN =  2 };
      enum { COVARIANCE_TYPE_KNOWN =  3 };

    NavSatFix():
      header(),
      status(),
      latitude(0),
      longitude(0),
      altitude(0),
      position_covariance(9, 0.0),
      position_covariance_type(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->status.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &latitude, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &longitude, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &altitude, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, this->position_covariance.data(), 9 * 8);
      __offset__ += 9 * 8;
      memcpy(__outbuffer__ + __offset__, &position_covariance_type, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->status.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&latitude, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&longitude, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&altitude, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(this->position_covariance.data(), __inbuffer__ + __offset__, 9 * 8);
      __offset__ += 9 * 8;
      memcpy(&position_covariance_type, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->status.serializedLength();
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 9 * 8;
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
        ((NavSatFix*)__msg__)->header.parse(&((NavSatFix*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_status__;
        mros::json::Writer::Write(__root__["status"], __stream_status__);
        ((NavSatFix*)__msg__)->status.parse(&((NavSatFix*)__msg__)->status, __stream_status__.str());
        ((NavSatFix*)__msg__)->latitude = mros::json::Number(__root__["latitude"]).Value();
        ((NavSatFix*)__msg__)->longitude = mros::json::Number(__root__["longitude"]).Value();
        ((NavSatFix*)__msg__)->altitude = mros::json::Number(__root__["altitude"]).Value();
        mros::json::Array __array_position_covariance__ = mros::json::Array(__root__["position_covariance"]);
        ((NavSatFix*)__msg__)->position_covariance.resize(9); 
        for( uint32_t i = 0; i < __array_position_covariance__.Size() && i < 9; i++) {
          ((NavSatFix*)__msg__)->position_covariance[i] = mros::json::Number(__root__["position_covariance"][i]).Value();
        }
        ((NavSatFix*)__msg__)->position_covariance_type = mros::json::Number(__root__["position_covariance_type"]).Value();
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
      __echo__ += "\"status\":";
      __echo__ += this->status.echo();
      __echo__ += ",";
      std::stringstream ss_latitude; ss_latitude << "\"latitude\":" << latitude <<",";
      __echo__ += ss_latitude.str();
      std::stringstream ss_longitude; ss_longitude << "\"longitude\":" << longitude <<",";
      __echo__ += ss_longitude.str();
      std::stringstream ss_altitude; ss_altitude << "\"altitude\":" << altitude <<",";
      __echo__ += ss_altitude.str();
      __echo__ += "\"position_covariance\":[";
      for( uint32_t i = 0; i < 9; i++) {
        if( i == (9 - 1)) {
          std::stringstream ss_position_covariancei; ss_position_covariancei << position_covariance[i] <<"";
          __echo__ += ss_position_covariancei.str();
        } else {
          std::stringstream ss_position_covariancei; ss_position_covariancei << position_covariance[i] <<",";
          __echo__ += ss_position_covariancei.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_position_covariance_type; ss_position_covariance_type << "\"position_covariance_type\":" << (uint16_t)position_covariance_type <<"";
      __echo__ += ss_position_covariance_type.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "sensor_msgs/NavSatFix"; }
    static std::string getTypeStatic(){ return "sensor_msgs/NavSatFix"; }
    virtual const std::string getMD5() const { return "2d3a8cd499b9b4a0249fb98fd05cfa48"; }
    static std::string getMD5Static(){ return "2d3a8cd499b9b4a0249fb98fd05cfa48"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nsensor_msgs/NavSatStatus status\nfloat64 latitude\nfloat64 longitude\nfloat64 altitude\nfloat64[9] position_covariance\nuint8 COVARIANCE_TYPE_UNKNOWN = 0\nuint8 COVARIANCE_TYPE_APPROXIMATED = 1\nuint8 COVARIANCE_TYPE_DIAGONAL_KNOWN = 2\nuint8 COVARIANCE_TYPE_KNOWN = 3\nuint8 position_covariance_type\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/NavSatStatus\nint8 STATUS_NO_FIX =  -1\nint8 STATUS_FIX =      0\nint8 STATUS_SBAS_FIX = 1\nint8 STATUS_GBAS_FIX = 2\nint8 status\nuint16 SERVICE_GPS =     1\nuint16 SERVICE_GLONASS = 2\nuint16 SERVICE_COMPASS = 4\nuint16 SERVICE_GALILEO = 8\nuint16 service\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nsensor_msgs/NavSatStatus status\nfloat64 latitude\nfloat64 longitude\nfloat64 altitude\nfloat64[9] position_covariance\nuint8 COVARIANCE_TYPE_UNKNOWN = 0\nuint8 COVARIANCE_TYPE_APPROXIMATED = 1\nuint8 COVARIANCE_TYPE_DIAGONAL_KNOWN = 2\nuint8 COVARIANCE_TYPE_KNOWN = 3\nuint8 position_covariance_type\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/NavSatStatus\nint8 STATUS_NO_FIX =  -1\nint8 STATUS_FIX =      0\nint8 STATUS_SBAS_FIX = 1\nint8 STATUS_GBAS_FIX = 2\nint8 status\nuint16 SERVICE_GPS =     1\nuint16 SERVICE_GLONASS = 2\nuint16 SERVICE_COMPASS = 4\nuint16 SERVICE_GALILEO = 8\nuint16 service\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::sensor_msgs::NavSatFix> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::NavSatFix const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::NavSatFix> NavSatFixPtr;
typedef std::shared_ptr<mros::sensor_msgs::NavSatFix const> NavSatFixConstPtr;

}
}
#endif
