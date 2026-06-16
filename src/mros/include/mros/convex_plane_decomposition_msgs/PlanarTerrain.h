#ifndef _MROS_MSG_convex_plane_decomposition_msgs_PlanarTerrain_h
#define _MROS_MSG_convex_plane_decomposition_msgs_PlanarTerrain_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/convex_plane_decomposition_msgs/PlanarRegion.h"
#include "mros/grid_map_msgs/GridMap.h"

namespace mros
{
namespace convex_plane_decomposition_msgs
{

  class PlanarTerrain : public mros::Msg
  {
    public:
      typedef mros::convex_plane_decomposition_msgs::PlanarRegion _planarRegions_type;
      std::vector<_planarRegions_type> planarRegions;
      typedef mros::grid_map_msgs::GridMap _gridmap_type;
      _gridmap_type gridmap;



    PlanarTerrain():
      planarRegions(0),
      gridmap()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __planarRegions_length__ = this->planarRegions.size();
      memcpy(__outbuffer__ + __offset__, &__planarRegions_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __planarRegions_length__; i++) {
        __offset__ += this->planarRegions[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->gridmap.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __planarRegions_length__ = 0; 
      memcpy(&__planarRegions_length__, __inbuffer__ + __offset__, 4);
      this->planarRegions.resize(__planarRegions_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __planarRegions_length__; i++) {
        __offset__ += this->planarRegions[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->gridmap.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __planarRegions_length__ = this->planarRegions.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __planarRegions_length__; i++) {
        __length_ += this->planarRegions[i].serializedLength();
      }
      __length_ += this->gridmap.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_planarRegions__ = mros::json::Array(__root__["planarRegions"]);
        ((PlanarTerrain*)__msg__)->planarRegions.resize(__array_planarRegions__.Size()); 
        for( uint32_t i = 0; i < __array_planarRegions__.Size(); i++) {
          std::stringstream __stream_planarRegions__;
          mros::json::Writer::Write(__root__["planarRegions"][i], __stream_planarRegions__);
          ((PlanarTerrain*)__msg__)->planarRegions[i].parse(&((PlanarTerrain*)__msg__)->planarRegions[i], __stream_planarRegions__.str());
        }
        std::stringstream __stream_gridmap__;
        mros::json::Writer::Write(__root__["gridmap"], __stream_gridmap__);
        ((PlanarTerrain*)__msg__)->gridmap.parse(&((PlanarTerrain*)__msg__)->gridmap, __stream_gridmap__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __planarRegions_length__ = this->planarRegions.size();
      __echo__ += "\"planarRegions\":[";
      for( uint32_t i = 0; i < __planarRegions_length__; i++) {
        if( i == (__planarRegions_length__ - 1)) {
          __echo__ += this->planarRegions[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->planarRegions[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"gridmap\":";
      __echo__ += this->gridmap.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "convex_plane_decomposition_msgs/PlanarTerrain"; }
    static std::string getTypeStatic(){ return "convex_plane_decomposition_msgs/PlanarTerrain"; }
    virtual const std::string getMD5() const { return "081e702fce247ef5685dd96b39e3dfd4"; }
    static std::string getMD5Static(){ return "081e702fce247ef5685dd96b39e3dfd4"; }
    virtual const std::string getDefinition() const { return "convex_plane_decomposition_msgs/PlanarRegion[] planarRegions\ngrid_map_msgs/GridMap gridmap\n================================================================================\nMSG: convex_plane_decomposition_msgs/PlanarRegion\ngeometry_msgs/Pose plane_parameters\nconvex_plane_decomposition_msgs/BoundingBox2d bbox2d\nconvex_plane_decomposition_msgs/PolygonWithHoles2d boundary\nconvex_plane_decomposition_msgs/PolygonWithHoles2d[] insets\n================================================================================\nMSG: grid_map_msgs/GridMap\ngrid_map_msgs/GridMapInfo info\nstring[] layers\nstring[] basic_layers\nstd_msgs/Float32MultiArray[] data\nuint16 outer_start_index\nuint16 inner_start_index\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: convex_plane_decomposition_msgs/BoundingBox2d\nfloat32 min_x\nfloat32 min_y\nfloat32 max_x\nfloat32 max_y\n================================================================================\nMSG: convex_plane_decomposition_msgs/PolygonWithHoles2d\nconvex_plane_decomposition_msgs/Polygon2d outer_boundary\nconvex_plane_decomposition_msgs/Polygon2d[] holes\n================================================================================\nMSG: grid_map_msgs/GridMapInfo\nstd_msgs/Header header\nfloat64 resolution\nfloat64 length_x\nfloat64 length_y\ngeometry_msgs/Pose pose\n================================================================================\nMSG: std_msgs/Float32MultiArray\nstd_msgs/MultiArrayLayout layout\nfloat32[] data\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: convex_plane_decomposition_msgs/Polygon2d\nconvex_plane_decomposition_msgs/Point2d[] points\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: std_msgs/MultiArrayLayout\nstd_msgs/MultiArrayDimension[] dim\nuint32 data_offset\n================================================================================\nMSG: convex_plane_decomposition_msgs/Point2d\nfloat32 x\nfloat32 y\n================================================================================\nMSG: std_msgs/MultiArrayDimension\nstring label\nuint32 size\nuint32 stride\n"; }
    static std::string getDefinitionStatic(){ return "convex_plane_decomposition_msgs/PlanarRegion[] planarRegions\ngrid_map_msgs/GridMap gridmap\n================================================================================\nMSG: convex_plane_decomposition_msgs/PlanarRegion\ngeometry_msgs/Pose plane_parameters\nconvex_plane_decomposition_msgs/BoundingBox2d bbox2d\nconvex_plane_decomposition_msgs/PolygonWithHoles2d boundary\nconvex_plane_decomposition_msgs/PolygonWithHoles2d[] insets\n================================================================================\nMSG: grid_map_msgs/GridMap\ngrid_map_msgs/GridMapInfo info\nstring[] layers\nstring[] basic_layers\nstd_msgs/Float32MultiArray[] data\nuint16 outer_start_index\nuint16 inner_start_index\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: convex_plane_decomposition_msgs/BoundingBox2d\nfloat32 min_x\nfloat32 min_y\nfloat32 max_x\nfloat32 max_y\n================================================================================\nMSG: convex_plane_decomposition_msgs/PolygonWithHoles2d\nconvex_plane_decomposition_msgs/Polygon2d outer_boundary\nconvex_plane_decomposition_msgs/Polygon2d[] holes\n================================================================================\nMSG: grid_map_msgs/GridMapInfo\nstd_msgs/Header header\nfloat64 resolution\nfloat64 length_x\nfloat64 length_y\ngeometry_msgs/Pose pose\n================================================================================\nMSG: std_msgs/Float32MultiArray\nstd_msgs/MultiArrayLayout layout\nfloat32[] data\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: convex_plane_decomposition_msgs/Polygon2d\nconvex_plane_decomposition_msgs/Point2d[] points\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: std_msgs/MultiArrayLayout\nstd_msgs/MultiArrayDimension[] dim\nuint32 data_offset\n================================================================================\nMSG: convex_plane_decomposition_msgs/Point2d\nfloat32 x\nfloat32 y\n================================================================================\nMSG: std_msgs/MultiArrayDimension\nstring label\nuint32 size\nuint32 stride\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::PlanarTerrain> Ptr;
    typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::PlanarTerrain const> ConstPtr;
  };


typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::PlanarTerrain> PlanarTerrainPtr;
typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::PlanarTerrain const> PlanarTerrainConstPtr;

}
}
#endif
