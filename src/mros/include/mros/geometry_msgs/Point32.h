#ifndef _MROS_MSG_geometry_msgs_Point32_h
#define _MROS_MSG_geometry_msgs_Point32_h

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

  class Point32 : public mros::Msg
  {
    public:
      typedef float _x_type;
      _x_type x;
      typedef float _y_type;
      _y_type y;
      typedef float _z_type;
      _z_type z;



    Point32():
      x(0),
      y(0),
      z(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &x, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &y, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &z, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&x, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&y, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&z, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((Point32*)__msg__)->x = mros::json::Number(__root__["x"]).Value();
        ((Point32*)__msg__)->y = mros::json::Number(__root__["y"]).Value();
        ((Point32*)__msg__)->z = mros::json::Number(__root__["z"]).Value();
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
      std::stringstream ss_z; ss_z << "\"z\":" << z <<"";
      __echo__ += ss_z.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "geometry_msgs/Point32"; }
    static std::string getTypeStatic(){ return "geometry_msgs/Point32"; }
    virtual const std::string getMD5() const { return "cc153912f1453b708d221682bc23d9ac"; }
    static std::string getMD5Static(){ return "cc153912f1453b708d221682bc23d9ac"; }
    virtual const std::string getDefinition() const { return "float32 x\nfloat32 y\nfloat32 z\n"; }
    static std::string getDefinitionStatic(){ return "float32 x\nfloat32 y\nfloat32 z\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::geometry_msgs::Point32> Ptr;
    typedef std::shared_ptr<mros::geometry_msgs::Point32 const> ConstPtr;
  };


typedef std::shared_ptr<mros::geometry_msgs::Point32> Point32Ptr;
typedef std::shared_ptr<mros::geometry_msgs::Point32 const> Point32ConstPtr;

}
}
#endif
