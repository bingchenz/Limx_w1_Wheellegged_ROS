#ifndef _MROS_MSG_sensor_msgs_RegionOfInterest_h
#define _MROS_MSG_sensor_msgs_RegionOfInterest_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace sensor_msgs
{

  class RegionOfInterest : public mros::Msg
  {
    public:
      typedef uint32_t _x_offset_type;
      _x_offset_type x_offset;
      typedef uint32_t _y_offset_type;
      _y_offset_type y_offset;
      typedef uint32_t _height_type;
      _height_type height;
      typedef uint32_t _width_type;
      _width_type width;
      typedef bool _do_rectify_type;
      _do_rectify_type do_rectify;



    RegionOfInterest():
      x_offset(0),
      y_offset(0),
      height(0),
      width(0),
      do_rectify(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &x_offset, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &y_offset, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &height, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &width, 4);
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_do_rectify__;
      __u_do_rectify__.real__ = this->do_rectify;
      *(__outbuffer__ + __offset__ + 0) = (__u_do_rectify__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&x_offset, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&y_offset, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&height, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&width, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_do_rectify__;
      __u_do_rectify__.base__ = 0;
      __u_do_rectify__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->do_rectify = __u_do_rectify__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((RegionOfInterest*)__msg__)->x_offset = mros::json::Number(__root__["x_offset"]).Value();
        ((RegionOfInterest*)__msg__)->y_offset = mros::json::Number(__root__["y_offset"]).Value();
        ((RegionOfInterest*)__msg__)->height = mros::json::Number(__root__["height"]).Value();
        ((RegionOfInterest*)__msg__)->width = mros::json::Number(__root__["width"]).Value();
        ((RegionOfInterest*)__msg__)->do_rectify = mros::json::Number(__root__["do_rectify"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_x_offset; ss_x_offset << "\"x_offset\":" << x_offset <<",";
      __echo__ += ss_x_offset.str();
      std::stringstream ss_y_offset; ss_y_offset << "\"y_offset\":" << y_offset <<",";
      __echo__ += ss_y_offset.str();
      std::stringstream ss_height; ss_height << "\"height\":" << height <<",";
      __echo__ += ss_height.str();
      std::stringstream ss_width; ss_width << "\"width\":" << width <<",";
      __echo__ += ss_width.str();
      std::stringstream ss_do_rectify; ss_do_rectify << "\"do_rectify\":" << do_rectify <<"";
      __echo__ += ss_do_rectify.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "sensor_msgs/RegionOfInterest"; }
    static std::string getTypeStatic(){ return "sensor_msgs/RegionOfInterest"; }
    virtual const std::string getMD5() const { return "bdb633039d588fcccb441a4d43ccfe09"; }
    static std::string getMD5Static(){ return "bdb633039d588fcccb441a4d43ccfe09"; }
    virtual const std::string getDefinition() const { return "uint32 x_offset\nuint32 y_offset\nuint32 height\nuint32 width\nbool do_rectify\n"; }
    static std::string getDefinitionStatic(){ return "uint32 x_offset\nuint32 y_offset\nuint32 height\nuint32 width\nbool do_rectify\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::sensor_msgs::RegionOfInterest> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::RegionOfInterest const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::RegionOfInterest> RegionOfInterestPtr;
typedef std::shared_ptr<mros::sensor_msgs::RegionOfInterest const> RegionOfInterestConstPtr;

}
}
#endif
