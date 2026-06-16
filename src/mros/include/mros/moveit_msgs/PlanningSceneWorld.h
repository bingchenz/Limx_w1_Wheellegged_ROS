#ifndef _MROS_MSG_moveit_msgs_PlanningSceneWorld_h
#define _MROS_MSG_moveit_msgs_PlanningSceneWorld_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/CollisionObject.h"
#include "mros/octomap_msgs/OctomapWithPose.h"

namespace mros
{
namespace moveit_msgs
{

  class PlanningSceneWorld : public mros::Msg
  {
    public:
      typedef mros::moveit_msgs::CollisionObject _collision_objects_type;
      std::vector<_collision_objects_type> collision_objects;
      typedef mros::octomap_msgs::OctomapWithPose _octomap_type;
      _octomap_type octomap;



    PlanningSceneWorld():
      collision_objects(0),
      octomap()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __collision_objects_length__ = this->collision_objects.size();
      memcpy(__outbuffer__ + __offset__, &__collision_objects_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __collision_objects_length__; i++) {
        __offset__ += this->collision_objects[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->octomap.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __collision_objects_length__ = 0; 
      memcpy(&__collision_objects_length__, __inbuffer__ + __offset__, 4);
      this->collision_objects.resize(__collision_objects_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __collision_objects_length__; i++) {
        __offset__ += this->collision_objects[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->octomap.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __collision_objects_length__ = this->collision_objects.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __collision_objects_length__; i++) {
        __length_ += this->collision_objects[i].serializedLength();
      }
      __length_ += this->octomap.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_collision_objects__ = mros::json::Array(__root__["collision_objects"]);
        ((PlanningSceneWorld*)__msg__)->collision_objects.resize(__array_collision_objects__.Size()); 
        for( uint32_t i = 0; i < __array_collision_objects__.Size(); i++) {
          std::stringstream __stream_collision_objects__;
          mros::json::Writer::Write(__root__["collision_objects"][i], __stream_collision_objects__);
          ((PlanningSceneWorld*)__msg__)->collision_objects[i].parse(&((PlanningSceneWorld*)__msg__)->collision_objects[i], __stream_collision_objects__.str());
        }
        std::stringstream __stream_octomap__;
        mros::json::Writer::Write(__root__["octomap"], __stream_octomap__);
        ((PlanningSceneWorld*)__msg__)->octomap.parse(&((PlanningSceneWorld*)__msg__)->octomap, __stream_octomap__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __collision_objects_length__ = this->collision_objects.size();
      __echo__ += "\"collision_objects\":[";
      for( uint32_t i = 0; i < __collision_objects_length__; i++) {
        if( i == (__collision_objects_length__ - 1)) {
          __echo__ += this->collision_objects[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->collision_objects[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"octomap\":";
      __echo__ += this->octomap.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/PlanningSceneWorld"; }
    static std::string getTypeStatic(){ return "moveit_msgs/PlanningSceneWorld"; }
    virtual const std::string getMD5() const { return "79457311445f53d410ab4e3781de8447"; }
    static std::string getMD5Static(){ return "79457311445f53d410ab4e3781de8447"; }
    virtual const std::string getDefinition() const { return "moveit_msgs/CollisionObject[] collision_objects\noctomap_msgs/OctomapWithPose octomap\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: octomap_msgs/OctomapWithPose\nstd_msgs/Header header\ngeometry_msgs/Pose origin\noctomap_msgs/Octomap octomap\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: octomap_msgs/Octomap\nstd_msgs/Header header\nbool binary\nstring id\nfloat64 resolution\nint8[] data\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static std::string getDefinitionStatic(){ return "moveit_msgs/CollisionObject[] collision_objects\noctomap_msgs/OctomapWithPose octomap\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: octomap_msgs/OctomapWithPose\nstd_msgs/Header header\ngeometry_msgs/Pose origin\noctomap_msgs/Octomap octomap\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: octomap_msgs/Octomap\nstd_msgs/Header header\nbool binary\nstring id\nfloat64 resolution\nint8[] data\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::PlanningSceneWorld> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::PlanningSceneWorld const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::PlanningSceneWorld> PlanningSceneWorldPtr;
typedef std::shared_ptr<mros::moveit_msgs::PlanningSceneWorld const> PlanningSceneWorldConstPtr;

}
}
#endif
