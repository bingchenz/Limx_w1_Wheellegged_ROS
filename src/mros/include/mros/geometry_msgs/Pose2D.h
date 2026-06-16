#ifndef _MROS_MSG_geometry_msgs_Pose2D_h
#define _MROS_MSG_geometry_msgs_Pose2D_h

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

  class Pose2D : public mros::Msg
  {
    public:
      typedef double _x_type;
      _x_type x;
      typedef double _y_type;
      _y_type y;
      typedef double _theta_type;
      _theta_type theta;



    Pose2D():
      x(0),
      y(0),
      theta(0)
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
      memcpy(__outbuffer__ + __offset__, &theta, 8);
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
      memcpy(&theta, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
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
        ((Pose2D*)__msg__)->x = mros::json::Number(__root__["x"]).Value();
        ((Pose2D*)__msg__)->y = mros::json::Number(__root__["y"]).Value();
        ((Pose2D*)__msg__)->theta = mros::json::Number(__root__["theta"]).Value();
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
      std::stringstream ss_theta; ss_theta << "\"theta\":" << theta <<"";
      __echo__ += ss_theta.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "geometry_msgs/Pose2D"; }
    static std::string getTypeStatic(){ return "geometry_msgs/Pose2D"; }
    virtual const std::string getMD5() const { return "938fa65709584ad8e77d238529be13b8"; }
    static std::string getMD5Static(){ return "938fa65709584ad8e77d238529be13b8"; }
    virtual const std::string getDefinition() const { return "float64 x\nfloat64 y\nfloat64 theta\n"; }
    static std::string getDefinitionStatic(){ return "float64 x\nfloat64 y\nfloat64 theta\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::geometry_msgs::Pose2D> Ptr;
    typedef std::shared_ptr<mros::geometry_msgs::Pose2D const> ConstPtr;
  };


typedef std::shared_ptr<mros::geometry_msgs::Pose2D> Pose2DPtr;
typedef std::shared_ptr<mros::geometry_msgs::Pose2D const> Pose2DConstPtr;

}
}
#endif
