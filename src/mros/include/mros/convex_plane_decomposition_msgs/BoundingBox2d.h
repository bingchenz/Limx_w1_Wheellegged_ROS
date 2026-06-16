#ifndef _MROS_MSG_convex_plane_decomposition_msgs_BoundingBox2d_h
#define _MROS_MSG_convex_plane_decomposition_msgs_BoundingBox2d_h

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

  class BoundingBox2d : public mros::Msg
  {
    public:
      typedef float _min_x_type;
      _min_x_type min_x;
      typedef float _min_y_type;
      _min_y_type min_y;
      typedef float _max_x_type;
      _max_x_type max_x;
      typedef float _max_y_type;
      _max_y_type max_y;



    BoundingBox2d():
      min_x(0),
      min_y(0),
      max_x(0),
      max_y(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &min_x, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &min_y, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &max_x, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &max_y, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&min_x, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&min_y, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&max_x, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&max_y, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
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
        ((BoundingBox2d*)__msg__)->min_x = mros::json::Number(__root__["min_x"]).Value();
        ((BoundingBox2d*)__msg__)->min_y = mros::json::Number(__root__["min_y"]).Value();
        ((BoundingBox2d*)__msg__)->max_x = mros::json::Number(__root__["max_x"]).Value();
        ((BoundingBox2d*)__msg__)->max_y = mros::json::Number(__root__["max_y"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_min_x; ss_min_x << "\"min_x\":" << min_x <<",";
      __echo__ += ss_min_x.str();
      std::stringstream ss_min_y; ss_min_y << "\"min_y\":" << min_y <<",";
      __echo__ += ss_min_y.str();
      std::stringstream ss_max_x; ss_max_x << "\"max_x\":" << max_x <<",";
      __echo__ += ss_max_x.str();
      std::stringstream ss_max_y; ss_max_y << "\"max_y\":" << max_y <<"";
      __echo__ += ss_max_y.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "convex_plane_decomposition_msgs/BoundingBox2d"; }
    static std::string getTypeStatic(){ return "convex_plane_decomposition_msgs/BoundingBox2d"; }
    virtual const std::string getMD5() const { return "882c57bd03c558cc1c0ff70ad4c5ef0e"; }
    static std::string getMD5Static(){ return "882c57bd03c558cc1c0ff70ad4c5ef0e"; }
    virtual const std::string getDefinition() const { return "float32 min_x\nfloat32 min_y\nfloat32 max_x\nfloat32 max_y\n"; }
    static std::string getDefinitionStatic(){ return "float32 min_x\nfloat32 min_y\nfloat32 max_x\nfloat32 max_y\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::BoundingBox2d> Ptr;
    typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::BoundingBox2d const> ConstPtr;
  };


typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::BoundingBox2d> BoundingBox2dPtr;
typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::BoundingBox2d const> BoundingBox2dConstPtr;

}
}
#endif
