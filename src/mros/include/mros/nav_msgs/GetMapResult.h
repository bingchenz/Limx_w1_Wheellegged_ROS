#ifndef _MROS_MSG_nav_msgs_GetMapResult_h
#define _MROS_MSG_nav_msgs_GetMapResult_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/nav_msgs/OccupancyGrid.h"

namespace mros
{
namespace nav_msgs
{

  class GetMapResult : public mros::Msg
  {
    public:
      typedef mros::nav_msgs::OccupancyGrid _map_type;
      _map_type map;



    GetMapResult():
      map()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->map.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->map.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->map.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_map__;
        mros::json::Writer::Write(__root__["map"], __stream_map__);
        ((GetMapResult*)__msg__)->map.parse(&((GetMapResult*)__msg__)->map, __stream_map__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"map\":";
      __echo__ += this->map.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "nav_msgs/GetMapResult"; }
    static std::string getTypeStatic(){ return "nav_msgs/GetMapResult"; }
    virtual const std::string getMD5() const { return "6cdd0a18e0aff5b0a3ca2326a89b54ff"; }
    static std::string getMD5Static(){ return "6cdd0a18e0aff5b0a3ca2326a89b54ff"; }
    virtual const std::string getDefinition() const { return "nav_msgs/OccupancyGrid map\n================================================================================\nMSG: nav_msgs/OccupancyGrid\nstd_msgs/Header header\nnav_msgs/MapMetaData info\nint8[] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: nav_msgs/MapMetaData\ntime map_load_time\nfloat32 resolution\nuint32 width\nuint32 height\ngeometry_msgs/Pose origin\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "nav_msgs/OccupancyGrid map\n================================================================================\nMSG: nav_msgs/OccupancyGrid\nstd_msgs/Header header\nnav_msgs/MapMetaData info\nint8[] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: nav_msgs/MapMetaData\ntime map_load_time\nfloat32 resolution\nuint32 width\nuint32 height\ngeometry_msgs/Pose origin\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::nav_msgs::GetMapResult> Ptr;
    typedef std::shared_ptr<mros::nav_msgs::GetMapResult const> ConstPtr;
  };


typedef std::shared_ptr<mros::nav_msgs::GetMapResult> GetMapResultPtr;
typedef std::shared_ptr<mros::nav_msgs::GetMapResult const> GetMapResultConstPtr;

}
}
#endif
