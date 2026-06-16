#ifndef _MROS_MSG_geometry_msgs_Accel_h
#define _MROS_MSG_geometry_msgs_Accel_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Vector3.h"

namespace mros
{
namespace geometry_msgs
{

  class Accel : public mros::Msg
  {
    public:
      typedef mros::geometry_msgs::Vector3 _linear_type;
      _linear_type linear;
      typedef mros::geometry_msgs::Vector3 _angular_type;
      _angular_type angular;



    Accel():
      linear(),
      angular()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->linear.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->angular.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->linear.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->angular.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->linear.serializedLength();
      __length_ += this->angular.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_linear__;
        mros::json::Writer::Write(__root__["linear"], __stream_linear__);
        ((Accel*)__msg__)->linear.parse(&((Accel*)__msg__)->linear, __stream_linear__.str());
        std::stringstream __stream_angular__;
        mros::json::Writer::Write(__root__["angular"], __stream_angular__);
        ((Accel*)__msg__)->angular.parse(&((Accel*)__msg__)->angular, __stream_angular__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"linear\":";
      __echo__ += this->linear.echo();
      __echo__ += ",";
      __echo__ += "\"angular\":";
      __echo__ += this->angular.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "geometry_msgs/Accel"; }
    static std::string getTypeStatic(){ return "geometry_msgs/Accel"; }
    virtual const std::string getMD5() const { return "9f195f881246fdfa2798d1d3eebca84a"; }
    static std::string getMD5Static(){ return "9f195f881246fdfa2798d1d3eebca84a"; }
    virtual const std::string getDefinition() const { return "geometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "geometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::geometry_msgs::Accel> Ptr;
    typedef std::shared_ptr<mros::geometry_msgs::Accel const> ConstPtr;
  };


typedef std::shared_ptr<mros::geometry_msgs::Accel> AccelPtr;
typedef std::shared_ptr<mros::geometry_msgs::Accel const> AccelConstPtr;

}
}
#endif
