#ifndef _MROS_MSG_geometry_msgs_PoseWithCovariance_h
#define _MROS_MSG_geometry_msgs_PoseWithCovariance_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Pose.h"

namespace mros
{
namespace geometry_msgs
{

  class PoseWithCovariance : public mros::Msg
  {
    public:
      typedef mros::geometry_msgs::Pose _pose_type;
      _pose_type pose;
      typedef double _covariance_type;
      std::vector<_covariance_type> covariance;



    PoseWithCovariance():
      pose(),
      covariance(36, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->covariance.data(), 36 * 8);
      __offset__ += 36 * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->covariance.data(), __inbuffer__ + __offset__, 36 * 8);
      __offset__ += 36 * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->pose.serializedLength();
      __length_ += 36 * 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_pose__;
        mros::json::Writer::Write(__root__["pose"], __stream_pose__);
        ((PoseWithCovariance*)__msg__)->pose.parse(&((PoseWithCovariance*)__msg__)->pose, __stream_pose__.str());
        mros::json::Array __array_covariance__ = mros::json::Array(__root__["covariance"]);
        ((PoseWithCovariance*)__msg__)->covariance.resize(36); 
        for( uint32_t i = 0; i < __array_covariance__.Size() && i < 36; i++) {
          ((PoseWithCovariance*)__msg__)->covariance[i] = mros::json::Number(__root__["covariance"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"pose\":";
      __echo__ += this->pose.echo();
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
    virtual const std::string getType() const { return "geometry_msgs/PoseWithCovariance"; }
    static std::string getTypeStatic(){ return "geometry_msgs/PoseWithCovariance"; }
    virtual const std::string getMD5() const { return "c23e848cf1b7533a8d7c259073a97e6f"; }
    static std::string getMD5Static(){ return "c23e848cf1b7533a8d7c259073a97e6f"; }
    virtual const std::string getDefinition() const { return "geometry_msgs/Pose pose\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "geometry_msgs/Pose pose\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::geometry_msgs::PoseWithCovariance> Ptr;
    typedef std::shared_ptr<mros::geometry_msgs::PoseWithCovariance const> ConstPtr;
  };


typedef std::shared_ptr<mros::geometry_msgs::PoseWithCovariance> PoseWithCovariancePtr;
typedef std::shared_ptr<mros::geometry_msgs::PoseWithCovariance const> PoseWithCovarianceConstPtr;

}
}
#endif
