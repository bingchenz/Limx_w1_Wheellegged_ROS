#ifndef _MROS_MSG_geometry_msgs_PointStamped_h
#define _MROS_MSG_geometry_msgs_PointStamped_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Point.h"

namespace mros
{
namespace geometry_msgs
{

  class PointStamped : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::geometry_msgs::Point _point_type;
      _point_type point;



    PointStamped():
      header(),
      point()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->point.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->point.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->point.serializedLength();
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
        ((PointStamped*)__msg__)->header.parse(&((PointStamped*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_point__;
        mros::json::Writer::Write(__root__["point"], __stream_point__);
        ((PointStamped*)__msg__)->point.parse(&((PointStamped*)__msg__)->point, __stream_point__.str());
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
      __echo__ += "\"point\":";
      __echo__ += this->point.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "geometry_msgs/PointStamped"; }
    static std::string getTypeStatic(){ return "geometry_msgs/PointStamped"; }
    virtual const std::string getMD5() const { return "c63aecb41bfdfd6b7e1fac37c7cbe7bf"; }
    static std::string getMD5Static(){ return "c63aecb41bfdfd6b7e1fac37c7cbe7bf"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ngeometry_msgs/Point point\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ngeometry_msgs/Point point\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::geometry_msgs::PointStamped> Ptr;
    typedef std::shared_ptr<mros::geometry_msgs::PointStamped const> ConstPtr;
  };


typedef std::shared_ptr<mros::geometry_msgs::PointStamped> PointStampedPtr;
typedef std::shared_ptr<mros::geometry_msgs::PointStamped const> PointStampedConstPtr;

}
}
#endif
