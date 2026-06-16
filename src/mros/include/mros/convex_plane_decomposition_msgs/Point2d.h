#ifndef _MROS_MSG_convex_plane_decomposition_msgs_Point2d_h
#define _MROS_MSG_convex_plane_decomposition_msgs_Point2d_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace convex_plane_decomposition_msgs
{

  class Point2d : public mros::Msg
  {
    public:
      typedef float _x_type;
      _x_type x;
      typedef float _y_type;
      _y_type y;



    Point2d():
      x(0),
      y(0)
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
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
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
        ((Point2d*)__msg__)->x = mros::json::Number(__root__["x"]).Value();
        ((Point2d*)__msg__)->y = mros::json::Number(__root__["y"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_x; ss_x << "\"x\":" << x <<",";
      __echo__ += ss_x.str();
      std::stringstream ss_y; ss_y << "\"y\":" << y <<"";
      __echo__ += ss_y.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "convex_plane_decomposition_msgs/Point2d"; }
    static std::string getTypeStatic(){ return "convex_plane_decomposition_msgs/Point2d"; }
    virtual const std::string getMD5() const { return "ff8d7d66dd3e4b731ef14a45d38888b6"; }
    static std::string getMD5Static(){ return "ff8d7d66dd3e4b731ef14a45d38888b6"; }
    virtual const std::string getDefinition() const { return "float32 x\nfloat32 y\n"; }
    static std::string getDefinitionStatic(){ return "float32 x\nfloat32 y\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::Point2d> Ptr;
    typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::Point2d const> ConstPtr;
  };


typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::Point2d> Point2dPtr;
typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::Point2d const> Point2dConstPtr;

}
}
#endif
