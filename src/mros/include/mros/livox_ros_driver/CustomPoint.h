#ifndef _MROS_MSG_livox_ros_driver_CustomPoint_h
#define _MROS_MSG_livox_ros_driver_CustomPoint_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace livox_ros_driver
{

  class CustomPoint : public mros::Msg
  {
    public:
      typedef uint32_t _offset_time_type;
      _offset_time_type offset_time;
      typedef float _x_type;
      _x_type x;
      typedef float _y_type;
      _y_type y;
      typedef float _z_type;
      _z_type z;
      typedef uint8_t _reflectivity_type;
      _reflectivity_type reflectivity;
      typedef uint8_t _tag_type;
      _tag_type tag;
      typedef uint8_t _line_type;
      _line_type line;



    CustomPoint():
      offset_time(0),
      x(0),
      y(0),
      z(0),
      reflectivity(0),
      tag(0),
      line(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &offset_time, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &x, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &y, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &z, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &reflectivity, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &tag, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &line, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&offset_time, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&x, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&y, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&z, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&reflectivity, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&tag, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&line, __inbuffer__ + __offset__, 1);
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
      __length_ += 1;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((CustomPoint*)__msg__)->offset_time = mros::json::Number(__root__["offset_time"]).Value();
        ((CustomPoint*)__msg__)->x = mros::json::Number(__root__["x"]).Value();
        ((CustomPoint*)__msg__)->y = mros::json::Number(__root__["y"]).Value();
        ((CustomPoint*)__msg__)->z = mros::json::Number(__root__["z"]).Value();
        ((CustomPoint*)__msg__)->reflectivity = mros::json::Number(__root__["reflectivity"]).Value();
        ((CustomPoint*)__msg__)->tag = mros::json::Number(__root__["tag"]).Value();
        ((CustomPoint*)__msg__)->line = mros::json::Number(__root__["line"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_offset_time; ss_offset_time << "\"offset_time\":" << offset_time <<",";
      __echo__ += ss_offset_time.str();
      std::stringstream ss_x; ss_x << "\"x\":" << x <<",";
      __echo__ += ss_x.str();
      std::stringstream ss_y; ss_y << "\"y\":" << y <<",";
      __echo__ += ss_y.str();
      std::stringstream ss_z; ss_z << "\"z\":" << z <<",";
      __echo__ += ss_z.str();
      std::stringstream ss_reflectivity; ss_reflectivity << "\"reflectivity\":" << (uint16_t)reflectivity <<",";
      __echo__ += ss_reflectivity.str();
      std::stringstream ss_tag; ss_tag << "\"tag\":" << (uint16_t)tag <<",";
      __echo__ += ss_tag.str();
      std::stringstream ss_line; ss_line << "\"line\":" << (uint16_t)line <<"";
      __echo__ += ss_line.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "livox_ros_driver/CustomPoint"; }
    static std::string getTypeStatic(){ return "livox_ros_driver/CustomPoint"; }
    virtual const std::string getMD5() const { return "109a3cc548bb1f96626be89a5008bd6d"; }
    static std::string getMD5Static(){ return "109a3cc548bb1f96626be89a5008bd6d"; }
    virtual const std::string getDefinition() const { return "uint32 offset_time\nfloat32 x\nfloat32 y\nfloat32 z\nuint8 reflectivity\nuint8 tag\nuint8 line\n"; }
    static std::string getDefinitionStatic(){ return "uint32 offset_time\nfloat32 x\nfloat32 y\nfloat32 z\nuint8 reflectivity\nuint8 tag\nuint8 line\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::livox_ros_driver::CustomPoint> Ptr;
    typedef std::shared_ptr<mros::livox_ros_driver::CustomPoint const> ConstPtr;
  };


typedef std::shared_ptr<mros::livox_ros_driver::CustomPoint> CustomPointPtr;
typedef std::shared_ptr<mros::livox_ros_driver::CustomPoint const> CustomPointConstPtr;

}
}
#endif
