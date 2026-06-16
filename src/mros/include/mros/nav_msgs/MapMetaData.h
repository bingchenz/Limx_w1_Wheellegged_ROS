#ifndef _MROS_MSG_nav_msgs_MapMetaData_h
#define _MROS_MSG_nav_msgs_MapMetaData_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/os/time.h"
#include "mros/geometry_msgs/Pose.h"

namespace mros
{
namespace nav_msgs
{

  class MapMetaData : public mros::Msg
  {
    public:
      typedef mros::Time _map_load_time_type;
      _map_load_time_type map_load_time;
      typedef float _resolution_type;
      _resolution_type resolution;
      typedef uint32_t _width_type;
      _width_type width;
      typedef uint32_t _height_type;
      _height_type height;
      typedef mros::geometry_msgs::Pose _origin_type;
      _origin_type origin;



    MapMetaData():
      map_load_time(),
      resolution(0),
      width(0),
      height(0),
      origin()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &map_load_time.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &map_load_time.nsec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &resolution, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &width, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &height, 4);
      __offset__ += 4;
      __offset__ += this->origin.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&map_load_time.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&map_load_time.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&resolution, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&width, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&height, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      __offset__ += this->origin.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += this->origin.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((MapMetaData*)__msg__)->map_load_time.sec = mros::json::Number(__root__["map_load_time"]["sec"]).Value();
        ((MapMetaData*)__msg__)->map_load_time.nsec = mros::json::Number(__root__["map_load_time"]["nsec"]).Value();
        ((MapMetaData*)__msg__)->resolution = mros::json::Number(__root__["resolution"]).Value();
        ((MapMetaData*)__msg__)->width = mros::json::Number(__root__["width"]).Value();
        ((MapMetaData*)__msg__)->height = mros::json::Number(__root__["height"]).Value();
        std::stringstream __stream_origin__;
        mros::json::Writer::Write(__root__["origin"], __stream_origin__);
        ((MapMetaData*)__msg__)->origin.parse(&((MapMetaData*)__msg__)->origin, __stream_origin__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_map_load_time;
      ss_map_load_time << "\"map_load_time\":{\"sec\":" << map_load_time.sec;
      ss_map_load_time << ",\"nsec\":" << map_load_time.nsec << "},";
      __echo__ += ss_map_load_time.str();
      std::stringstream ss_resolution; ss_resolution << "\"resolution\":" << resolution <<",";
      __echo__ += ss_resolution.str();
      std::stringstream ss_width; ss_width << "\"width\":" << width <<",";
      __echo__ += ss_width.str();
      std::stringstream ss_height; ss_height << "\"height\":" << height <<",";
      __echo__ += ss_height.str();
      __echo__ += "\"origin\":";
      __echo__ += this->origin.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "nav_msgs/MapMetaData"; }
    static std::string getTypeStatic(){ return "nav_msgs/MapMetaData"; }
    virtual const std::string getMD5() const { return "10cfc8a2818024d3248802c00c95f11b"; }
    static std::string getMD5Static(){ return "10cfc8a2818024d3248802c00c95f11b"; }
    virtual const std::string getDefinition() const { return "time map_load_time\nfloat32 resolution\nuint32 width\nuint32 height\ngeometry_msgs/Pose origin\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "time map_load_time\nfloat32 resolution\nuint32 width\nuint32 height\ngeometry_msgs/Pose origin\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::nav_msgs::MapMetaData> Ptr;
    typedef std::shared_ptr<mros::nav_msgs::MapMetaData const> ConstPtr;
  };


typedef std::shared_ptr<mros::nav_msgs::MapMetaData> MapMetaDataPtr;
typedef std::shared_ptr<mros::nav_msgs::MapMetaData const> MapMetaDataConstPtr;

}
}
#endif
