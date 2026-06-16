#ifndef _MROS_MSG_geometry_msgs_Quaternion_h
#define _MROS_MSG_geometry_msgs_Quaternion_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace geometry_msgs
{

  class Quaternion : public mros::Msg
  {
    public:
      typedef double _x_type;
      _x_type x;
      typedef double _y_type;
      _y_type y;
      typedef double _z_type;
      _z_type z;
      typedef double _w_type;
      _w_type w;



    Quaternion():
      x(0),
      y(0),
      z(0),
      w(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &x, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &y, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &z, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &w, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&x, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&y, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&z, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&w, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 8;
      __length_ += 8;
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
        ((Quaternion*)__msg__)->x = mros::json::Number(__root__["x"]).Value();
        ((Quaternion*)__msg__)->y = mros::json::Number(__root__["y"]).Value();
        ((Quaternion*)__msg__)->z = mros::json::Number(__root__["z"]).Value();
        ((Quaternion*)__msg__)->w = mros::json::Number(__root__["w"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_x; ss_x << "\"x\":" << x <<",";
      __echo__ += ss_x.str();
      std::stringstream ss_y; ss_y << "\"y\":" << y <<",";
      __echo__ += ss_y.str();
      std::stringstream ss_z; ss_z << "\"z\":" << z <<",";
      __echo__ += ss_z.str();
      std::stringstream ss_w; ss_w << "\"w\":" << w <<"";
      __echo__ += ss_w.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "geometry_msgs/Quaternion"; }
    static std::string getTypeStatic(){ return "geometry_msgs/Quaternion"; }
    virtual const std::string getMD5() const { return "a779879fadf0160734f906b8c19c7004"; }
    static std::string getMD5Static(){ return "a779879fadf0160734f906b8c19c7004"; }
    virtual const std::string getDefinition() const { return "float64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "float64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::geometry_msgs::Quaternion> Ptr;
    typedef std::shared_ptr<mros::geometry_msgs::Quaternion const> ConstPtr;
  };


typedef std::shared_ptr<mros::geometry_msgs::Quaternion> QuaternionPtr;
typedef std::shared_ptr<mros::geometry_msgs::Quaternion const> QuaternionConstPtr;

}
}
#endif
