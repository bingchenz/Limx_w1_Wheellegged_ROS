#ifndef _MROS_MSG_moveit_msgs_Constraints_h
#define _MROS_MSG_moveit_msgs_Constraints_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/JointConstraint.h"
#include "mros/moveit_msgs/PositionConstraint.h"
#include "mros/moveit_msgs/OrientationConstraint.h"
#include "mros/moveit_msgs/VisibilityConstraint.h"

namespace mros
{
namespace moveit_msgs
{

  class Constraints : public mros::Msg
  {
    public:
      typedef std::string _name_type;
      _name_type name;
      typedef mros::moveit_msgs::JointConstraint _joint_constraints_type;
      std::vector<_joint_constraints_type> joint_constraints;
      typedef mros::moveit_msgs::PositionConstraint _position_constraints_type;
      std::vector<_position_constraints_type> position_constraints;
      typedef mros::moveit_msgs::OrientationConstraint _orientation_constraints_type;
      std::vector<_orientation_constraints_type> orientation_constraints;
      typedef mros::moveit_msgs::VisibilityConstraint _visibility_constraints_type;
      std::vector<_visibility_constraints_type> visibility_constraints;



    Constraints():
      name(""),
      joint_constraints(0),
      position_constraints(0),
      orientation_constraints(0),
      visibility_constraints(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_name__ = this->name.size();
      memcpy(__outbuffer__ + __offset__, &__length_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->name.c_str(), __length_name__);
      __offset__ += __length_name__;
      uint32_t __joint_constraints_length__ = this->joint_constraints.size();
      memcpy(__outbuffer__ + __offset__, &__joint_constraints_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __joint_constraints_length__; i++) {
        __offset__ += this->joint_constraints[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __position_constraints_length__ = this->position_constraints.size();
      memcpy(__outbuffer__ + __offset__, &__position_constraints_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __position_constraints_length__; i++) {
        __offset__ += this->position_constraints[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __orientation_constraints_length__ = this->orientation_constraints.size();
      memcpy(__outbuffer__ + __offset__, &__orientation_constraints_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __orientation_constraints_length__; i++) {
        __offset__ += this->orientation_constraints[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __visibility_constraints_length__ = this->visibility_constraints.size();
      memcpy(__outbuffer__ + __offset__, &__visibility_constraints_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __visibility_constraints_length__; i++) {
        __offset__ += this->visibility_constraints[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_name__ = 0;
      memcpy(&__length_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->name.assign((const char*)&__inbuffer__[__offset__], __length_name__);
      __offset__ += __length_name__;
      uint32_t __joint_constraints_length__ = 0; 
      memcpy(&__joint_constraints_length__, __inbuffer__ + __offset__, 4);
      this->joint_constraints.resize(__joint_constraints_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __joint_constraints_length__; i++) {
        __offset__ += this->joint_constraints[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __position_constraints_length__ = 0; 
      memcpy(&__position_constraints_length__, __inbuffer__ + __offset__, 4);
      this->position_constraints.resize(__position_constraints_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __position_constraints_length__; i++) {
        __offset__ += this->position_constraints[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __orientation_constraints_length__ = 0; 
      memcpy(&__orientation_constraints_length__, __inbuffer__ + __offset__, 4);
      this->orientation_constraints.resize(__orientation_constraints_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __orientation_constraints_length__; i++) {
        __offset__ += this->orientation_constraints[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __visibility_constraints_length__ = 0; 
      memcpy(&__visibility_constraints_length__, __inbuffer__ + __offset__, 4);
      this->visibility_constraints.resize(__visibility_constraints_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __visibility_constraints_length__; i++) {
        __offset__ += this->visibility_constraints[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_name__ = this->name.size();
      __length_ += 4;
      __length_ += __length_name__;
      uint32_t __joint_constraints_length__ = this->joint_constraints.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __joint_constraints_length__; i++) {
        __length_ += this->joint_constraints[i].serializedLength();
      }
      uint32_t __position_constraints_length__ = this->position_constraints.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __position_constraints_length__; i++) {
        __length_ += this->position_constraints[i].serializedLength();
      }
      uint32_t __orientation_constraints_length__ = this->orientation_constraints.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __orientation_constraints_length__; i++) {
        __length_ += this->orientation_constraints[i].serializedLength();
      }
      uint32_t __visibility_constraints_length__ = this->visibility_constraints.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __visibility_constraints_length__; i++) {
        __length_ += this->visibility_constraints[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((Constraints*)__msg__)->name = mros::json::String(__root__["name"]).Value();
        mros::json::Array __array_joint_constraints__ = mros::json::Array(__root__["joint_constraints"]);
        ((Constraints*)__msg__)->joint_constraints.resize(__array_joint_constraints__.Size()); 
        for( uint32_t i = 0; i < __array_joint_constraints__.Size(); i++) {
          std::stringstream __stream_joint_constraints__;
          mros::json::Writer::Write(__root__["joint_constraints"][i], __stream_joint_constraints__);
          ((Constraints*)__msg__)->joint_constraints[i].parse(&((Constraints*)__msg__)->joint_constraints[i], __stream_joint_constraints__.str());
        }
        mros::json::Array __array_position_constraints__ = mros::json::Array(__root__["position_constraints"]);
        ((Constraints*)__msg__)->position_constraints.resize(__array_position_constraints__.Size()); 
        for( uint32_t i = 0; i < __array_position_constraints__.Size(); i++) {
          std::stringstream __stream_position_constraints__;
          mros::json::Writer::Write(__root__["position_constraints"][i], __stream_position_constraints__);
          ((Constraints*)__msg__)->position_constraints[i].parse(&((Constraints*)__msg__)->position_constraints[i], __stream_position_constraints__.str());
        }
        mros::json::Array __array_orientation_constraints__ = mros::json::Array(__root__["orientation_constraints"]);
        ((Constraints*)__msg__)->orientation_constraints.resize(__array_orientation_constraints__.Size()); 
        for( uint32_t i = 0; i < __array_orientation_constraints__.Size(); i++) {
          std::stringstream __stream_orientation_constraints__;
          mros::json::Writer::Write(__root__["orientation_constraints"][i], __stream_orientation_constraints__);
          ((Constraints*)__msg__)->orientation_constraints[i].parse(&((Constraints*)__msg__)->orientation_constraints[i], __stream_orientation_constraints__.str());
        }
        mros::json::Array __array_visibility_constraints__ = mros::json::Array(__root__["visibility_constraints"]);
        ((Constraints*)__msg__)->visibility_constraints.resize(__array_visibility_constraints__.Size()); 
        for( uint32_t i = 0; i < __array_visibility_constraints__.Size(); i++) {
          std::stringstream __stream_visibility_constraints__;
          mros::json::Writer::Write(__root__["visibility_constraints"][i], __stream_visibility_constraints__);
          ((Constraints*)__msg__)->visibility_constraints[i].parse(&((Constraints*)__msg__)->visibility_constraints[i], __stream_visibility_constraints__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"name\":";
      __echo__ += matchString2(name);
      __echo__ += ",";
      uint32_t __joint_constraints_length__ = this->joint_constraints.size();
      __echo__ += "\"joint_constraints\":[";
      for( uint32_t i = 0; i < __joint_constraints_length__; i++) {
        if( i == (__joint_constraints_length__ - 1)) {
          __echo__ += this->joint_constraints[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->joint_constraints[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __position_constraints_length__ = this->position_constraints.size();
      __echo__ += "\"position_constraints\":[";
      for( uint32_t i = 0; i < __position_constraints_length__; i++) {
        if( i == (__position_constraints_length__ - 1)) {
          __echo__ += this->position_constraints[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->position_constraints[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __orientation_constraints_length__ = this->orientation_constraints.size();
      __echo__ += "\"orientation_constraints\":[";
      for( uint32_t i = 0; i < __orientation_constraints_length__; i++) {
        if( i == (__orientation_constraints_length__ - 1)) {
          __echo__ += this->orientation_constraints[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->orientation_constraints[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __visibility_constraints_length__ = this->visibility_constraints.size();
      __echo__ += "\"visibility_constraints\":[";
      for( uint32_t i = 0; i < __visibility_constraints_length__; i++) {
        if( i == (__visibility_constraints_length__ - 1)) {
          __echo__ += this->visibility_constraints[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->visibility_constraints[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/Constraints"; }
    static std::string getTypeStatic(){ return "moveit_msgs/Constraints"; }
    virtual const std::string getMD5() const { return "cfd22a10c51e0dc2b28d98772d2b55d5"; }
    static std::string getMD5Static(){ return "cfd22a10c51e0dc2b28d98772d2b55d5"; }
    virtual const std::string getDefinition() const { return "string name\nmoveit_msgs/JointConstraint[] joint_constraints\nmoveit_msgs/PositionConstraint[] position_constraints\nmoveit_msgs/OrientationConstraint[] orientation_constraints\nmoveit_msgs/VisibilityConstraint[] visibility_constraints\n================================================================================\nMSG: moveit_msgs/JointConstraint\nstring joint_name\nfloat64 position\nfloat64 tolerance_above\nfloat64 tolerance_below\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/PositionConstraint\nstd_msgs/Header header\nstring link_name\ngeometry_msgs/Vector3 target_point_offset\nmoveit_msgs/BoundingVolume constraint_region\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/OrientationConstraint\nstd_msgs/Header header\ngeometry_msgs/Quaternion orientation\nstring link_name\nfloat64 absolute_x_axis_tolerance\nfloat64 absolute_y_axis_tolerance\nfloat64 absolute_z_axis_tolerance\nuint8 parameterization\nuint8 XYZ_EULER_ANGLES=0\nuint8 ROTATION_VECTOR=1\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/VisibilityConstraint\nfloat64 target_radius\ngeometry_msgs/PoseStamped target_pose\nint32 cone_sides\ngeometry_msgs/PoseStamped sensor_pose\nfloat64 max_view_angle\nfloat64 max_range_angle\nuint8 SENSOR_Z=0\nuint8 SENSOR_Y=1\nuint8 SENSOR_X=2\nuint8 sensor_view_direction\nfloat64 weight\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: moveit_msgs/BoundingVolume\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static std::string getDefinitionStatic(){ return "string name\nmoveit_msgs/JointConstraint[] joint_constraints\nmoveit_msgs/PositionConstraint[] position_constraints\nmoveit_msgs/OrientationConstraint[] orientation_constraints\nmoveit_msgs/VisibilityConstraint[] visibility_constraints\n================================================================================\nMSG: moveit_msgs/JointConstraint\nstring joint_name\nfloat64 position\nfloat64 tolerance_above\nfloat64 tolerance_below\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/PositionConstraint\nstd_msgs/Header header\nstring link_name\ngeometry_msgs/Vector3 target_point_offset\nmoveit_msgs/BoundingVolume constraint_region\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/OrientationConstraint\nstd_msgs/Header header\ngeometry_msgs/Quaternion orientation\nstring link_name\nfloat64 absolute_x_axis_tolerance\nfloat64 absolute_y_axis_tolerance\nfloat64 absolute_z_axis_tolerance\nuint8 parameterization\nuint8 XYZ_EULER_ANGLES=0\nuint8 ROTATION_VECTOR=1\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/VisibilityConstraint\nfloat64 target_radius\ngeometry_msgs/PoseStamped target_pose\nint32 cone_sides\ngeometry_msgs/PoseStamped sensor_pose\nfloat64 max_view_angle\nfloat64 max_range_angle\nuint8 SENSOR_Z=0\nuint8 SENSOR_Y=1\nuint8 SENSOR_X=2\nuint8 sensor_view_direction\nfloat64 weight\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: moveit_msgs/BoundingVolume\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::Constraints> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::Constraints const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::Constraints> ConstraintsPtr;
typedef std::shared_ptr<mros::moveit_msgs::Constraints const> ConstraintsConstPtr;

}
}
#endif
