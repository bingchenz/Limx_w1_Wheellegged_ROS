#ifndef _MROS_MSG_map_msgs_ProjectedMap_h
#define _MROS_MSG_map_msgs_ProjectedMap_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/nav_msgs/OccupancyGrid.h"

namespace mros
{
namespace map_msgs
{

  class ProjectedMap : public mros::Msg
  {
    public:
      typedef mros::nav_msgs::OccupancyGrid _map_type;
      _map_type map;
      typedef double _min_z_type;
      _min_z_type min_z;
      typedef double _max_z_type;
      _max_z_type max_z;



    ProjectedMap():
      map(),
      min_z(0),
      max_z(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->map.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &min_z, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &max_z, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->map.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&min_z, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&max_z, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->map.serializedLength();
      __length_ += 8;
      __length_ += 8;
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
        ((ProjectedMap*)__msg__)->map.parse(&((ProjectedMap*)__msg__)->map, __stream_map__.str());
        ((ProjectedMap*)__msg__)->min_z = mros::json::Number(__root__["min_z"]).Value();
        ((ProjectedMap*)__msg__)->max_z = mros::json::Number(__root__["max_z"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"map\":";
      __echo__ += this->map.echo();
      __echo__ += ",";
      std::stringstream ss_min_z; ss_min_z << "\"min_z\":" << min_z <<",";
      __echo__ += ss_min_z.str();
      std::stringstream ss_max_z; ss_max_z << "\"max_z\":" << max_z <<"";
      __echo__ += ss_max_z.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "map_msgs/ProjectedMap"; }
    static std::string getTypeStatic(){ return "map_msgs/ProjectedMap"; }
    virtual const std::string getMD5() const { return "7bbe8f96e45089681dc1ea7d023cbfca"; }
    static std::string getMD5Static(){ return "7bbe8f96e45089681dc1ea7d023cbfca"; }
    virtual const std::string getDefinition() const { return "nav_msgs/OccupancyGrid map\nfloat64 min_z\nfloat64 max_z\n================================================================================\nMSG: nav_msgs/OccupancyGrid\nstd_msgs/Header header\nnav_msgs/MapMetaData info\nint8[] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: nav_msgs/MapMetaData\ntime map_load_time\nfloat32 resolution\nuint32 width\nuint32 height\ngeometry_msgs/Pose origin\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "nav_msgs/OccupancyGrid map\nfloat64 min_z\nfloat64 max_z\n================================================================================\nMSG: nav_msgs/OccupancyGrid\nstd_msgs/Header header\nnav_msgs/MapMetaData info\nint8[] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: nav_msgs/MapMetaData\ntime map_load_time\nfloat32 resolution\nuint32 width\nuint32 height\ngeometry_msgs/Pose origin\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::map_msgs::ProjectedMap> Ptr;
    typedef std::shared_ptr<mros::map_msgs::ProjectedMap const> ConstPtr;
  };


typedef std::shared_ptr<mros::map_msgs::ProjectedMap> ProjectedMapPtr;
typedef std::shared_ptr<mros::map_msgs::ProjectedMap const> ProjectedMapConstPtr;

}
}
#endif
