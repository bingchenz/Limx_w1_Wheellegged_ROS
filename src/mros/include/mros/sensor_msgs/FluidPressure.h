#ifndef _MROS_MSG_sensor_msgs_FluidPressure_h
#define _MROS_MSG_sensor_msgs_FluidPressure_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace sensor_msgs
{

  class FluidPressure : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef double _fluid_pressure_type;
      _fluid_pressure_type fluid_pressure;
      typedef double _variance_type;
      _variance_type variance;



    FluidPressure():
      header(),
      fluid_pressure(0),
      variance(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &fluid_pressure, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &variance, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&fluid_pressure, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&variance, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 8;
      __length_ += 8;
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
        ((FluidPressure*)__msg__)->header.parse(&((FluidPressure*)__msg__)->header, __stream_header__.str());
        ((FluidPressure*)__msg__)->fluid_pressure = mros::json::Number(__root__["fluid_pressure"]).Value();
        ((FluidPressure*)__msg__)->variance = mros::json::Number(__root__["variance"]).Value();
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
      std::stringstream ss_fluid_pressure; ss_fluid_pressure << "\"fluid_pressure\":" << fluid_pressure <<",";
      __echo__ += ss_fluid_pressure.str();
      std::stringstream ss_variance; ss_variance << "\"variance\":" << variance <<"";
      __echo__ += ss_variance.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "sensor_msgs/FluidPressure"; }
    static std::string getTypeStatic(){ return "sensor_msgs/FluidPressure"; }
    virtual const std::string getMD5() const { return "804dc5cea1c5306d6a2eb80b9833befe"; }
    static std::string getMD5Static(){ return "804dc5cea1c5306d6a2eb80b9833befe"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat64 fluid_pressure\nfloat64 variance\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat64 fluid_pressure\nfloat64 variance\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::sensor_msgs::FluidPressure> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::FluidPressure const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::FluidPressure> FluidPressurePtr;
typedef std::shared_ptr<mros::sensor_msgs::FluidPressure const> FluidPressureConstPtr;

}
}
#endif
