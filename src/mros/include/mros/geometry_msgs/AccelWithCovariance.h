#ifndef _MROS_MSG_geometry_msgs_AccelWithCovariance_h
#define _MROS_MSG_geometry_msgs_AccelWithCovariance_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Accel.h"

namespace mros
{
namespace geometry_msgs
{

  class AccelWithCovariance : public mros::Msg
  {
    public:
      typedef mros::geometry_msgs::Accel _accel_type;
      _accel_type accel;
      typedef double _covariance_type;
      std::vector<_covariance_type> covariance;



    AccelWithCovariance():
      accel(),
      covariance(36, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->accel.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->covariance.data(), 36 * 8);
      __offset__ += 36 * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->accel.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->covariance.data(), __inbuffer__ + __offset__, 36 * 8);
      __offset__ += 36 * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->accel.serializedLength();
      __length_ += 36 * 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_accel__;
        mros::json::Writer::Write(__root__["accel"], __stream_accel__);
        ((AccelWithCovariance*)__msg__)->accel.parse(&((AccelWithCovariance*)__msg__)->accel, __stream_accel__.str());
        mros::json::Array __array_covariance__ = mros::json::Array(__root__["covariance"]);
        ((AccelWithCovariance*)__msg__)->covariance.resize(36); 
        for( uint32_t i = 0; i < __array_covariance__.Size() && i < 36; i++) {
          ((AccelWithCovariance*)__msg__)->covariance[i] = mros::json::Number(__root__["covariance"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"accel\":";
      __echo__ += this->accel.echo();
      __echo__ += ",";
      __echo__ += "\"covariance\":[";
      for( uint32_t i = 0; i < 36; i++) {
        if( i == (36 - 1)) {
          std::stringstream ss_covariancei; ss_covariancei << covariance[i] <<"";
          __echo__ += ss_covariancei.str();
        } else {
          std::stringstream ss_covariancei; ss_covariancei << covariance[i] <<",";
          __echo__ += ss_covariancei.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "geometry_msgs/AccelWithCovariance"; }
    static std::string getTypeStatic(){ return "geometry_msgs/AccelWithCovariance"; }
    virtual const std::string getMD5() const { return "ad5a718d699c6be72a02b8d6a139f334"; }
    static std::string getMD5Static(){ return "ad5a718d699c6be72a02b8d6a139f334"; }
    virtual const std::string getDefinition() const { return "geometry_msgs/Accel accel\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Accel\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "geometry_msgs/Accel accel\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Accel\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::geometry_msgs::AccelWithCovariance> Ptr;
    typedef std::shared_ptr<mros::geometry_msgs::AccelWithCovariance const> ConstPtr;
  };


typedef std::shared_ptr<mros::geometry_msgs::AccelWithCovariance> AccelWithCovariancePtr;
typedef std::shared_ptr<mros::geometry_msgs::AccelWithCovariance const> AccelWithCovarianceConstPtr;

}
}
#endif
