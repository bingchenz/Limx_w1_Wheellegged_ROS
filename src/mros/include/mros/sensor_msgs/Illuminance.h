#ifndef _MROS_MSG_sensor_msgs_Illuminance_h
#define _MROS_MSG_sensor_msgs_Illuminance_h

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

  class Illuminance : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef double _illuminance_type;
      _illuminance_type illuminance;
      typedef double _variance_type;
      _variance_type variance;



    Illuminance():
      header(),
      illuminance(0),
      variance(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &illuminance, 8);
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
      memcpy(&illuminance, __inbuffer__ + __offset__, 8);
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
        ((Illuminance*)__msg__)->header.parse(&((Illuminance*)__msg__)->header, __stream_header__.str());
        ((Illuminance*)__msg__)->illuminance = mros::json::Number(__root__["illuminance"]).Value();
        ((Illuminance*)__msg__)->variance = mros::json::Number(__root__["variance"]).Value();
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
      std::stringstream ss_illuminance; ss_illuminance << "\"illuminance\":" << illuminance <<",";
      __echo__ += ss_illuminance.str();
      std::stringstream ss_variance; ss_variance << "\"variance\":" << variance <<"";
      __echo__ += ss_variance.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "sensor_msgs/Illuminance"; }
    static std::string getTypeStatic(){ return "sensor_msgs/Illuminance"; }
    virtual const std::string getMD5() const { return "8cf5febb0952fca9d650c3d11a81a188"; }
    static std::string getMD5Static(){ return "8cf5febb0952fca9d650c3d11a81a188"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat64 illuminance\nfloat64 variance\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat64 illuminance\nfloat64 variance\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::sensor_msgs::Illuminance> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::Illuminance const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::Illuminance> IlluminancePtr;
typedef std::shared_ptr<mros::sensor_msgs::Illuminance const> IlluminanceConstPtr;

}
}
#endif
