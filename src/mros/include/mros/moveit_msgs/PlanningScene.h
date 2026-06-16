#ifndef _MROS_MSG_moveit_msgs_PlanningScene_h
#define _MROS_MSG_moveit_msgs_PlanningScene_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/RobotState.h"
#include "mros/geometry_msgs/TransformStamped.h"
#include "mros/moveit_msgs/AllowedCollisionMatrix.h"
#include "mros/moveit_msgs/LinkPadding.h"
#include "mros/moveit_msgs/LinkScale.h"
#include "mros/moveit_msgs/ObjectColor.h"
#include "mros/moveit_msgs/PlanningSceneWorld.h"

namespace mros
{
namespace moveit_msgs
{

  class PlanningScene : public mros::Msg
  {
    public:
      typedef std::string _name_type;
      _name_type name;
      typedef mros::moveit_msgs::RobotState _robot_state_type;
      _robot_state_type robot_state;
      typedef std::string _robot_model_name_type;
      _robot_model_name_type robot_model_name;
      typedef mros::geometry_msgs::TransformStamped _fixed_frame_transforms_type;
      std::vector<_fixed_frame_transforms_type> fixed_frame_transforms;
      typedef mros::moveit_msgs::AllowedCollisionMatrix _allowed_collision_matrix_type;
      _allowed_collision_matrix_type allowed_collision_matrix;
      typedef mros::moveit_msgs::LinkPadding _link_padding_type;
      std::vector<_link_padding_type> link_padding;
      typedef mros::moveit_msgs::LinkScale _link_scale_type;
      std::vector<_link_scale_type> link_scale;
      typedef mros::moveit_msgs::ObjectColor _object_colors_type;
      std::vector<_object_colors_type> object_colors;
      typedef mros::moveit_msgs::PlanningSceneWorld _world_type;
      _world_type world;
      typedef bool _is_diff_type;
      _is_diff_type is_diff;



    PlanningScene():
      name(""),
      robot_state(),
      robot_model_name(""),
      fixed_frame_transforms(0),
      allowed_collision_matrix(),
      link_padding(0),
      link_scale(0),
      object_colors(0),
      world(),
      is_diff(0)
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
      __offset__ += this->robot_state.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_robot_model_name__ = this->robot_model_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_robot_model_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->robot_model_name.c_str(), __length_robot_model_name__);
      __offset__ += __length_robot_model_name__;
      uint32_t __fixed_frame_transforms_length__ = this->fixed_frame_transforms.size();
      memcpy(__outbuffer__ + __offset__, &__fixed_frame_transforms_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __fixed_frame_transforms_length__; i++) {
        __offset__ += this->fixed_frame_transforms[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->allowed_collision_matrix.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __link_padding_length__ = this->link_padding.size();
      memcpy(__outbuffer__ + __offset__, &__link_padding_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __link_padding_length__; i++) {
        __offset__ += this->link_padding[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __link_scale_length__ = this->link_scale.size();
      memcpy(__outbuffer__ + __offset__, &__link_scale_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __link_scale_length__; i++) {
        __offset__ += this->link_scale[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __object_colors_length__ = this->object_colors.size();
      memcpy(__outbuffer__ + __offset__, &__object_colors_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __object_colors_length__; i++) {
        __offset__ += this->object_colors[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->world.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_is_diff__;
      __u_is_diff__.real__ = this->is_diff;
      *(__outbuffer__ + __offset__ + 0) = (__u_is_diff__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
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
      __offset__ += this->robot_state.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_robot_model_name__ = 0;
      memcpy(&__length_robot_model_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->robot_model_name.assign((const char*)&__inbuffer__[__offset__], __length_robot_model_name__);
      __offset__ += __length_robot_model_name__;
      uint32_t __fixed_frame_transforms_length__ = 0; 
      memcpy(&__fixed_frame_transforms_length__, __inbuffer__ + __offset__, 4);
      this->fixed_frame_transforms.resize(__fixed_frame_transforms_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __fixed_frame_transforms_length__; i++) {
        __offset__ += this->fixed_frame_transforms[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->allowed_collision_matrix.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __link_padding_length__ = 0; 
      memcpy(&__link_padding_length__, __inbuffer__ + __offset__, 4);
      this->link_padding.resize(__link_padding_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __link_padding_length__; i++) {
        __offset__ += this->link_padding[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __link_scale_length__ = 0; 
      memcpy(&__link_scale_length__, __inbuffer__ + __offset__, 4);
      this->link_scale.resize(__link_scale_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __link_scale_length__; i++) {
        __offset__ += this->link_scale[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __object_colors_length__ = 0; 
      memcpy(&__object_colors_length__, __inbuffer__ + __offset__, 4);
      this->object_colors.resize(__object_colors_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __object_colors_length__; i++) {
        __offset__ += this->object_colors[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->world.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_is_diff__;
      __u_is_diff__.base__ = 0;
      __u_is_diff__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->is_diff = __u_is_diff__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_name__ = this->name.size();
      __length_ += 4;
      __length_ += __length_name__;
      __length_ += this->robot_state.serializedLength();
      uint32_t __length_robot_model_name__ = this->robot_model_name.size();
      __length_ += 4;
      __length_ += __length_robot_model_name__;
      uint32_t __fixed_frame_transforms_length__ = this->fixed_frame_transforms.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __fixed_frame_transforms_length__; i++) {
        __length_ += this->fixed_frame_transforms[i].serializedLength();
      }
      __length_ += this->allowed_collision_matrix.serializedLength();
      uint32_t __link_padding_length__ = this->link_padding.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __link_padding_length__; i++) {
        __length_ += this->link_padding[i].serializedLength();
      }
      uint32_t __link_scale_length__ = this->link_scale.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __link_scale_length__; i++) {
        __length_ += this->link_scale[i].serializedLength();
      }
      uint32_t __object_colors_length__ = this->object_colors.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __object_colors_length__; i++) {
        __length_ += this->object_colors[i].serializedLength();
      }
      __length_ += this->world.serializedLength();
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((PlanningScene*)__msg__)->name = mros::json::String(__root__["name"]).Value();
        std::stringstream __stream_robot_state__;
        mros::json::Writer::Write(__root__["robot_state"], __stream_robot_state__);
        ((PlanningScene*)__msg__)->robot_state.parse(&((PlanningScene*)__msg__)->robot_state, __stream_robot_state__.str());
        ((PlanningScene*)__msg__)->robot_model_name = mros::json::String(__root__["robot_model_name"]).Value();
        mros::json::Array __array_fixed_frame_transforms__ = mros::json::Array(__root__["fixed_frame_transforms"]);
        ((PlanningScene*)__msg__)->fixed_frame_transforms.resize(__array_fixed_frame_transforms__.Size()); 
        for( uint32_t i = 0; i < __array_fixed_frame_transforms__.Size(); i++) {
          std::stringstream __stream_fixed_frame_transforms__;
          mros::json::Writer::Write(__root__["fixed_frame_transforms"][i], __stream_fixed_frame_transforms__);
          ((PlanningScene*)__msg__)->fixed_frame_transforms[i].parse(&((PlanningScene*)__msg__)->fixed_frame_transforms[i], __stream_fixed_frame_transforms__.str());
        }
        std::stringstream __stream_allowed_collision_matrix__;
        mros::json::Writer::Write(__root__["allowed_collision_matrix"], __stream_allowed_collision_matrix__);
        ((PlanningScene*)__msg__)->allowed_collision_matrix.parse(&((PlanningScene*)__msg__)->allowed_collision_matrix, __stream_allowed_collision_matrix__.str());
        mros::json::Array __array_link_padding__ = mros::json::Array(__root__["link_padding"]);
        ((PlanningScene*)__msg__)->link_padding.resize(__array_link_padding__.Size()); 
        for( uint32_t i = 0; i < __array_link_padding__.Size(); i++) {
          std::stringstream __stream_link_padding__;
          mros::json::Writer::Write(__root__["link_padding"][i], __stream_link_padding__);
          ((PlanningScene*)__msg__)->link_padding[i].parse(&((PlanningScene*)__msg__)->link_padding[i], __stream_link_padding__.str());
        }
        mros::json::Array __array_link_scale__ = mros::json::Array(__root__["link_scale"]);
        ((PlanningScene*)__msg__)->link_scale.resize(__array_link_scale__.Size()); 
        for( uint32_t i = 0; i < __array_link_scale__.Size(); i++) {
          std::stringstream __stream_link_scale__;
          mros::json::Writer::Write(__root__["link_scale"][i], __stream_link_scale__);
          ((PlanningScene*)__msg__)->link_scale[i].parse(&((PlanningScene*)__msg__)->link_scale[i], __stream_link_scale__.str());
        }
        mros::json::Array __array_object_colors__ = mros::json::Array(__root__["object_colors"]);
        ((PlanningScene*)__msg__)->object_colors.resize(__array_object_colors__.Size()); 
        for( uint32_t i = 0; i < __array_object_colors__.Size(); i++) {
          std::stringstream __stream_object_colors__;
          mros::json::Writer::Write(__root__["object_colors"][i], __stream_object_colors__);
          ((PlanningScene*)__msg__)->object_colors[i].parse(&((PlanningScene*)__msg__)->object_colors[i], __stream_object_colors__.str());
        }
        std::stringstream __stream_world__;
        mros::json::Writer::Write(__root__["world"], __stream_world__);
        ((PlanningScene*)__msg__)->world.parse(&((PlanningScene*)__msg__)->world, __stream_world__.str());
        ((PlanningScene*)__msg__)->is_diff = mros::json::Number(__root__["is_diff"]).Value();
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
      __echo__ += "\"robot_state\":";
      __echo__ += this->robot_state.echo();
      __echo__ += ",";
      __echo__ += "\"robot_model_name\":";
      __echo__ += matchString2(robot_model_name);
      __echo__ += ",";
      uint32_t __fixed_frame_transforms_length__ = this->fixed_frame_transforms.size();
      __echo__ += "\"fixed_frame_transforms\":[";
      for( uint32_t i = 0; i < __fixed_frame_transforms_length__; i++) {
        if( i == (__fixed_frame_transforms_length__ - 1)) {
          __echo__ += this->fixed_frame_transforms[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->fixed_frame_transforms[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"allowed_collision_matrix\":";
      __echo__ += this->allowed_collision_matrix.echo();
      __echo__ += ",";
      uint32_t __link_padding_length__ = this->link_padding.size();
      __echo__ += "\"link_padding\":[";
      for( uint32_t i = 0; i < __link_padding_length__; i++) {
        if( i == (__link_padding_length__ - 1)) {
          __echo__ += this->link_padding[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->link_padding[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __link_scale_length__ = this->link_scale.size();
      __echo__ += "\"link_scale\":[";
      for( uint32_t i = 0; i < __link_scale_length__; i++) {
        if( i == (__link_scale_length__ - 1)) {
          __echo__ += this->link_scale[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->link_scale[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __object_colors_length__ = this->object_colors.size();
      __echo__ += "\"object_colors\":[";
      for( uint32_t i = 0; i < __object_colors_length__; i++) {
        if( i == (__object_colors_length__ - 1)) {
          __echo__ += this->object_colors[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->object_colors[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"world\":";
      __echo__ += this->world.echo();
      __echo__ += ",";
      std::stringstream ss_is_diff; ss_is_diff << "\"is_diff\":" << is_diff <<"";
      __echo__ += ss_is_diff.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/PlanningScene"; }
    static std::string getTypeStatic(){ return "moveit_msgs/PlanningScene"; }
    virtual const std::string getMD5() const { return "acfc50bcfd6c7b978066bfa7c786002c"; }
    static std::string getMD5Static(){ return "acfc50bcfd6c7b978066bfa7c786002c"; }
    virtual const std::string getDefinition() const { return "string name\nmoveit_msgs/RobotState robot_state\nstring robot_model_name\ngeometry_msgs/TransformStamped[] fixed_frame_transforms\nmoveit_msgs/AllowedCollisionMatrix allowed_collision_matrix\nmoveit_msgs/LinkPadding[] link_padding\nmoveit_msgs/LinkScale[] link_scale\nmoveit_msgs/ObjectColor[] object_colors\nmoveit_msgs/PlanningSceneWorld world\nbool is_diff\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: geometry_msgs/TransformStamped\nstd_msgs/Header header\nstring child_frame_id\ngeometry_msgs/Transform transform\n================================================================================\nMSG: moveit_msgs/AllowedCollisionMatrix\nstring[] entry_names\nmoveit_msgs/AllowedCollisionEntry[] entry_values\nstring[] default_entry_names\nbool[] default_entry_values\n================================================================================\nMSG: moveit_msgs/LinkPadding\nstring link_name\nfloat64 padding\n================================================================================\nMSG: moveit_msgs/LinkScale\nstring link_name\nfloat64 scale\n================================================================================\nMSG: moveit_msgs/ObjectColor\nstring id\nstd_msgs/ColorRGBA color\n================================================================================\nMSG: moveit_msgs/PlanningSceneWorld\nmoveit_msgs/CollisionObject[] collision_objects\noctomap_msgs/OctomapWithPose octomap\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: moveit_msgs/AllowedCollisionEntry\nbool[] enabled\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: octomap_msgs/OctomapWithPose\nstd_msgs/Header header\ngeometry_msgs/Pose origin\noctomap_msgs/Octomap octomap\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: octomap_msgs/Octomap\nstd_msgs/Header header\nbool binary\nstring id\nfloat64 resolution\nint8[] data\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static std::string getDefinitionStatic(){ return "string name\nmoveit_msgs/RobotState robot_state\nstring robot_model_name\ngeometry_msgs/TransformStamped[] fixed_frame_transforms\nmoveit_msgs/AllowedCollisionMatrix allowed_collision_matrix\nmoveit_msgs/LinkPadding[] link_padding\nmoveit_msgs/LinkScale[] link_scale\nmoveit_msgs/ObjectColor[] object_colors\nmoveit_msgs/PlanningSceneWorld world\nbool is_diff\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: geometry_msgs/TransformStamped\nstd_msgs/Header header\nstring child_frame_id\ngeometry_msgs/Transform transform\n================================================================================\nMSG: moveit_msgs/AllowedCollisionMatrix\nstring[] entry_names\nmoveit_msgs/AllowedCollisionEntry[] entry_values\nstring[] default_entry_names\nbool[] default_entry_values\n================================================================================\nMSG: moveit_msgs/LinkPadding\nstring link_name\nfloat64 padding\n================================================================================\nMSG: moveit_msgs/LinkScale\nstring link_name\nfloat64 scale\n================================================================================\nMSG: moveit_msgs/ObjectColor\nstring id\nstd_msgs/ColorRGBA color\n================================================================================\nMSG: moveit_msgs/PlanningSceneWorld\nmoveit_msgs/CollisionObject[] collision_objects\noctomap_msgs/OctomapWithPose octomap\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: moveit_msgs/AllowedCollisionEntry\nbool[] enabled\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: octomap_msgs/OctomapWithPose\nstd_msgs/Header header\ngeometry_msgs/Pose origin\noctomap_msgs/Octomap octomap\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: octomap_msgs/Octomap\nstd_msgs/Header header\nbool binary\nstring id\nfloat64 resolution\nint8[] data\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::PlanningScene> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::PlanningScene const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::PlanningScene> PlanningScenePtr;
typedef std::shared_ptr<mros::moveit_msgs::PlanningScene const> PlanningSceneConstPtr;

}
}
#endif
