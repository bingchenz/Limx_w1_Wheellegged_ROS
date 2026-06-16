#ifndef _MROS_MSG_moveit_msgs_BoundingVolume_h
#define _MROS_MSG_moveit_msgs_BoundingVolume_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/shape_msgs/SolidPrimitive.h"
#include "mros/geometry_msgs/Pose.h"
#include "mros/shape_msgs/Mesh.h"

namespace mros
{
namespace moveit_msgs
{

  class BoundingVolume : public mros::Msg
  {
    public:
      typedef mros::shape_msgs::SolidPrimitive _primitives_type;
      std::vector<_primitives_type> primitives;
      typedef mros::geometry_msgs::Pose _primitive_poses_type;
      std::vector<_primitive_poses_type> primitive_poses;
      typedef mros::shape_msgs::Mesh _meshes_type;
      std::vector<_meshes_type> meshes;
      typedef mros::geometry_msgs::Pose _mesh_poses_type;
      std::vector<_mesh_poses_type> mesh_poses;



    BoundingVolume():
      primitives(0),
      primitive_poses(0),
      meshes(0),
      mesh_poses(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __primitives_length__ = this->primitives.size();
      memcpy(__outbuffer__ + __offset__, &__primitives_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __primitives_length__; i++) {
        __offset__ += this->primitives[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __primitive_poses_length__ = this->primitive_poses.size();
      memcpy(__outbuffer__ + __offset__, &__primitive_poses_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __primitive_poses_length__; i++) {
        __offset__ += this->primitive_poses[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __meshes_length__ = this->meshes.size();
      memcpy(__outbuffer__ + __offset__, &__meshes_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __meshes_length__; i++) {
        __offset__ += this->meshes[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __mesh_poses_length__ = this->mesh_poses.size();
      memcpy(__outbuffer__ + __offset__, &__mesh_poses_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __mesh_poses_length__; i++) {
        __offset__ += this->mesh_poses[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __primitives_length__ = 0; 
      memcpy(&__primitives_length__, __inbuffer__ + __offset__, 4);
      this->primitives.resize(__primitives_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __primitives_length__; i++) {
        __offset__ += this->primitives[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __primitive_poses_length__ = 0; 
      memcpy(&__primitive_poses_length__, __inbuffer__ + __offset__, 4);
      this->primitive_poses.resize(__primitive_poses_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __primitive_poses_length__; i++) {
        __offset__ += this->primitive_poses[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __meshes_length__ = 0; 
      memcpy(&__meshes_length__, __inbuffer__ + __offset__, 4);
      this->meshes.resize(__meshes_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __meshes_length__; i++) {
        __offset__ += this->meshes[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __mesh_poses_length__ = 0; 
      memcpy(&__mesh_poses_length__, __inbuffer__ + __offset__, 4);
      this->mesh_poses.resize(__mesh_poses_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __mesh_poses_length__; i++) {
        __offset__ += this->mesh_poses[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __primitives_length__ = this->primitives.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __primitives_length__; i++) {
        __length_ += this->primitives[i].serializedLength();
      }
      uint32_t __primitive_poses_length__ = this->primitive_poses.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __primitive_poses_length__; i++) {
        __length_ += this->primitive_poses[i].serializedLength();
      }
      uint32_t __meshes_length__ = this->meshes.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __meshes_length__; i++) {
        __length_ += this->meshes[i].serializedLength();
      }
      uint32_t __mesh_poses_length__ = this->mesh_poses.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __mesh_poses_length__; i++) {
        __length_ += this->mesh_poses[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_primitives__ = mros::json::Array(__root__["primitives"]);
        ((BoundingVolume*)__msg__)->primitives.resize(__array_primitives__.Size()); 
        for( uint32_t i = 0; i < __array_primitives__.Size(); i++) {
          std::stringstream __stream_primitives__;
          mros::json::Writer::Write(__root__["primitives"][i], __stream_primitives__);
          ((BoundingVolume*)__msg__)->primitives[i].parse(&((BoundingVolume*)__msg__)->primitives[i], __stream_primitives__.str());
        }
        mros::json::Array __array_primitive_poses__ = mros::json::Array(__root__["primitive_poses"]);
        ((BoundingVolume*)__msg__)->primitive_poses.resize(__array_primitive_poses__.Size()); 
        for( uint32_t i = 0; i < __array_primitive_poses__.Size(); i++) {
          std::stringstream __stream_primitive_poses__;
          mros::json::Writer::Write(__root__["primitive_poses"][i], __stream_primitive_poses__);
          ((BoundingVolume*)__msg__)->primitive_poses[i].parse(&((BoundingVolume*)__msg__)->primitive_poses[i], __stream_primitive_poses__.str());
        }
        mros::json::Array __array_meshes__ = mros::json::Array(__root__["meshes"]);
        ((BoundingVolume*)__msg__)->meshes.resize(__array_meshes__.Size()); 
        for( uint32_t i = 0; i < __array_meshes__.Size(); i++) {
          std::stringstream __stream_meshes__;
          mros::json::Writer::Write(__root__["meshes"][i], __stream_meshes__);
          ((BoundingVolume*)__msg__)->meshes[i].parse(&((BoundingVolume*)__msg__)->meshes[i], __stream_meshes__.str());
        }
        mros::json::Array __array_mesh_poses__ = mros::json::Array(__root__["mesh_poses"]);
        ((BoundingVolume*)__msg__)->mesh_poses.resize(__array_mesh_poses__.Size()); 
        for( uint32_t i = 0; i < __array_mesh_poses__.Size(); i++) {
          std::stringstream __stream_mesh_poses__;
          mros::json::Writer::Write(__root__["mesh_poses"][i], __stream_mesh_poses__);
          ((BoundingVolume*)__msg__)->mesh_poses[i].parse(&((BoundingVolume*)__msg__)->mesh_poses[i], __stream_mesh_poses__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __primitives_length__ = this->primitives.size();
      __echo__ += "\"primitives\":[";
      for( uint32_t i = 0; i < __primitives_length__; i++) {
        if( i == (__primitives_length__ - 1)) {
          __echo__ += this->primitives[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->primitives[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __primitive_poses_length__ = this->primitive_poses.size();
      __echo__ += "\"primitive_poses\":[";
      for( uint32_t i = 0; i < __primitive_poses_length__; i++) {
        if( i == (__primitive_poses_length__ - 1)) {
          __echo__ += this->primitive_poses[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->primitive_poses[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __meshes_length__ = this->meshes.size();
      __echo__ += "\"meshes\":[";
      for( uint32_t i = 0; i < __meshes_length__; i++) {
        if( i == (__meshes_length__ - 1)) {
          __echo__ += this->meshes[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->meshes[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __mesh_poses_length__ = this->mesh_poses.size();
      __echo__ += "\"mesh_poses\":[";
      for( uint32_t i = 0; i < __mesh_poses_length__; i++) {
        if( i == (__mesh_poses_length__ - 1)) {
          __echo__ += this->mesh_poses[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->mesh_poses[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/BoundingVolume"; }
    static std::string getTypeStatic(){ return "moveit_msgs/BoundingVolume"; }
    virtual const std::string getMD5() const { return "22db94010f39e9198032cb4a1aeda26e"; }
    static std::string getMD5Static(){ return "22db94010f39e9198032cb4a1aeda26e"; }
    virtual const std::string getDefinition() const { return "shape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static std::string getDefinitionStatic(){ return "shape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::BoundingVolume> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::BoundingVolume const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::BoundingVolume> BoundingVolumePtr;
typedef std::shared_ptr<mros::moveit_msgs::BoundingVolume const> BoundingVolumeConstPtr;

}
}
#endif
