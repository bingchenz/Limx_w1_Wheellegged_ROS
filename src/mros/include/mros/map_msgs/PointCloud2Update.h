#ifndef _MROS_MSG_map_msgs_PointCloud2Update_h
#define _MROS_MSG_map_msgs_PointCloud2Update_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/sensor_msgs/PointCloud2.h"

namespace mros
{
namespace map_msgs
{

  class PointCloud2Update : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef uint32_t _type_type;
      _type_type type;
      typedef mros::sensor_msgs::PointCloud2 _points_type;
      _points_type points;

      #if defined(_WIN32) && defined(ADD)
        #undef ADD
      #endif
      #if defined(_WIN32) && defined(DELETE)
        #undef DELETE
      #endif

      enum { ADD = 0 };
      enum { DELETE = 1 };

    PointCloud2Update():
      header(),
      type(0),
      points()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &type, 4);
      __offset__ += 4;
      __offset__ += this->points.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&type, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      __offset__ += this->points.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 4;
      __length_ += this->points.serializedLength();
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
        ((PointCloud2Update*)__msg__)->header.parse(&((PointCloud2Update*)__msg__)->header, __stream_header__.str());
        ((PointCloud2Update*)__msg__)->type = mros::json::Number(__root__["type"]).Value();
        std::stringstream __stream_points__;
        mros::json::Writer::Write(__root__["points"], __stream_points__);
        ((PointCloud2Update*)__msg__)->points.parse(&((PointCloud2Update*)__msg__)->points, __stream_points__.str());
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
      std::stringstream ss_type; ss_type << "\"type\":" << type <<",";
      __echo__ += ss_type.str();
      __echo__ += "\"points\":";
      __echo__ += this->points.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "map_msgs/PointCloud2Update"; }
    static std::string getTypeStatic(){ return "map_msgs/PointCloud2Update"; }
    virtual const std::string getMD5() const { return "6c58e4f249ae9cd2b24fb1ee0f99195e"; }
    static std::string getMD5Static(){ return "6c58e4f249ae9cd2b24fb1ee0f99195e"; }
    virtual const std::string getDefinition() const { return "uint32 ADD=0\nuint32 DELETE=1\nstd_msgs/Header header\nuint32 type\nsensor_msgs/PointCloud2 points\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n"; }
    static std::string getDefinitionStatic(){ return "uint32 ADD=0\nuint32 DELETE=1\nstd_msgs/Header header\nuint32 type\nsensor_msgs/PointCloud2 points\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::map_msgs::PointCloud2Update> Ptr;
    typedef std::shared_ptr<mros::map_msgs::PointCloud2Update const> ConstPtr;
  };


typedef std::shared_ptr<mros::map_msgs::PointCloud2Update> PointCloud2UpdatePtr;
typedef std::shared_ptr<mros::map_msgs::PointCloud2Update const> PointCloud2UpdateConstPtr;

}
}
#endif
