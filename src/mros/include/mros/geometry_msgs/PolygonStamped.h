#ifndef _MROS_MSG_geometry_msgs_PolygonStamped_h
#define _MROS_MSG_geometry_msgs_PolygonStamped_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Polygon.h"

namespace mros
{
namespace geometry_msgs
{

  class PolygonStamped : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::geometry_msgs::Polygon _polygon_type;
      _polygon_type polygon;



    PolygonStamped():
      header(),
      polygon()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->polygon.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->polygon.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->polygon.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_header__;
        mros::json::Writer::Write(__root__["header"], __stream_header__);
        ((PolygonStamped*)__msg__)->header.parse(&((PolygonStamped*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_polygon__;
        mros::json::Writer::Write(__root__["polygon"], __stream_polygon__);
        ((PolygonStamped*)__msg__)->polygon.parse(&((PolygonStamped*)__msg__)->polygon, __stream_polygon__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"header\":";
      __echo__ += this->header.echo();
      __echo__ += ",";
      __echo__ += "\"polygon\":";
      __echo__ += this->polygon.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "geometry_msgs/PolygonStamped"; }
    static std::string getTypeStatic(){ return "geometry_msgs/PolygonStamped"; }
    virtual const std::string getMD5() const { return "c6be8f7dc3bee7fe9e8d296070f53340"; }
    static std::string getMD5Static(){ return "c6be8f7dc3bee7fe9e8d296070f53340"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ngeometry_msgs/Polygon polygon\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Polygon\ngeometry_msgs/Point32[] points\n================================================================================\nMSG: geometry_msgs/Point32\nfloat32 x\nfloat32 y\nfloat32 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ngeometry_msgs/Polygon polygon\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Polygon\ngeometry_msgs/Point32[] points\n================================================================================\nMSG: geometry_msgs/Point32\nfloat32 x\nfloat32 y\nfloat32 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::geometry_msgs::PolygonStamped> Ptr;
    typedef std::shared_ptr<mros::geometry_msgs::PolygonStamped const> ConstPtr;
  };


typedef std::shared_ptr<mros::geometry_msgs::PolygonStamped> PolygonStampedPtr;
typedef std::shared_ptr<mros::geometry_msgs::PolygonStamped const> PolygonStampedConstPtr;

}
}
#endif
