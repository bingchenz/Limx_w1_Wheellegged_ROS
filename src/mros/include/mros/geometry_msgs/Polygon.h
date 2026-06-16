#ifndef _MROS_MSG_geometry_msgs_Polygon_h
#define _MROS_MSG_geometry_msgs_Polygon_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Point32.h"

namespace mros
{
namespace geometry_msgs
{

  class Polygon : public mros::Msg
  {
    public:
      typedef mros::geometry_msgs::Point32 _points_type;
      std::vector<_points_type> points;



    Polygon():
      points(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __points_length__ = this->points.size();
      memcpy(__outbuffer__ + __offset__, &__points_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __points_length__; i++) {
        __offset__ += this->points[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __points_length__ = 0; 
      memcpy(&__points_length__, __inbuffer__ + __offset__, 4);
      this->points.resize(__points_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __points_length__; i++) {
        __offset__ += this->points[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __points_length__ = this->points.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __points_length__; i++) {
        __length_ += this->points[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_points__ = mros::json::Array(__root__["points"]);
        ((Polygon*)__msg__)->points.resize(__array_points__.Size()); 
        for( uint32_t i = 0; i < __array_points__.Size(); i++) {
          std::stringstream __stream_points__;
          mros::json::Writer::Write(__root__["points"][i], __stream_points__);
          ((Polygon*)__msg__)->points[i].parse(&((Polygon*)__msg__)->points[i], __stream_points__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __points_length__ = this->points.size();
      __echo__ += "\"points\":[";
      for( uint32_t i = 0; i < __points_length__; i++) {
        if( i == (__points_length__ - 1)) {
          __echo__ += this->points[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->points[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "geometry_msgs/Polygon"; }
    static std::string getTypeStatic(){ return "geometry_msgs/Polygon"; }
    virtual const std::string getMD5() const { return "cd60a26494a087f577976f0329fa120e"; }
    static std::string getMD5Static(){ return "cd60a26494a087f577976f0329fa120e"; }
    virtual const std::string getDefinition() const { return "geometry_msgs/Point32[] points\n================================================================================\nMSG: geometry_msgs/Point32\nfloat32 x\nfloat32 y\nfloat32 z\n"; }
    static std::string getDefinitionStatic(){ return "geometry_msgs/Point32[] points\n================================================================================\nMSG: geometry_msgs/Point32\nfloat32 x\nfloat32 y\nfloat32 z\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::geometry_msgs::Polygon> Ptr;
    typedef std::shared_ptr<mros::geometry_msgs::Polygon const> ConstPtr;
  };


typedef std::shared_ptr<mros::geometry_msgs::Polygon> PolygonPtr;
typedef std::shared_ptr<mros::geometry_msgs::Polygon const> PolygonConstPtr;

}
}
#endif
