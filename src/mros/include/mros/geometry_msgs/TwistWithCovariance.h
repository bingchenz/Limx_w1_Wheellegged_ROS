#ifndef _MROS_MSG_geometry_msgs_TwistWithCovariance_h
#define _MROS_MSG_geometry_msgs_TwistWithCovariance_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Twist.h"

namespace mros
{
namespace geometry_msgs
{

  class TwistWithCovariance : public mros::Msg
  {
    public:
      typedef mros::geometry_msgs::Twist _twist_type;
      _twist_type twist;
      typedef double _covariance_type;
      std::vector<_covariance_type> covariance;



    TwistWithCovariance():
      twist(),
      covariance(36, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->twist.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->covariance.data(), 36 * 8);
      __offset__ += 36 * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->twist.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->covariance.data(), __inbuffer__ + __offset__, 36 * 8);
      __offset__ += 36 * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->twist.serializedLength();
      __length_ += 36 * 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_twist__;
        mros::json::Writer::Write(__root__["twist"], __stream_twist__);
        ((TwistWithCovariance*)__msg__)->twist.parse(&((TwistWithCovariance*)__msg__)->twist, __stream_twist__.str());
        mros::json::Array __array_covariance__ = mros::json::Array(__root__["covariance"]);
        ((TwistWithCovariance*)__msg__)->covariance.resize(36); 
        for( uint32_t i = 0; i < __array_covariance__.Size() && i < 36; i++) {
          ((TwistWithCovariance*)__msg__)->covariance[i] = mros::json::Number(__root__["covariance"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"twist\":";
      __echo__ += this->twist.echo();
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
    virtual const std::string getType() const { return "geometry_msgs/TwistWithCovariance"; }
    static std::string getTypeStatic(){ return "geometry_msgs/TwistWithCovariance"; }
    virtual const std::string getMD5() const { return "1fe8a28e6890a4cc3ae4c3ca5c7d82e6"; }
    static std::string getMD5Static(){ return "1fe8a28e6890a4cc3ae4c3ca5c7d82e6"; }
    virtual const std::string getDefinition() const { return "geometry_msgs/Twist twist\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "geometry_msgs/Twist twist\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::geometry_msgs::TwistWithCovariance> Ptr;
    typedef std::shared_ptr<mros::geometry_msgs::TwistWithCovariance const> ConstPtr;
  };


typedef std::shared_ptr<mros::geometry_msgs::TwistWithCovariance> TwistWithCovariancePtr;
typedef std::shared_ptr<mros::geometry_msgs::TwistWithCovariance const> TwistWithCovarianceConstPtr;

}
}
#endif
