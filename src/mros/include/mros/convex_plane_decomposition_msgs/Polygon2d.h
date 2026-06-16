#ifndef _MROS_MSG_convex_plane_decomposition_msgs_Polygon2d_h
#define _MROS_MSG_convex_plane_decomposition_msgs_Polygon2d_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/convex_plane_decomposition_msgs/Point2d.h"

namespace mros
{
namespace convex_plane_decomposition_msgs
{

  class Polygon2d : public mros::Msg
  {
    public:
      typedef mros::convex_plane_decomposition_msgs::Point2d _points_type;
      std::vector<_points_type> points;



    Polygon2d():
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
        ((Polygon2d*)__msg__)->points.resize(__array_points__.Size()); 
        for( uint32_t i = 0; i < __array_points__.Size(); i++) {
          std::stringstream __stream_points__;
          mros::json::Writer::Write(__root__["points"][i], __stream_points__);
          ((Polygon2d*)__msg__)->points[i].parse(&((Polygon2d*)__msg__)->points[i], __stream_points__.str());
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
    virtual const std::string getType() const { return "convex_plane_decomposition_msgs/Polygon2d"; }
    static std::string getTypeStatic(){ return "convex_plane_decomposition_msgs/Polygon2d"; }
    virtual const std::string getMD5() const { return "0083ddac30f807eeef29c66ffedb79c7"; }
    static std::string getMD5Static(){ return "0083ddac30f807eeef29c66ffedb79c7"; }
    virtual const std::string getDefinition() const { return "convex_plane_decomposition_msgs/Point2d[] points\n================================================================================\nMSG: convex_plane_decomposition_msgs/Point2d\nfloat32 x\nfloat32 y\n"; }
    static std::string getDefinitionStatic(){ return "convex_plane_decomposition_msgs/Point2d[] points\n================================================================================\nMSG: convex_plane_decomposition_msgs/Point2d\nfloat32 x\nfloat32 y\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::Polygon2d> Ptr;
    typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::Polygon2d const> ConstPtr;
  };


typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::Polygon2d> Polygon2dPtr;
typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::Polygon2d const> Polygon2dConstPtr;

}
}
#endif
