#ifndef _MROS_MSG_nmea_msgs_GpgsvSatellite_h
#define _MROS_MSG_nmea_msgs_GpgsvSatellite_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace nmea_msgs
{

  class GpgsvSatellite : public mros::Msg
  {
    public:
      typedef uint8_t _prn_type;
      _prn_type prn;
      typedef uint8_t _elevation_type;
      _elevation_type elevation;
      typedef uint16_t _azimuth_type;
      _azimuth_type azimuth;
      typedef int8_t _snr_type;
      _snr_type snr;



    GpgsvSatellite():
      prn(0),
      elevation(0),
      azimuth(0),
      snr(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &prn, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &elevation, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &azimuth, 2);
      __offset__ += 2;
      memcpy(__outbuffer__ + __offset__, &snr, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&prn, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&elevation, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&azimuth, __inbuffer__ + __offset__, 2);
      __offset__ += 2;
      memcpy(&snr, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 1;
      __length_ += 1;
      __length_ += 2;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((GpgsvSatellite*)__msg__)->prn = mros::json::Number(__root__["prn"]).Value();
        ((GpgsvSatellite*)__msg__)->elevation = mros::json::Number(__root__["elevation"]).Value();
        ((GpgsvSatellite*)__msg__)->azimuth = mros::json::Number(__root__["azimuth"]).Value();
        ((GpgsvSatellite*)__msg__)->snr = mros::json::Number(__root__["snr"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_prn; ss_prn << "\"prn\":" << (uint16_t)prn <<",";
      __echo__ += ss_prn.str();
      std::stringstream ss_elevation; ss_elevation << "\"elevation\":" << (uint16_t)elevation <<",";
      __echo__ += ss_elevation.str();
      std::stringstream ss_azimuth; ss_azimuth << "\"azimuth\":" << azimuth <<",";
      __echo__ += ss_azimuth.str();
      std::stringstream ss_snr; ss_snr << "\"snr\":" << (int16_t)snr <<"";
      __echo__ += ss_snr.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "nmea_msgs/GpgsvSatellite"; }
    static std::string getTypeStatic(){ return "nmea_msgs/GpgsvSatellite"; }
    virtual const std::string getMD5() const { return "d862f2ce05a26a83264a8add99c7b668"; }
    static std::string getMD5Static(){ return "d862f2ce05a26a83264a8add99c7b668"; }
    virtual const std::string getDefinition() const { return "uint8 prn\nuint8 elevation\nuint16 azimuth\nint8 snr\n"; }
    static std::string getDefinitionStatic(){ return "uint8 prn\nuint8 elevation\nuint16 azimuth\nint8 snr\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::nmea_msgs::GpgsvSatellite> Ptr;
    typedef std::shared_ptr<mros::nmea_msgs::GpgsvSatellite const> ConstPtr;
  };


typedef std::shared_ptr<mros::nmea_msgs::GpgsvSatellite> GpgsvSatellitePtr;
typedef std::shared_ptr<mros::nmea_msgs::GpgsvSatellite const> GpgsvSatelliteConstPtr;

}
}
#endif
