#ifndef _MROS_MSG_grid_map_msgs_GridMapInfo_h
#define _MROS_MSG_grid_map_msgs_GridMapInfo_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Pose.h"

namespace mros
{
namespace grid_map_msgs
{

  class GridMapInfo : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef double _resolution_type;
      _resolution_type resolution;
      typedef double _length_x_type;
      _length_x_type length_x;
      typedef double _length_y_type;
      _length_y_type length_y;
      typedef mros::geometry_msgs::Pose _pose_type;
      _pose_type pose;



    GridMapInfo():
      header(),
      resolution(0),
      length_x(0),
      length_y(0),
      pose()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &resolution, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &length_x, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &length_y, 8);
      __offset__ += 8;
      __offset__ += this->pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&resolution, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&length_x, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&length_y, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      __offset__ += this->pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += this->pose.serializedLength();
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
        ((GridMapInfo*)__msg__)->header.parse(&((GridMapInfo*)__msg__)->header, __stream_header__.str());
        ((GridMapInfo*)__msg__)->resolution = mros::json::Number(__root__["resolution"]).Value();
        ((GridMapInfo*)__msg__)->length_x = mros::json::Number(__root__["length_x"]).Value();
        ((GridMapInfo*)__msg__)->length_y = mros::json::Number(__root__["length_y"]).Value();
        std::stringstream __stream_pose__;
        mros::json::Writer::Write(__root__["pose"], __stream_pose__);
        ((GridMapInfo*)__msg__)->pose.parse(&((GridMapInfo*)__msg__)->pose, __stream_pose__.str());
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
      std::stringstream ss_resolution; ss_resolution << "\"resolution\":" << resolution <<",";
      __echo__ += ss_resolution.str();
      std::stringstream ss_length_x; ss_length_x << "\"length_x\":" << length_x <<",";
      __echo__ += ss_length_x.str();
      std::stringstream ss_length_y; ss_length_y << "\"length_y\":" << length_y <<",";
      __echo__ += ss_length_y.str();
      __echo__ += "\"pose\":";
      __echo__ += this->pose.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "grid_map_msgs/GridMapInfo"; }
    static std::string getTypeStatic(){ return "grid_map_msgs/GridMapInfo"; }
    virtual const std::string getMD5() const { return "43ee5430e1c253682111cb6bedac0ef9"; }
    static std::string getMD5Static(){ return "43ee5430e1c253682111cb6bedac0ef9"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat64 resolution\nfloat64 length_x\nfloat64 length_y\ngeometry_msgs/Pose pose\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat64 resolution\nfloat64 length_x\nfloat64 length_y\ngeometry_msgs/Pose pose\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::grid_map_msgs::GridMapInfo> Ptr;
    typedef std::shared_ptr<mros::grid_map_msgs::GridMapInfo const> ConstPtr;
  };


typedef std::shared_ptr<mros::grid_map_msgs::GridMapInfo> GridMapInfoPtr;
typedef std::shared_ptr<mros::grid_map_msgs::GridMapInfo const> GridMapInfoConstPtr;

}
}
#endif
