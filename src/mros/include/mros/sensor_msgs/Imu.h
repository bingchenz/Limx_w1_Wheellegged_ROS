#ifndef _MROS_MSG_sensor_msgs_Imu_h
#define _MROS_MSG_sensor_msgs_Imu_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Quaternion.h"
#include "mros/geometry_msgs/Vector3.h"

namespace mros
{
namespace sensor_msgs
{

  class Imu : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::geometry_msgs::Quaternion _orientation_type;
      _orientation_type orientation;
      typedef double _orientation_covariance_type;
      std::vector<_orientation_covariance_type> orientation_covariance;
      typedef mros::geometry_msgs::Vector3 _angular_velocity_type;
      _angular_velocity_type angular_velocity;
      typedef double _angular_velocity_covariance_type;
      std::vector<_angular_velocity_covariance_type> angular_velocity_covariance;
      typedef mros::geometry_msgs::Vector3 _linear_acceleration_type;
      _linear_acceleration_type linear_acceleration;
      typedef double _linear_acceleration_covariance_type;
      std::vector<_linear_acceleration_covariance_type> linear_acceleration_covariance;



    Imu():
      header(),
      orientation(),
      orientation_covariance(9, 0.0),
      angular_velocity(),
      angular_velocity_covariance(9, 0.0),
      linear_acceleration(),
      linear_acceleration_covariance(9, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->orientation.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->orientation_covariance.data(), 9 * 8);
      __offset__ += 9 * 8;
      __offset__ += this->angular_velocity.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->angular_velocity_covariance.data(), 9 * 8);
      __offset__ += 9 * 8;
      __offset__ += this->linear_acceleration.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->linear_acceleration_covariance.data(), 9 * 8);
      __offset__ += 9 * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->orientation.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->orientation_covariance.data(), __inbuffer__ + __offset__, 9 * 8);
      __offset__ += 9 * 8;
      __offset__ += this->angular_velocity.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->angular_velocity_covariance.data(), __inbuffer__ + __offset__, 9 * 8);
      __offset__ += 9 * 8;
      __offset__ += this->linear_acceleration.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->linear_acceleration_covariance.data(), __inbuffer__ + __offset__, 9 * 8);
      __offset__ += 9 * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->orientation.serializedLength();
      __length_ += 9 * 8;
      __length_ += this->angular_velocity.serializedLength();
      __length_ += 9 * 8;
      __length_ += this->linear_acceleration.serializedLength();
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
        ((Imu*)__msg__)->header.parse(&((Imu*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_orientation__;
        mros::json::Writer::Write(__root__["orientation"], __stream_orientation__);
        ((Imu*)__msg__)->orientation.parse(&((Imu*)__msg__)->orientation, __stream_orientation__.str());
        mros::json::Array __array_orientation_covariance__ = mros::json::Array(__root__["orientation_covariance"]);
        ((Imu*)__msg__)->orientation_covariance.resize(9); 
        for( uint32_t i = 0; i < __array_orientation_covariance__.Size() && i < 9; i++) {
          ((Imu*)__msg__)->orientation_covariance[i] = mros::json::Number(__root__["orientation_covariance"][i]).Value();
        }
        std::stringstream __stream_angular_velocity__;
        mros::json::Writer::Write(__root__["angular_velocity"], __stream_angular_velocity__);
        ((Imu*)__msg__)->angular_velocity.parse(&((Imu*)__msg__)->angular_velocity, __stream_angular_velocity__.str());
        mros::json::Array __array_angular_velocity_covariance__ = mros::json::Array(__root__["angular_velocity_covariance"]);
        ((Imu*)__msg__)->angular_velocity_covariance.resize(9); 
        for( uint32_t i = 0; i < __array_angular_velocity_covariance__.Size() && i < 9; i++) {
          ((Imu*)__msg__)->angular_velocity_covariance[i] = mros::json::Number(__root__["angular_velocity_covariance"][i]).Value();
        }
        std::stringstream __stream_linear_acceleration__;
        mros::json::Writer::Write(__root__["linear_acceleration"], __stream_linear_acceleration__);
        ((Imu*)__msg__)->linear_acceleration.parse(&((Imu*)__msg__)->linear_acceleration, __stream_linear_acceleration__.str());
        mros::json::Array __array_linear_acceleration_covariance__ = mros::json::Array(__root__["linear_acceleration_covariance"]);
        ((Imu*)__msg__)->linear_acceleration_covariance.resize(9); 
        for( uint32_t i = 0; i < __array_linear_acceleration_covariance__.Size() && i < 9; i++) {
          ((Imu*)__msg__)->linear_acceleration_covariance[i] = mros::json::Number(__root__["linear_acceleration_covariance"][i]).Value();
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
      __echo__ += "\"orientation\":";
      __echo__ += this->orientation.echo();
      __echo__ += ",";
      __echo__ += "\"orientation_covariance\":[";
      for( uint32_t i = 0; i < 9; i++) {
        if( i == (9 - 1)) {
          std::stringstream ss_orientation_covariancei; ss_orientation_covariancei << orientation_covariance[i] <<"";
          __echo__ += ss_orientation_covariancei.str();
        } else {
          std::stringstream ss_orientation_covariancei; ss_orientation_covariancei << orientation_covariance[i] <<",";
          __echo__ += ss_orientation_covariancei.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"angular_velocity\":";
      __echo__ += this->angular_velocity.echo();
      __echo__ += ",";
      __echo__ += "\"angular_velocity_covariance\":[";
      for( uint32_t i = 0; i < 9; i++) {
        if( i == (9 - 1)) {
          std::stringstream ss_angular_velocity_covariancei; ss_angular_velocity_covariancei << angular_velocity_covariance[i] <<"";
          __echo__ += ss_angular_velocity_covariancei.str();
        } else {
          std::stringstream ss_angular_velocity_covariancei; ss_angular_velocity_covariancei << angular_velocity_covariance[i] <<",";
          __echo__ += ss_angular_velocity_covariancei.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"linear_acceleration\":";
      __echo__ += this->linear_acceleration.echo();
      __echo__ += ",";
      __echo__ += "\"linear_acceleration_covariance\":[";
      for( uint32_t i = 0; i < 9; i++) {
        if( i == (9 - 1)) {
          std::stringstream ss_linear_acceleration_covariancei; ss_linear_acceleration_covariancei << linear_acceleration_covariance[i] <<"";
          __echo__ += ss_linear_acceleration_covariancei.str();
        } else {
          std::stringstream ss_linear_acceleration_covariancei; ss_linear_acceleration_covariancei << linear_acceleration_covariance[i] <<",";
          __echo__ += ss_linear_acceleration_covariancei.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "sensor_msgs/Imu"; }
    static std::string getTypeStatic(){ return "sensor_msgs/Imu"; }
    virtual const std::string getMD5() const { return "6a62c6daae103f4ff57a132d6f95cec2"; }
    static std::string getMD5Static(){ return "6a62c6daae103f4ff57a132d6f95cec2"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ngeometry_msgs/Quaternion orientation\nfloat64[9] orientation_covariance\ngeometry_msgs/Vector3 angular_velocity\nfloat64[9] angular_velocity_covariance\ngeometry_msgs/Vector3 linear_acceleration\nfloat64[9] linear_acceleration_covariance\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ngeometry_msgs/Quaternion orientation\nfloat64[9] orientation_covariance\ngeometry_msgs/Vector3 angular_velocity\nfloat64[9] angular_velocity_covariance\ngeometry_msgs/Vector3 linear_acceleration\nfloat64[9] linear_acceleration_covariance\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::sensor_msgs::Imu> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::Imu const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::Imu> ImuPtr;
typedef std::shared_ptr<mros::sensor_msgs::Imu const> ImuConstPtr;

}
}
#endif
