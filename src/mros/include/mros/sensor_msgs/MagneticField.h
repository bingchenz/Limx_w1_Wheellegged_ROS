#ifndef _MROS_MSG_sensor_msgs_MagneticField_h
#define _MROS_MSG_sensor_msgs_MagneticField_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Vector3.h"

namespace mros
{
namespace sensor_msgs
{

  class MagneticField : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::geometry_msgs::Vector3 _magnetic_field_type;
      _magnetic_field_type magnetic_field;
      typedef double _magnetic_field_covariance_type;
      std::vector<_magnetic_field_covariance_type> magnetic_field_covariance;



    MagneticField():
      header(),
      magnetic_field(),
      magnetic_field_covariance(9, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->magnetic_field.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->magnetic_field_covariance.data(), 9 * 8);
      __offset__ += 9 * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->magnetic_field.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->magnetic_field_covariance.data(), __inbuffer__ + __offset__, 9 * 8);
      __offset__ += 9 * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->magnetic_field.serializedLength();
      __length_ += 9 * 8;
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
        ((MagneticField*)__msg__)->header.parse(&((MagneticField*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_magnetic_field__;
        mros::json::Writer::Write(__root__["magnetic_field"], __stream_magnetic_field__);
        ((MagneticField*)__msg__)->magnetic_field.parse(&((MagneticField*)__msg__)->magnetic_field, __stream_magnetic_field__.str());
        mros::json::Array __array_magnetic_field_covariance__ = mros::json::Array(__root__["magnetic_field_covariance"]);
        ((MagneticField*)__msg__)->magnetic_field_covariance.resize(9); 
        for( uint32_t i = 0; i < __array_magnetic_field_covariance__.Size() && i < 9; i++) {
          ((MagneticField*)__msg__)->magnetic_field_covariance[i] = mros::json::Number(__root__["magnetic_field_covariance"][i]).Value();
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
      __echo__ += "\"magnetic_field\":";
      __echo__ += this->magnetic_field.echo();
      __echo__ += ",";
      __echo__ += "\"magnetic_field_covariance\":[";
      for( uint32_t i = 0; i < 9; i++) {
        if( i == (9 - 1)) {
          std::stringstream ss_magnetic_field_covariancei; ss_magnetic_field_covariancei << magnetic_field_covariance[i] <<"";
          __echo__ += ss_magnetic_field_covariancei.str();
        } else {
          std::stringstream ss_magnetic_field_covariancei; ss_magnetic_field_covariancei << magnetic_field_covariance[i] <<",";
          __echo__ += ss_magnetic_field_covariancei.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "sensor_msgs/MagneticField"; }
    static std::string getTypeStatic(){ return "sensor_msgs/MagneticField"; }
    virtual const std::string getMD5() const { return "2f3b0b43eed0c9501de0fa3ff89a45aa"; }
    static std::string getMD5Static(){ return "2f3b0b43eed0c9501de0fa3ff89a45aa"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ngeometry_msgs/Vector3 magnetic_field\nfloat64[9] magnetic_field_covariance\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ngeometry_msgs/Vector3 magnetic_field\nfloat64[9] magnetic_field_covariance\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::sensor_msgs::MagneticField> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::MagneticField const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::MagneticField> MagneticFieldPtr;
typedef std::shared_ptr<mros::sensor_msgs::MagneticField const> MagneticFieldConstPtr;

}
}
#endif
