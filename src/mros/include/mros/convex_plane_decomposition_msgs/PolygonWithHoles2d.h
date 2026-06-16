#ifndef _MROS_MSG_convex_plane_decomposition_msgs_PolygonWithHoles2d_h
#define _MROS_MSG_convex_plane_decomposition_msgs_PolygonWithHoles2d_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/convex_plane_decomposition_msgs/Polygon2d.h"

namespace mros
{
namespace convex_plane_decomposition_msgs
{

  class PolygonWithHoles2d : public mros::Msg
  {
    public:
      typedef mros::convex_plane_decomposition_msgs::Polygon2d _outer_boundary_type;
      _outer_boundary_type outer_boundary;
      typedef mros::convex_plane_decomposition_msgs::Polygon2d _holes_type;
      std::vector<_holes_type> holes;



    PolygonWithHoles2d():
      outer_boundary(),
      holes(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->outer_boundary.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __holes_length__ = this->holes.size();
      memcpy(__outbuffer__ + __offset__, &__holes_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __holes_length__; i++) {
        __offset__ += this->holes[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->outer_boundary.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __holes_length__ = 0; 
      memcpy(&__holes_length__, __inbuffer__ + __offset__, 4);
      this->holes.resize(__holes_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __holes_length__; i++) {
        __offset__ += this->holes[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->outer_boundary.serializedLength();
      uint32_t __holes_length__ = this->holes.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __holes_length__; i++) {
        __length_ += this->holes[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_outer_boundary__;
        mros::json::Writer::Write(__root__["outer_boundary"], __stream_outer_boundary__);
        ((PolygonWithHoles2d*)__msg__)->outer_boundary.parse(&((PolygonWithHoles2d*)__msg__)->outer_boundary, __stream_outer_boundary__.str());
        mros::json::Array __array_holes__ = mros::json::Array(__root__["holes"]);
        ((PolygonWithHoles2d*)__msg__)->holes.resize(__array_holes__.Size()); 
        for( uint32_t i = 0; i < __array_holes__.Size(); i++) {
          std::stringstream __stream_holes__;
          mros::json::Writer::Write(__root__["holes"][i], __stream_holes__);
          ((PolygonWithHoles2d*)__msg__)->holes[i].parse(&((PolygonWithHoles2d*)__msg__)->holes[i], __stream_holes__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"outer_boundary\":";
      __echo__ += this->outer_boundary.echo();
      __echo__ += ",";
      uint32_t __holes_length__ = this->holes.size();
      __echo__ += "\"holes\":[";
      for( uint32_t i = 0; i < __holes_length__; i++) {
        if( i == (__holes_length__ - 1)) {
          __echo__ += this->holes[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->holes[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "convex_plane_decomposition_msgs/PolygonWithHoles2d"; }
    static std::string getTypeStatic(){ return "convex_plane_decomposition_msgs/PolygonWithHoles2d"; }
    virtual const std::string getMD5() const { return "62e09666eefc245f9ca3347875cb36cc"; }
    static std::string getMD5Static(){ return "62e09666eefc245f9ca3347875cb36cc"; }
    virtual const std::string getDefinition() const { return "convex_plane_decomposition_msgs/Polygon2d outer_boundary\nconvex_plane_decomposition_msgs/Polygon2d[] holes\n================================================================================\nMSG: convex_plane_decomposition_msgs/Polygon2d\nconvex_plane_decomposition_msgs/Point2d[] points\n================================================================================\nMSG: convex_plane_decomposition_msgs/Point2d\nfloat32 x\nfloat32 y\n"; }
    static std::string getDefinitionStatic(){ return "convex_plane_decomposition_msgs/Polygon2d outer_boundary\nconvex_plane_decomposition_msgs/Polygon2d[] holes\n================================================================================\nMSG: convex_plane_decomposition_msgs/Polygon2d\nconvex_plane_decomposition_msgs/Point2d[] points\n================================================================================\nMSG: convex_plane_decomposition_msgs/Point2d\nfloat32 x\nfloat32 y\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::PolygonWithHoles2d> Ptr;
    typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::PolygonWithHoles2d const> ConstPtr;
  };


typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::PolygonWithHoles2d> PolygonWithHoles2dPtr;
typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::PolygonWithHoles2d const> PolygonWithHoles2dConstPtr;

}
}
#endif
