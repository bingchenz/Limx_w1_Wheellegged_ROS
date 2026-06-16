#ifndef _MROS_MSG_moveit_msgs_CollisionObject_h
#define _MROS_MSG_moveit_msgs_CollisionObject_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Pose.h"
#include "mros/object_recognition_msgs/ObjectType.h"
#include "mros/shape_msgs/SolidPrimitive.h"
#include "mros/shape_msgs/Mesh.h"
#include "mros/shape_msgs/Plane.h"

namespace mros
{
namespace moveit_msgs
{

  class CollisionObject : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::geometry_msgs::Pose _pose_type;
      _pose_type pose;
      typedef std::string _id_type;
      _id_type id;
      typedef mros::object_recognition_msgs::ObjectType _type_type;
      _type_type type;
      typedef mros::shape_msgs::SolidPrimitive _primitives_type;
      std::vector<_primitives_type> primitives;
      typedef mros::geometry_msgs::Pose _primitive_poses_type;
      std::vector<_primitive_poses_type> primitive_poses;
      typedef mros::shape_msgs::Mesh _meshes_type;
      std::vector<_meshes_type> meshes;
      typedef mros::geometry_msgs::Pose _mesh_poses_type;
      std::vector<_mesh_poses_type> mesh_poses;
      typedef mros::shape_msgs::Plane _planes_type;
      std::vector<_planes_type> planes;
      typedef mros::geometry_msgs::Pose _plane_poses_type;
      std::vector<_plane_poses_type> plane_poses;
      typedef std::string _subframe_names_type;
      std::vector<_subframe_names_type> subframe_names;
      typedef mros::geometry_msgs::Pose _subframe_poses_type;
      std::vector<_subframe_poses_type> subframe_poses;
      typedef int8_t _operation_type;
      _operation_type operation;

      #if defined(_WIN32) && defined(ADD)
        #undef ADD
      #endif
      #if defined(_WIN32) && defined(REMOVE)
        #undef REMOVE
      #endif
      #if defined(_WIN32) && defined(APPEND)
        #undef APPEND
      #endif
      #if defined(_WIN32) && defined(MOVE)
        #undef MOVE
      #endif

      enum { ADD = 0 };
      enum { REMOVE = 1 };
      enum { APPEND = 2 };
      enum { MOVE = 3 };

    CollisionObject():
      header(),
      pose(),
      id(""),
      type(),
      primitives(0),
      primitive_poses(0),
      meshes(0),
      mesh_poses(0),
      planes(0),
      plane_poses(0),
      subframe_names(0),
      subframe_poses(0),
      operation(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_id__ = this->id.size();
      memcpy(__outbuffer__ + __offset__, &__length_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->id.c_str(), __length_id__);
      __offset__ += __length_id__;
      __offset__ += this->type.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      uint32_t __planes_length__ = this->planes.size();
      memcpy(__outbuffer__ + __offset__, &__planes_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __planes_length__; i++) {
        __offset__ += this->planes[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __plane_poses_length__ = this->plane_poses.size();
      memcpy(__outbuffer__ + __offset__, &__plane_poses_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __plane_poses_length__; i++) {
        __offset__ += this->plane_poses[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __subframe_names_length__ = this->subframe_names.size();
      memcpy(__outbuffer__ + __offset__, &__subframe_names_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __subframe_names_length__; i++) {
        uint32_t __length_subframe_namesi__ = this->subframe_names[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_subframe_namesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->subframe_names[i].c_str(), __length_subframe_namesi__);
        __offset__ += __length_subframe_namesi__;
      }
      uint32_t __subframe_poses_length__ = this->subframe_poses.size();
      memcpy(__outbuffer__ + __offset__, &__subframe_poses_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __subframe_poses_length__; i++) {
        __offset__ += this->subframe_poses[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(__outbuffer__ + __offset__, &operation, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_id__ = 0;
      memcpy(&__length_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->id.assign((const char*)&__inbuffer__[__offset__], __length_id__);
      __offset__ += __length_id__;
      __offset__ += this->type.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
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
      uint32_t __planes_length__ = 0; 
      memcpy(&__planes_length__, __inbuffer__ + __offset__, 4);
      this->planes.resize(__planes_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __planes_length__; i++) {
        __offset__ += this->planes[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __plane_poses_length__ = 0; 
      memcpy(&__plane_poses_length__, __inbuffer__ + __offset__, 4);
      this->plane_poses.resize(__plane_poses_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __plane_poses_length__; i++) {
        __offset__ += this->plane_poses[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __subframe_names_length__ = 0; 
      memcpy(&__subframe_names_length__, __inbuffer__ + __offset__, 4);
      this->subframe_names.resize(__subframe_names_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __subframe_names_length__; i++) {
        uint32_t __length_subframe_namesi__ = 0;
        memcpy(&__length_subframe_namesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->subframe_names[i].assign((const char*)&__inbuffer__[__offset__], __length_subframe_namesi__);
        __offset__ += __length_subframe_namesi__;
      }
      uint32_t __subframe_poses_length__ = 0; 
      memcpy(&__subframe_poses_length__, __inbuffer__ + __offset__, 4);
      this->subframe_poses.resize(__subframe_poses_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __subframe_poses_length__; i++) {
        __offset__ += this->subframe_poses[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(&operation, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->pose.serializedLength();
      uint32_t __length_id__ = this->id.size();
      __length_ += 4;
      __length_ += __length_id__;
      __length_ += this->type.serializedLength();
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
      uint32_t __planes_length__ = this->planes.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __planes_length__; i++) {
        __length_ += this->planes[i].serializedLength();
      }
      uint32_t __plane_poses_length__ = this->plane_poses.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __plane_poses_length__; i++) {
        __length_ += this->plane_poses[i].serializedLength();
      }
      uint32_t __subframe_names_length__ = this->subframe_names.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __subframe_names_length__; i++) {
        uint32_t __length_subframe_namesi__ = this->subframe_names[i].size();
        __length_ += 4;
        __length_ += __length_subframe_namesi__;
      }
      uint32_t __subframe_poses_length__ = this->subframe_poses.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __subframe_poses_length__; i++) {
        __length_ += this->subframe_poses[i].serializedLength();
      }
      __length_ += 1;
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
        ((CollisionObject*)__msg__)->header.parse(&((CollisionObject*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_pose__;
        mros::json::Writer::Write(__root__["pose"], __stream_pose__);
        ((CollisionObject*)__msg__)->pose.parse(&((CollisionObject*)__msg__)->pose, __stream_pose__.str());
        ((CollisionObject*)__msg__)->id = mros::json::String(__root__["id"]).Value();
        std::stringstream __stream_type__;
        mros::json::Writer::Write(__root__["type"], __stream_type__);
        ((CollisionObject*)__msg__)->type.parse(&((CollisionObject*)__msg__)->type, __stream_type__.str());
        mros::json::Array __array_primitives__ = mros::json::Array(__root__["primitives"]);
        ((CollisionObject*)__msg__)->primitives.resize(__array_primitives__.Size()); 
        for( uint32_t i = 0; i < __array_primitives__.Size(); i++) {
          std::stringstream __stream_primitives__;
          mros::json::Writer::Write(__root__["primitives"][i], __stream_primitives__);
          ((CollisionObject*)__msg__)->primitives[i].parse(&((CollisionObject*)__msg__)->primitives[i], __stream_primitives__.str());
        }
        mros::json::Array __array_primitive_poses__ = mros::json::Array(__root__["primitive_poses"]);
        ((CollisionObject*)__msg__)->primitive_poses.resize(__array_primitive_poses__.Size()); 
        for( uint32_t i = 0; i < __array_primitive_poses__.Size(); i++) {
          std::stringstream __stream_primitive_poses__;
          mros::json::Writer::Write(__root__["primitive_poses"][i], __stream_primitive_poses__);
          ((CollisionObject*)__msg__)->primitive_poses[i].parse(&((CollisionObject*)__msg__)->primitive_poses[i], __stream_primitive_poses__.str());
        }
        mros::json::Array __array_meshes__ = mros::json::Array(__root__["meshes"]);
        ((CollisionObject*)__msg__)->meshes.resize(__array_meshes__.Size()); 
        for( uint32_t i = 0; i < __array_meshes__.Size(); i++) {
          std::stringstream __stream_meshes__;
          mros::json::Writer::Write(__root__["meshes"][i], __stream_meshes__);
          ((CollisionObject*)__msg__)->meshes[i].parse(&((CollisionObject*)__msg__)->meshes[i], __stream_meshes__.str());
        }
        mros::json::Array __array_mesh_poses__ = mros::json::Array(__root__["mesh_poses"]);
        ((CollisionObject*)__msg__)->mesh_poses.resize(__array_mesh_poses__.Size()); 
        for( uint32_t i = 0; i < __array_mesh_poses__.Size(); i++) {
          std::stringstream __stream_mesh_poses__;
          mros::json::Writer::Write(__root__["mesh_poses"][i], __stream_mesh_poses__);
          ((CollisionObject*)__msg__)->mesh_poses[i].parse(&((CollisionObject*)__msg__)->mesh_poses[i], __stream_mesh_poses__.str());
        }
        mros::json::Array __array_planes__ = mros::json::Array(__root__["planes"]);
        ((CollisionObject*)__msg__)->planes.resize(__array_planes__.Size()); 
        for( uint32_t i = 0; i < __array_planes__.Size(); i++) {
          std::stringstream __stream_planes__;
          mros::json::Writer::Write(__root__["planes"][i], __stream_planes__);
          ((CollisionObject*)__msg__)->planes[i].parse(&((CollisionObject*)__msg__)->planes[i], __stream_planes__.str());
        }
        mros::json::Array __array_plane_poses__ = mros::json::Array(__root__["plane_poses"]);
        ((CollisionObject*)__msg__)->plane_poses.resize(__array_plane_poses__.Size()); 
        for( uint32_t i = 0; i < __array_plane_poses__.Size(); i++) {
          std::stringstream __stream_plane_poses__;
          mros::json::Writer::Write(__root__["plane_poses"][i], __stream_plane_poses__);
          ((CollisionObject*)__msg__)->plane_poses[i].parse(&((CollisionObject*)__msg__)->plane_poses[i], __stream_plane_poses__.str());
        }
        mros::json::Array __array_subframe_names__ = mros::json::Array(__root__["subframe_names"]);
        ((CollisionObject*)__msg__)->subframe_names.resize(__array_subframe_names__.Size()); 
        for( uint32_t i = 0; i < __array_subframe_names__.Size(); i++) {
          ((CollisionObject*)__msg__)->subframe_names[i] = mros::json::String(__root__["subframe_names"][i]).Value();
        }
        mros::json::Array __array_subframe_poses__ = mros::json::Array(__root__["subframe_poses"]);
        ((CollisionObject*)__msg__)->subframe_poses.resize(__array_subframe_poses__.Size()); 
        for( uint32_t i = 0; i < __array_subframe_poses__.Size(); i++) {
          std::stringstream __stream_subframe_poses__;
          mros::json::Writer::Write(__root__["subframe_poses"][i], __stream_subframe_poses__);
          ((CollisionObject*)__msg__)->subframe_poses[i].parse(&((CollisionObject*)__msg__)->subframe_poses[i], __stream_subframe_poses__.str());
        }
        ((CollisionObject*)__msg__)->operation = mros::json::Number(__root__["operation"]).Value();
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
      __echo__ += "\"pose\":";
      __echo__ += this->pose.echo();
      __echo__ += ",";
      __echo__ += "\"id\":";
      __echo__ += matchString2(id);
      __echo__ += ",";
      __echo__ += "\"type\":";
      __echo__ += this->type.echo();
      __echo__ += ",";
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
      __echo__ += "],";
      uint32_t __planes_length__ = this->planes.size();
      __echo__ += "\"planes\":[";
      for( uint32_t i = 0; i < __planes_length__; i++) {
        if( i == (__planes_length__ - 1)) {
          __echo__ += this->planes[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->planes[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __plane_poses_length__ = this->plane_poses.size();
      __echo__ += "\"plane_poses\":[";
      for( uint32_t i = 0; i < __plane_poses_length__; i++) {
        if( i == (__plane_poses_length__ - 1)) {
          __echo__ += this->plane_poses[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->plane_poses[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __subframe_names_length__ = this->subframe_names.size();
      __echo__ += "\"subframe_names\":[";
      for( uint32_t i = 0; i < __subframe_names_length__; i++) {
        if( i == (__subframe_names_length__ - 1)) {
          __echo__ += matchString2(subframe_names[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(subframe_names[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __subframe_poses_length__ = this->subframe_poses.size();
      __echo__ += "\"subframe_poses\":[";
      for( uint32_t i = 0; i < __subframe_poses_length__; i++) {
        if( i == (__subframe_poses_length__ - 1)) {
          __echo__ += this->subframe_poses[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->subframe_poses[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      std::stringstream ss_operation; ss_operation << "\"operation\":" << (int16_t)operation <<"";
      __echo__ += ss_operation.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "moveit_msgs/CollisionObject"; }
    static std::string getTypeStatic(){ return "moveit_msgs/CollisionObject"; }
    virtual const std::string getMD5() const { return "dbba710596087da521c07564160dfccb"; }
    static std::string getMD5Static(){ return "dbba710596087da521c07564160dfccb"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::moveit_msgs::CollisionObject> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::CollisionObject const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::CollisionObject> CollisionObjectPtr;
typedef std::shared_ptr<mros::moveit_msgs::CollisionObject const> CollisionObjectConstPtr;

}
}
#endif
