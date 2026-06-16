#ifndef _MROS_MSG_moveit_msgs_PositionIKRequest_h
#define _MROS_MSG_moveit_msgs_PositionIKRequest_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/RobotState.h"
#include "mros/moveit_msgs/Constraints.h"
#include "mros/geometry_msgs/PoseStamped.h"
#include "mros/os/duration.h"

namespace mros
{
namespace moveit_msgs
{

  class PositionIKRequest : public mros::Msg
  {
    public:
      typedef std::string _group_name_type;
      _group_name_type group_name;
      typedef mros::moveit_msgs::RobotState _robot_state_type;
      _robot_state_type robot_state;
      typedef mros::moveit_msgs::Constraints _constraints_type;
      _constraints_type constraints;
      typedef bool _avoid_collisions_type;
      _avoid_collisions_type avoid_collisions;
      typedef std::string _ik_link_name_type;
      _ik_link_name_type ik_link_name;
      typedef mros::geometry_msgs::PoseStamped _pose_stamped_type;
      _pose_stamped_type pose_stamped;
      typedef std::string _ik_link_names_type;
      std::vector<_ik_link_names_type> ik_link_names;
      typedef mros::geometry_msgs::PoseStamped _pose_stamped_vector_type;
      std::vector<_pose_stamped_vector_type> pose_stamped_vector;
      typedef mros::Duration _timeout_type;
      _timeout_type timeout;



    PositionIKRequest():
      group_name(""),
      robot_state(),
      constraints(),
      avoid_collisions(0),
      ik_link_name(""),
      pose_stamped(),
      ik_link_names(0),
      pose_stamped_vector(0),
      timeout()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_group_name__ = this->group_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_group_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->group_name.c_str(), __length_group_name__);
      __offset__ += __length_group_name__;
      __offset__ += this->robot_state.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->constraints.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_avoid_collisions__;
      __u_avoid_collisions__.real__ = this->avoid_collisions;
      *(__outbuffer__ + __offset__ + 0) = (__u_avoid_collisions__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      uint32_t __length_ik_link_name__ = this->ik_link_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_ik_link_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->ik_link_name.c_str(), __length_ik_link_name__);
      __offset__ += __length_ik_link_name__;
      __offset__ += this->pose_stamped.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __ik_link_names_length__ = this->ik_link_names.size();
      memcpy(__outbuffer__ + __offset__, &__ik_link_names_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __ik_link_names_length__; i++) {
        uint32_t __length_ik_link_namesi__ = this->ik_link_names[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_ik_link_namesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->ik_link_names[i].c_str(), __length_ik_link_namesi__);
        __offset__ += __length_ik_link_namesi__;
      }
      uint32_t __pose_stamped_vector_length__ = this->pose_stamped_vector.size();
      memcpy(__outbuffer__ + __offset__, &__pose_stamped_vector_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __pose_stamped_vector_length__; i++) {
        __offset__ += this->pose_stamped_vector[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(__outbuffer__ + __offset__, &timeout.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &timeout.nsec, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_group_name__ = 0;
      memcpy(&__length_group_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->group_name.assign((const char*)&__inbuffer__[__offset__], __length_group_name__);
      __offset__ += __length_group_name__;
      __offset__ += this->robot_state.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->constraints.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_avoid_collisions__;
      __u_avoid_collisions__.base__ = 0;
      __u_avoid_collisions__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->avoid_collisions = __u_avoid_collisions__.real__;
      __offset__ += 1;
      uint32_t __length_ik_link_name__ = 0;
      memcpy(&__length_ik_link_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->ik_link_name.assign((const char*)&__inbuffer__[__offset__], __length_ik_link_name__);
      __offset__ += __length_ik_link_name__;
      __offset__ += this->pose_stamped.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __ik_link_names_length__ = 0; 
      memcpy(&__ik_link_names_length__, __inbuffer__ + __offset__, 4);
      this->ik_link_names.resize(__ik_link_names_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __ik_link_names_length__; i++) {
        uint32_t __length_ik_link_namesi__ = 0;
        memcpy(&__length_ik_link_namesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->ik_link_names[i].assign((const char*)&__inbuffer__[__offset__], __length_ik_link_namesi__);
        __offset__ += __length_ik_link_namesi__;
      }
      uint32_t __pose_stamped_vector_length__ = 0; 
      memcpy(&__pose_stamped_vector_length__, __inbuffer__ + __offset__, 4);
      this->pose_stamped_vector.resize(__pose_stamped_vector_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __pose_stamped_vector_length__; i++) {
        __offset__ += this->pose_stamped_vector[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(&timeout.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&timeout.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_group_name__ = this->group_name.size();
      __length_ += 4;
      __length_ += __length_group_name__;
      __length_ += this->robot_state.serializedLength();
      __length_ += this->constraints.serializedLength();
      __length_ += 1;
      uint32_t __length_ik_link_name__ = this->ik_link_name.size();
      __length_ += 4;
      __length_ += __length_ik_link_name__;
      __length_ += this->pose_stamped.serializedLength();
      uint32_t __ik_link_names_length__ = this->ik_link_names.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __ik_link_names_length__; i++) {
        uint32_t __length_ik_link_namesi__ = this->ik_link_names[i].size();
        __length_ += 4;
        __length_ += __length_ik_link_namesi__;
      }
      uint32_t __pose_stamped_vector_length__ = this->pose_stamped_vector.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __pose_stamped_vector_length__; i++) {
        __length_ += this->pose_stamped_vector[i].serializedLength();
      }
      __length_ += 4;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((PositionIKRequest*)__msg__)->group_name = mros::json::String(__root__["group_name"]).Value();
        std::stringstream __stream_robot_state__;
        mros::json::Writer::Write(__root__["robot_state"], __stream_robot_state__);
        ((PositionIKRequest*)__msg__)->robot_state.parse(&((PositionIKRequest*)__msg__)->robot_state, __stream_robot_state__.str());
        std::stringstream __stream_constraints__;
        mros::json::Writer::Write(__root__["constraints"], __stream_constraints__);
        ((PositionIKRequest*)__msg__)->constraints.parse(&((PositionIKRequest*)__msg__)->constraints, __stream_constraints__.str());
        ((PositionIKRequest*)__msg__)->avoid_collisions = mros::json::Number(__root__["avoid_collisions"]).Value();
        ((PositionIKRequest*)__msg__)->ik_link_name = mros::json::String(__root__["ik_link_name"]).Value();
        std::stringstream __stream_pose_stamped__;
        mros::json::Writer::Write(__root__["pose_stamped"], __stream_pose_stamped__);
        ((PositionIKRequest*)__msg__)->pose_stamped.parse(&((PositionIKRequest*)__msg__)->pose_stamped, __stream_pose_stamped__.str());
        mros::json::Array __array_ik_link_names__ = mros::json::Array(__root__["ik_link_names"]);
        ((PositionIKRequest*)__msg__)->ik_link_names.resize(__array_ik_link_names__.Size()); 
        for( uint32_t i = 0; i < __array_ik_link_names__.Size(); i++) {
          ((PositionIKRequest*)__msg__)->ik_link_names[i] = mros::json::String(__root__["ik_link_names"][i]).Value();
        }
        mros::json::Array __array_pose_stamped_vector__ = mros::json::Array(__root__["pose_stamped_vector"]);
        ((PositionIKRequest*)__msg__)->pose_stamped_vector.resize(__array_pose_stamped_vector__.Size()); 
        for( uint32_t i = 0; i < __array_pose_stamped_vector__.Size(); i++) {
          std::stringstream __stream_pose_stamped_vector__;
          mros::json::Writer::Write(__root__["pose_stamped_vector"][i], __stream_pose_stamped_vector__);
          ((PositionIKRequest*)__msg__)->pose_stamped_vector[i].parse(&((PositionIKRequest*)__msg__)->pose_stamped_vector[i], __stream_pose_stamped_vector__.str());
        }
        ((PositionIKRequest*)__msg__)->timeout.sec = mros::json::Number(__root__["timeout"]["sec"]).Value();
        ((PositionIKRequest*)__msg__)->timeout.nsec = mros::json::Number(__root__["timeout"]["nsec"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"group_name\":";
      __echo__ += matchString2(group_name);
      __echo__ += ",";
      __echo__ += "\"robot_state\":";
      __echo__ += this->robot_state.echo();
      __echo__ += ",";
      __echo__ += "\"constraints\":";
      __echo__ += this->constraints.echo();
      __echo__ += ",";
      std::stringstream ss_avoid_collisions; ss_avoid_collisions << "\"avoid_collisions\":" << avoid_collisions <<",";
      __echo__ += ss_avoid_collisions.str();
      __echo__ += "\"ik_link_name\":";
      __echo__ += matchString2(ik_link_name);
      __echo__ += ",";
      __echo__ += "\"pose_stamped\":";
      __echo__ += this->pose_stamped.echo();
      __echo__ += ",";
      uint32_t __ik_link_names_length__ = this->ik_link_names.size();
      __echo__ += "\"ik_link_names\":[";
      for( uint32_t i = 0; i < __ik_link_names_length__; i++) {
        if( i == (__ik_link_names_length__ - 1)) {
          __echo__ += matchString2(ik_link_names[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(ik_link_names[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __pose_stamped_vector_length__ = this->pose_stamped_vector.size();
      __echo__ += "\"pose_stamped_vector\":[";
      for( uint32_t i = 0; i < __pose_stamped_vector_length__; i++) {
        if( i == (__pose_stamped_vector_length__ - 1)) {
          __echo__ += this->pose_stamped_vector[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->pose_stamped_vector[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      std::stringstream ss_timeout;
      ss_timeout << "\"timeout\":{\"sec\":" << timeout.sec;
      ss_timeout << ",\"nsec\":" << timeout.nsec << "}";
      __echo__ += ss_timeout.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/PositionIKRequest"; }
    static std::string getTypeStatic(){ return "moveit_msgs/PositionIKRequest"; }
    virtual const std::string getMD5() const { return "cb7c3615ee4d29d023dfdc5950af0504"; }
    static std::string getMD5Static(){ return "cb7c3615ee4d29d023dfdc5950af0504"; }
    virtual const std::string getDefinition() const { return "string group_name\nmoveit_msgs/RobotState robot_state\nmoveit_msgs/Constraints constraints\nbool avoid_collisions\nstring ik_link_name\ngeometry_msgs/PoseStamped pose_stamped\nstring[] ik_link_names\ngeometry_msgs/PoseStamped[] pose_stamped_vector\nduration timeout\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: moveit_msgs/Constraints\nstring name\nmoveit_msgs/JointConstraint[] joint_constraints\nmoveit_msgs/PositionConstraint[] position_constraints\nmoveit_msgs/OrientationConstraint[] orientation_constraints\nmoveit_msgs/VisibilityConstraint[] visibility_constraints\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/JointConstraint\nstring joint_name\nfloat64 position\nfloat64 tolerance_above\nfloat64 tolerance_below\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/PositionConstraint\nstd_msgs/Header header\nstring link_name\ngeometry_msgs/Vector3 target_point_offset\nmoveit_msgs/BoundingVolume constraint_region\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/OrientationConstraint\nstd_msgs/Header header\ngeometry_msgs/Quaternion orientation\nstring link_name\nfloat64 absolute_x_axis_tolerance\nfloat64 absolute_y_axis_tolerance\nfloat64 absolute_z_axis_tolerance\nuint8 parameterization\nuint8 XYZ_EULER_ANGLES=0\nuint8 ROTATION_VECTOR=1\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/VisibilityConstraint\nfloat64 target_radius\ngeometry_msgs/PoseStamped target_pose\nint32 cone_sides\ngeometry_msgs/PoseStamped sensor_pose\nfloat64 max_view_angle\nfloat64 max_range_angle\nuint8 SENSOR_Z=0\nuint8 SENSOR_Y=1\nuint8 SENSOR_X=2\nuint8 sensor_view_direction\nfloat64 weight\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: moveit_msgs/BoundingVolume\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static std::string getDefinitionStatic(){ return "string group_name\nmoveit_msgs/RobotState robot_state\nmoveit_msgs/Constraints constraints\nbool avoid_collisions\nstring ik_link_name\ngeometry_msgs/PoseStamped pose_stamped\nstring[] ik_link_names\ngeometry_msgs/PoseStamped[] pose_stamped_vector\nduration timeout\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: moveit_msgs/Constraints\nstring name\nmoveit_msgs/JointConstraint[] joint_constraints\nmoveit_msgs/PositionConstraint[] position_constraints\nmoveit_msgs/OrientationConstraint[] orientation_constraints\nmoveit_msgs/VisibilityConstraint[] visibility_constraints\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/JointConstraint\nstring joint_name\nfloat64 position\nfloat64 tolerance_above\nfloat64 tolerance_below\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/PositionConstraint\nstd_msgs/Header header\nstring link_name\ngeometry_msgs/Vector3 target_point_offset\nmoveit_msgs/BoundingVolume constraint_region\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/OrientationConstraint\nstd_msgs/Header header\ngeometry_msgs/Quaternion orientation\nstring link_name\nfloat64 absolute_x_axis_tolerance\nfloat64 absolute_y_axis_tolerance\nfloat64 absolute_z_axis_tolerance\nuint8 parameterization\nuint8 XYZ_EULER_ANGLES=0\nuint8 ROTATION_VECTOR=1\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/VisibilityConstraint\nfloat64 target_radius\ngeometry_msgs/PoseStamped target_pose\nint32 cone_sides\ngeometry_msgs/PoseStamped sensor_pose\nfloat64 max_view_angle\nfloat64 max_range_angle\nuint8 SENSOR_Z=0\nuint8 SENSOR_Y=1\nuint8 SENSOR_X=2\nuint8 sensor_view_direction\nfloat64 weight\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: moveit_msgs/BoundingVolume\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::PositionIKRequest> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::PositionIKRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::PositionIKRequest> PositionIKRequestPtr;
typedef std::shared_ptr<mros::moveit_msgs::PositionIKRequest const> PositionIKRequestConstPtr;

}
}
#endif
