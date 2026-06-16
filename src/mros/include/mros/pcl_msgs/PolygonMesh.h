#ifndef _MROS_MSG_pcl_msgs_PolygonMesh_h
#define _MROS_MSG_pcl_msgs_PolygonMesh_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/sensor_msgs/PointCloud2.h"
#include "mros/pcl_msgs/Vertices.h"

namespace mros
{
namespace pcl_msgs
{

  class PolygonMesh : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::sensor_msgs::PointCloud2 _cloud_type;
      _cloud_type cloud;
      typedef mros::pcl_msgs::Vertices _polygons_type;
      std::vector<_polygons_type> polygons;



    PolygonMesh():
      header(),
      cloud(),
      polygons(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->cloud.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __polygons_length__ = this->polygons.size();
      memcpy(__outbuffer__ + __offset__, &__polygons_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __polygons_length__; i++) {
        __offset__ += this->polygons[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->cloud.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __polygons_length__ = 0; 
      memcpy(&__polygons_length__, __inbuffer__ + __offset__, 4);
      this->polygons.resize(__polygons_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __polygons_length__; i++) {
        __offset__ += this->polygons[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->cloud.serializedLength();
      uint32_t __polygons_length__ = this->polygons.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __polygons_length__; i++) {
        __length_ += this->polygons[i].serializedLength();
      }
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
        ((PolygonMesh*)__msg__)->header.parse(&((PolygonMesh*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_cloud__;
        mros::json::Writer::Write(__root__["cloud"], __stream_cloud__);
        ((PolygonMesh*)__msg__)->cloud.parse(&((PolygonMesh*)__msg__)->cloud, __stream_cloud__.str());
        mros::json::Array __array_polygons__ = mros::json::Array(__root__["polygons"]);
        ((PolygonMesh*)__msg__)->polygons.resize(__array_polygons__.Size()); 
        for( uint32_t i = 0; i < __array_polygons__.Size(); i++) {
          std::stringstream __stream_polygons__;
          mros::json::Writer::Write(__root__["polygons"][i], __stream_polygons__);
          ((PolygonMesh*)__msg__)->polygons[i].parse(&((PolygonMesh*)__msg__)->polygons[i], __stream_polygons__.str());
        }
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
      __echo__ += "\"cloud\":";
      __echo__ += this->cloud.echo();
      __echo__ += ",";
      uint32_t __polygons_length__ = this->polygons.size();
      __echo__ += "\"polygons\":[";
      for( uint32_t i = 0; i < __polygons_length__; i++) {
        if( i == (__polygons_length__ - 1)) {
          __echo__ += this->polygons[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->polygons[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "pcl_msgs/PolygonMesh"; }
    static std::string getTypeStatic(){ return "pcl_msgs/PolygonMesh"; }
    virtual const std::string getMD5() const { return "45a5fc6ad2cde8489600a790acc9a38a"; }
    static std::string getMD5Static(){ return "45a5fc6ad2cde8489600a790acc9a38a"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nsensor_msgs/PointCloud2 cloud\npcl_msgs/Vertices[] polygons\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: pcl_msgs/Vertices\nuint32[] vertices\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nsensor_msgs/PointCloud2 cloud\npcl_msgs/Vertices[] polygons\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: pcl_msgs/Vertices\nuint32[] vertices\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::pcl_msgs::PolygonMesh> Ptr;
    typedef std::shared_ptr<mros::pcl_msgs::PolygonMesh const> ConstPtr;
  };


typedef std::shared_ptr<mros::pcl_msgs::PolygonMesh> PolygonMeshPtr;
typedef std::shared_ptr<mros::pcl_msgs::PolygonMesh const> PolygonMeshConstPtr;

}
}
#endif
