#ifndef _MROS_MSG_convex_plane_decomposition_msgs_PlanarRegion_h
#define _MROS_MSG_convex_plane_decomposition_msgs_PlanarRegion_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Pose.h"
#include "mros/convex_plane_decomposition_msgs/BoundingBox2d.h"
#include "mros/convex_plane_decomposition_msgs/PolygonWithHoles2d.h"

namespace mros
{
namespace convex_plane_decomposition_msgs
{

  class PlanarRegion : public mros::Msg
  {
    public:
      typedef mros::geometry_msgs::Pose _plane_parameters_type;
      _plane_parameters_type plane_parameters;
      typedef mros::convex_plane_decomposition_msgs::BoundingBox2d _bbox2d_type;
      _bbox2d_type bbox2d;
      typedef mros::convex_plane_decomposition_msgs::PolygonWithHoles2d _boundary_type;
      _boundary_type boundary;
      typedef mros::convex_plane_decomposition_msgs::PolygonWithHoles2d _insets_type;
      std::vector<_insets_type> insets;



    PlanarRegion():
      plane_parameters(),
      bbox2d(),
      boundary(),
      insets(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->plane_parameters.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->bbox2d.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->boundary.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __insets_length__ = this->insets.size();
      memcpy(__outbuffer__ + __offset__, &__insets_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __insets_length__; i++) {
        __offset__ += this->insets[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->plane_parameters.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->bbox2d.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->boundary.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __insets_length__ = 0; 
      memcpy(&__insets_length__, __inbuffer__ + __offset__, 4);
      this->insets.resize(__insets_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __insets_length__; i++) {
        __offset__ += this->insets[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->plane_parameters.serializedLength();
      __length_ += this->bbox2d.serializedLength();
      __length_ += this->boundary.serializedLength();
      uint32_t __insets_length__ = this->insets.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __insets_length__; i++) {
        __length_ += this->insets[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_plane_parameters__;
        mros::json::Writer::Write(__root__["plane_parameters"], __stream_plane_parameters__);
        ((PlanarRegion*)__msg__)->plane_parameters.parse(&((PlanarRegion*)__msg__)->plane_parameters, __stream_plane_parameters__.str());
        std::stringstream __stream_bbox2d__;
        mros::json::Writer::Write(__root__["bbox2d"], __stream_bbox2d__);
        ((PlanarRegion*)__msg__)->bbox2d.parse(&((PlanarRegion*)__msg__)->bbox2d, __stream_bbox2d__.str());
        std::stringstream __stream_boundary__;
        mros::json::Writer::Write(__root__["boundary"], __stream_boundary__);
        ((PlanarRegion*)__msg__)->boundary.parse(&((PlanarRegion*)__msg__)->boundary, __stream_boundary__.str());
        mros::json::Array __array_insets__ = mros::json::Array(__root__["insets"]);
        ((PlanarRegion*)__msg__)->insets.resize(__array_insets__.Size()); 
        for( uint32_t i = 0; i < __array_insets__.Size(); i++) {
          std::stringstream __stream_insets__;
          mros::json::Writer::Write(__root__["insets"][i], __stream_insets__);
          ((PlanarRegion*)__msg__)->insets[i].parse(&((PlanarRegion*)__msg__)->insets[i], __stream_insets__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"plane_parameters\":";
      __echo__ += this->plane_parameters.echo();
      __echo__ += ",";
      __echo__ += "\"bbox2d\":";
      __echo__ += this->bbox2d.echo();
      __echo__ += ",";
      __echo__ += "\"boundary\":";
      __echo__ += this->boundary.echo();
      __echo__ += ",";
      uint32_t __insets_length__ = this->insets.size();
      __echo__ += "\"insets\":[";
      for( uint32_t i = 0; i < __insets_length__; i++) {
        if( i == (__insets_length__ - 1)) {
          __echo__ += this->insets[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->insets[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "convex_plane_decomposition_msgs/PlanarRegion"; }
    static std::string getTypeStatic(){ return "convex_plane_decomposition_msgs/PlanarRegion"; }
    virtual const std::string getMD5() const { return "8cff8c52c8273f12e2fd17b9d4a3d417"; }
    static std::string getMD5Static(){ return "8cff8c52c8273f12e2fd17b9d4a3d417"; }
    virtual const std::string getDefinition() const { return "geometry_msgs/Pose plane_parameters\nconvex_plane_decomposition_msgs/BoundingBox2d bbox2d\nconvex_plane_decomposition_msgs/PolygonWithHoles2d boundary\nconvex_plane_decomposition_msgs/PolygonWithHoles2d[] insets\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: convex_plane_decomposition_msgs/BoundingBox2d\nfloat32 min_x\nfloat32 min_y\nfloat32 max_x\nfloat32 max_y\n================================================================================\nMSG: convex_plane_decomposition_msgs/PolygonWithHoles2d\nconvex_plane_decomposition_msgs/Polygon2d outer_boundary\nconvex_plane_decomposition_msgs/Polygon2d[] holes\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: convex_plane_decomposition_msgs/Polygon2d\nconvex_plane_decomposition_msgs/Point2d[] points\n================================================================================\nMSG: convex_plane_decomposition_msgs/Point2d\nfloat32 x\nfloat32 y\n"; }
    static std::string getDefinitionStatic(){ return "geometry_msgs/Pose plane_parameters\nconvex_plane_decomposition_msgs/BoundingBox2d bbox2d\nconvex_plane_decomposition_msgs/PolygonWithHoles2d boundary\nconvex_plane_decomposition_msgs/PolygonWithHoles2d[] insets\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: convex_plane_decomposition_msgs/BoundingBox2d\nfloat32 min_x\nfloat32 min_y\nfloat32 max_x\nfloat32 max_y\n================================================================================\nMSG: convex_plane_decomposition_msgs/PolygonWithHoles2d\nconvex_plane_decomposition_msgs/Polygon2d outer_boundary\nconvex_plane_decomposition_msgs/Polygon2d[] holes\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: convex_plane_decomposition_msgs/Polygon2d\nconvex_plane_decomposition_msgs/Point2d[] points\n================================================================================\nMSG: convex_plane_decomposition_msgs/Point2d\nfloat32 x\nfloat32 y\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::PlanarRegion> Ptr;
    typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::PlanarRegion const> ConstPtr;
  };


typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::PlanarRegion> PlanarRegionPtr;
typedef std::shared_ptr<mros::convex_plane_decomposition_msgs::PlanarRegion const> PlanarRegionConstPtr;

}
}
#endif
