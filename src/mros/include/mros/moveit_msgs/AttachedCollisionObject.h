#ifndef _MROS_MSG_moveit_msgs_AttachedCollisionObject_h
#define _MROS_MSG_moveit_msgs_AttachedCollisionObject_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/CollisionObject.h"
#include "mros/trajectory_msgs/JointTrajectory.h"

namespace mros
{
namespace moveit_msgs
{

  class AttachedCollisionObject : public mros::Msg
  {
    public:
      typedef std::string _link_name_type;
      _link_name_type link_name;
      typedef mros::moveit_msgs::CollisionObject _object_type;
      _object_type object;
      typedef std::string _touch_links_type;
      std::vector<_touch_links_type> touch_links;
      typedef mros::trajectory_msgs::JointTrajectory _detach_posture_type;
      _detach_posture_type detach_posture;
      typedef double _weight_type;
      _weight_type weight;



    AttachedCollisionObject():
      link_name(""),
      object(),
      touch_links(0),
      detach_posture(),
      weight(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_link_name__ = this->link_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_link_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->link_name.c_str(), __length_link_name__);
      __offset__ += __length_link_name__;
      __offset__ += this->object.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __touch_links_length__ = this->touch_links.size();
      memcpy(__outbuffer__ + __offset__, &__touch_links_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __touch_links_length__; i++) {
        uint32_t __length_touch_linksi__ = this->touch_links[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_touch_linksi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->touch_links[i].c_str(), __length_touch_linksi__);
        __offset__ += __length_touch_linksi__;
      }
      __offset__ += this->detach_posture.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &weight, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_link_name__ = 0;
      memcpy(&__length_link_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->link_name.assign((const char*)&__inbuffer__[__offset__], __length_link_name__);
      __offset__ += __length_link_name__;
      __offset__ += this->object.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __touch_links_length__ = 0; 
      memcpy(&__touch_links_length__, __inbuffer__ + __offset__, 4);
      this->touch_links.resize(__touch_links_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __touch_links_length__; i++) {
        uint32_t __length_touch_linksi__ = 0;
        memcpy(&__length_touch_linksi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->touch_links[i].assign((const char*)&__inbuffer__[__offset__], __length_touch_linksi__);
        __offset__ += __length_touch_linksi__;
      }
      __offset__ += this->detach_posture.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&weight, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_link_name__ = this->link_name.size();
      __length_ += 4;
      __length_ += __length_link_name__;
      __length_ += this->object.serializedLength();
      uint32_t __touch_links_length__ = this->touch_links.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __touch_links_length__; i++) {
        uint32_t __length_touch_linksi__ = this->touch_links[i].size();
        __length_ += 4;
        __length_ += __length_touch_linksi__;
      }
      __length_ += this->detach_posture.serializedLength();
      __length_ += 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((AttachedCollisionObject*)__msg__)->link_name = mros::json::String(__root__["link_name"]).Value();
        std::stringstream __stream_object__;
        mros::json::Writer::Write(__root__["object"], __stream_object__);
        ((AttachedCollisionObject*)__msg__)->object.parse(&((AttachedCollisionObject*)__msg__)->object, __stream_object__.str());
        mros::json::Array __array_touch_links__ = mros::json::Array(__root__["touch_links"]);
        ((AttachedCollisionObject*)__msg__)->touch_links.resize(__array_touch_links__.Size()); 
        for( uint32_t i = 0; i < __array_touch_links__.Size(); i++) {
          ((AttachedCollisionObject*)__msg__)->touch_links[i] = mros::json::String(__root__["touch_links"][i]).Value();
        }
        std::stringstream __stream_detach_posture__;
        mros::json::Writer::Write(__root__["detach_posture"], __stream_detach_posture__);
        ((AttachedCollisionObject*)__msg__)->detach_posture.parse(&((AttachedCollisionObject*)__msg__)->detach_posture, __stream_detach_posture__.str());
        ((AttachedCollisionObject*)__msg__)->weight = mros::json::Number(__root__["weight"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"link_name\":";
      __echo__ += matchString2(link_name);
      __echo__ += ",";
      __echo__ += "\"object\":";
      __echo__ += this->object.echo();
      __echo__ += ",";
      uint32_t __touch_links_length__ = this->touch_links.size();
      __echo__ += "\"touch_links\":[";
      for( uint32_t i = 0; i < __touch_links_length__; i++) {
        if( i == (__touch_links_length__ - 1)) {
          __echo__ += matchString2(touch_links[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(touch_links[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"detach_posture\":";
      __echo__ += this->detach_posture.echo();
      __echo__ += ",";
      std::stringstream ss_weight; ss_weight << "\"weight\":" << weight <<"";
      __echo__ += ss_weight.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/AttachedCollisionObject"; }
    static std::string getTypeStatic(){ return "moveit_msgs/AttachedCollisionObject"; }
    virtual const std::string getMD5() const { return "30199ef516f64c8bc1edb1084ce4584e"; }
    static std::string getMD5Static(){ return "30199ef516f64c8bc1edb1084ce4584e"; }
    virtual const std::string getDefinition() const { return "string link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static std::string getDefinitionStatic(){ return "string link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::AttachedCollisionObject> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::AttachedCollisionObject const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::AttachedCollisionObject> AttachedCollisionObjectPtr;
typedef std::shared_ptr<mros::moveit_msgs::AttachedCollisionObject const> AttachedCollisionObjectConstPtr;

}
}
#endif
