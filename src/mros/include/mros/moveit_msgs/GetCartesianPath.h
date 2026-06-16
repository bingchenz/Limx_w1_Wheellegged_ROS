#ifndef _MROS_SRV_moveit_msgs_GetCartesianPath_h
#define _MROS_SRV_moveit_msgs_GetCartesianPath_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/MoveItErrorCodes.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Pose.h"
#include "mros/moveit_msgs/Constraints.h"
#include "mros/moveit_msgs/RobotTrajectory.h"
#include "mros/moveit_msgs/RobotState.h"

namespace mros
{
namespace moveit_msgs
{

static const char GETCARTESIANPATH[] = "moveit_msgs/GetCartesianPath";

  class GetCartesianPathRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::moveit_msgs::RobotState _start_state_type;
      _start_state_type start_state;
      typedef std::string _group_name_type;
      _group_name_type group_name;
      typedef std::string _link_name_type;
      _link_name_type link_name;
      typedef mros::geometry_msgs::Pose _waypoints_type;
      std::vector<_waypoints_type> waypoints;
      typedef double _max_step_type;
      _max_step_type max_step;
      typedef double _jump_threshold_type;
      _jump_threshold_type jump_threshold;
      typedef double _prismatic_jump_threshold_type;
      _prismatic_jump_threshold_type prismatic_jump_threshold;
      typedef double _revolute_jump_threshold_type;
      _revolute_jump_threshold_type revolute_jump_threshold;
      typedef bool _avoid_collisions_type;
      _avoid_collisions_type avoid_collisions;
      typedef mros::moveit_msgs::Constraints _path_constraints_type;
      _path_constraints_type path_constraints;
      typedef std::string _cartesian_speed_limited_link_type;
      _cartesian_speed_limited_link_type cartesian_speed_limited_link;
      typedef double _max_cartesian_speed_type;
      _max_cartesian_speed_type max_cartesian_speed;



    GetCartesianPathRequest():
      header(),
      start_state(),
      group_name(""),
      link_name(""),
      waypoints(0),
      max_step(0),
      jump_threshold(0),
      prismatic_jump_threshold(0),
      revolute_jump_threshold(0),
      avoid_collisions(0),
      path_constraints(),
      cartesian_speed_limited_link(""),
      max_cartesian_speed(0)
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->start_state.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_group_name__ = this->group_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_group_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->group_name.c_str(), __length_group_name__);
      __offset__ += __length_group_name__;
      uint32_t __length_link_name__ = this->link_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_link_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->link_name.c_str(), __length_link_name__);
      __offset__ += __length_link_name__;
      uint32_t __waypoints_length__ = this->waypoints.size();
      memcpy(__outbuffer__ + __offset__, &__waypoints_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __waypoints_length__; i++) {
        __offset__ += this->waypoints[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(__outbuffer__ + __offset__, &max_step, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &jump_threshold, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &prismatic_jump_threshold, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &revolute_jump_threshold, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_avoid_collisions__;
      __u_avoid_collisions__.real__ = this->avoid_collisions;
      *(__outbuffer__ + __offset__ + 0) = (__u_avoid_collisions__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      __offset__ += this->path_constraints.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_cartesian_speed_limited_link__ = this->cartesian_speed_limited_link.size();
      memcpy(__outbuffer__ + __offset__, &__length_cartesian_speed_limited_link__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->cartesian_speed_limited_link.c_str(), __length_cartesian_speed_limited_link__);
      __offset__ += __length_cartesian_speed_limited_link__;
      memcpy(__outbuffer__ + __offset__, &max_cartesian_speed, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->start_state.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_group_name__ = 0;
      memcpy(&__length_group_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->group_name.assign((const char*)&__inbuffer__[__offset__], __length_group_name__);
      __offset__ += __length_group_name__;
      uint32_t __length_link_name__ = 0;
      memcpy(&__length_link_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->link_name.assign((const char*)&__inbuffer__[__offset__], __length_link_name__);
      __offset__ += __length_link_name__;
      uint32_t __waypoints_length__ = 0; 
      memcpy(&__waypoints_length__, __inbuffer__ + __offset__, 4);
      this->waypoints.resize(__waypoints_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __waypoints_length__; i++) {
        __offset__ += this->waypoints[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(&max_step, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&jump_threshold, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&prismatic_jump_threshold, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&revolute_jump_threshold, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_avoid_collisions__;
      __u_avoid_collisions__.base__ = 0;
      __u_avoid_collisions__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->avoid_collisions = __u_avoid_collisions__.real__;
      __offset__ += 1;
      __offset__ += this->path_constraints.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_cartesian_speed_limited_link__ = 0;
      memcpy(&__length_cartesian_speed_limited_link__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->cartesian_speed_limited_link.assign((const char*)&__inbuffer__[__offset__], __length_cartesian_speed_limited_link__);
      __offset__ += __length_cartesian_speed_limited_link__;
      memcpy(&max_cartesian_speed, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->header.serializedLength();
      __length_ += this->start_state.serializedLength();
      uint32_t __length_group_name__ = this->group_name.size();
      __length_ += 4;
      __length_ += __length_group_name__;
      uint32_t __length_link_name__ = this->link_name.size();
      __length_ += 4;
      __length_ += __length_link_name__;
      uint32_t __waypoints_length__ = this->waypoints.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __waypoints_length__; i++) {
        __length_ += this->waypoints[i].serializedLength();
      }
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 1;
      __length_ += this->path_constraints.serializedLength();
      uint32_t __length_cartesian_speed_limited_link__ = this->cartesian_speed_limited_link.size();
      __length_ += 4;
      __length_ += __length_cartesian_speed_limited_link__;
      __length_ += 8;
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
        ((GetCartesianPathRequest*)__msg__)->header.parse(&((GetCartesianPathRequest*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_start_state__;
        mros::json::Writer::Write(__root__["start_state"], __stream_start_state__);
        ((GetCartesianPathRequest*)__msg__)->start_state.parse(&((GetCartesianPathRequest*)__msg__)->start_state, __stream_start_state__.str());
        ((GetCartesianPathRequest*)__msg__)->group_name = mros::json::String(__root__["group_name"]).Value();
        ((GetCartesianPathRequest*)__msg__)->link_name = mros::json::String(__root__["link_name"]).Value();
        mros::json::Array __array_waypoints__ = mros::json::Array(__root__["waypoints"]);
        ((GetCartesianPathRequest*)__msg__)->waypoints.resize(__array_waypoints__.Size()); 
        for( uint32_t i = 0; i < __array_waypoints__.Size(); i++) {
          std::stringstream __stream_waypoints__;
          mros::json::Writer::Write(__root__["waypoints"][i], __stream_waypoints__);
          ((GetCartesianPathRequest*)__msg__)->waypoints[i].parse(&((GetCartesianPathRequest*)__msg__)->waypoints[i], __stream_waypoints__.str());
        }
        ((GetCartesianPathRequest*)__msg__)->max_step = mros::json::Number(__root__["max_step"]).Value();
        ((GetCartesianPathRequest*)__msg__)->jump_threshold = mros::json::Number(__root__["jump_threshold"]).Value();
        ((GetCartesianPathRequest*)__msg__)->prismatic_jump_threshold = mros::json::Number(__root__["prismatic_jump_threshold"]).Value();
        ((GetCartesianPathRequest*)__msg__)->revolute_jump_threshold = mros::json::Number(__root__["revolute_jump_threshold"]).Value();
        ((GetCartesianPathRequest*)__msg__)->avoid_collisions = mros::json::Number(__root__["avoid_collisions"]).Value();
        std::stringstream __stream_path_constraints__;
        mros::json::Writer::Write(__root__["path_constraints"], __stream_path_constraints__);
        ((GetCartesianPathRequest*)__msg__)->path_constraints.parse(&((GetCartesianPathRequest*)__msg__)->path_constraints, __stream_path_constraints__.str());
        ((GetCartesianPathRequest*)__msg__)->cartesian_speed_limited_link = mros::json::String(__root__["cartesian_speed_limited_link"]).Value();
        ((GetCartesianPathRequest*)__msg__)->max_cartesian_speed = mros::json::Number(__root__["max_cartesian_speed"]).Value();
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
      __echo__ += "\"start_state\":";
      __echo__ += this->start_state.echo();
      __echo__ += ",";
      __echo__ += "\"group_name\":";
      __echo__ += matchString2(group_name);
      __echo__ += ",";
      __echo__ += "\"link_name\":";
      __echo__ += matchString2(link_name);
      __echo__ += ",";
      uint32_t __waypoints_length__ = this->waypoints.size();
      __echo__ += "\"waypoints\":[";
      for( uint32_t i = 0; i < __waypoints_length__; i++) {
        if( i == (__waypoints_length__ - 1)) {
          __echo__ += this->waypoints[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->waypoints[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      std::stringstream ss_max_step; ss_max_step << "\"max_step\":" << max_step <<",";
      __echo__ += ss_max_step.str();
      std::stringstream ss_jump_threshold; ss_jump_threshold << "\"jump_threshold\":" << jump_threshold <<",";
      __echo__ += ss_jump_threshold.str();
      std::stringstream ss_prismatic_jump_threshold; ss_prismatic_jump_threshold << "\"prismatic_jump_threshold\":" << prismatic_jump_threshold <<",";
      __echo__ += ss_prismatic_jump_threshold.str();
      std::stringstream ss_revolute_jump_threshold; ss_revolute_jump_threshold << "\"revolute_jump_threshold\":" << revolute_jump_threshold <<",";
      __echo__ += ss_revolute_jump_threshold.str();
      std::stringstream ss_avoid_collisions; ss_avoid_collisions << "\"avoid_collisions\":" << avoid_collisions <<",";
      __echo__ += ss_avoid_collisions.str();
      __echo__ += "\"path_constraints\":";
      __echo__ += this->path_constraints.echo();
      __echo__ += ",";
      __echo__ += "\"cartesian_speed_limited_link\":";
      __echo__ += matchString2(cartesian_speed_limited_link);
      __echo__ += ",";
      std::stringstream ss_max_cartesian_speed; ss_max_cartesian_speed << "\"max_cartesian_speed\":" << max_cartesian_speed <<"";
      __echo__ += ss_max_cartesian_speed.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return GETCARTESIANPATH; }
    static std::string getTypeStatic(){ return GETCARTESIANPATH; }
    virtual const std::string getMD5() const { return "c54b9430d97ea6816e0f7c7ffd3779b8"; }
    static std::string getMD5Static(){ return "c54b9430d97ea6816e0f7c7ffd3779b8"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nmoveit_msgs/RobotState start_state\nstring group_name\nstring link_name\ngeometry_msgs/Pose[] waypoints\nfloat64 max_step\nfloat64 jump_threshold\nfloat64 prismatic_jump_threshold\nfloat64 revolute_jump_threshold\nbool avoid_collisions\nmoveit_msgs/Constraints path_constraints\nstring cartesian_speed_limited_link\nfloat64 max_cartesian_speed\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: moveit_msgs/Constraints\nstring name\nmoveit_msgs/JointConstraint[] joint_constraints\nmoveit_msgs/PositionConstraint[] position_constraints\nmoveit_msgs/OrientationConstraint[] orientation_constraints\nmoveit_msgs/VisibilityConstraint[] visibility_constraints\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: moveit_msgs/JointConstraint\nstring joint_name\nfloat64 position\nfloat64 tolerance_above\nfloat64 tolerance_below\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/PositionConstraint\nstd_msgs/Header header\nstring link_name\ngeometry_msgs/Vector3 target_point_offset\nmoveit_msgs/BoundingVolume constraint_region\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/OrientationConstraint\nstd_msgs/Header header\ngeometry_msgs/Quaternion orientation\nstring link_name\nfloat64 absolute_x_axis_tolerance\nfloat64 absolute_y_axis_tolerance\nfloat64 absolute_z_axis_tolerance\nuint8 parameterization\nuint8 XYZ_EULER_ANGLES=0\nuint8 ROTATION_VECTOR=1\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/VisibilityConstraint\nfloat64 target_radius\ngeometry_msgs/PoseStamped target_pose\nint32 cone_sides\ngeometry_msgs/PoseStamped sensor_pose\nfloat64 max_view_angle\nfloat64 max_range_angle\nuint8 SENSOR_Z=0\nuint8 SENSOR_Y=1\nuint8 SENSOR_X=2\nuint8 sensor_view_direction\nfloat64 weight\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: moveit_msgs/BoundingVolume\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nmoveit_msgs/RobotState start_state\nstring group_name\nstring link_name\ngeometry_msgs/Pose[] waypoints\nfloat64 max_step\nfloat64 jump_threshold\nfloat64 prismatic_jump_threshold\nfloat64 revolute_jump_threshold\nbool avoid_collisions\nmoveit_msgs/Constraints path_constraints\nstring cartesian_speed_limited_link\nfloat64 max_cartesian_speed\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: moveit_msgs/Constraints\nstring name\nmoveit_msgs/JointConstraint[] joint_constraints\nmoveit_msgs/PositionConstraint[] position_constraints\nmoveit_msgs/OrientationConstraint[] orientation_constraints\nmoveit_msgs/VisibilityConstraint[] visibility_constraints\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: moveit_msgs/JointConstraint\nstring joint_name\nfloat64 position\nfloat64 tolerance_above\nfloat64 tolerance_below\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/PositionConstraint\nstd_msgs/Header header\nstring link_name\ngeometry_msgs/Vector3 target_point_offset\nmoveit_msgs/BoundingVolume constraint_region\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/OrientationConstraint\nstd_msgs/Header header\ngeometry_msgs/Quaternion orientation\nstring link_name\nfloat64 absolute_x_axis_tolerance\nfloat64 absolute_y_axis_tolerance\nfloat64 absolute_z_axis_tolerance\nuint8 parameterization\nuint8 XYZ_EULER_ANGLES=0\nuint8 ROTATION_VECTOR=1\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/VisibilityConstraint\nfloat64 target_radius\ngeometry_msgs/PoseStamped target_pose\nint32 cone_sides\ngeometry_msgs/PoseStamped sensor_pose\nfloat64 max_view_angle\nfloat64 max_range_angle\nuint8 SENSOR_Z=0\nuint8 SENSOR_Y=1\nuint8 SENSOR_X=2\nuint8 sensor_view_direction\nfloat64 weight\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: moveit_msgs/BoundingVolume\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static bool hasHeader(){ return true; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::GetCartesianPathRequest> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::GetCartesianPathRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::GetCartesianPathRequest> GetCartesianPathRequestPtr;
typedef std::shared_ptr<mros::moveit_msgs::GetCartesianPathRequest const> GetCartesianPathRequestConstPtr;

  class GetCartesianPathResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::moveit_msgs::RobotState _start_state_type;
      _start_state_type start_state;
      typedef mros::moveit_msgs::RobotTrajectory _solution_type;
      _solution_type solution;
      typedef double _fraction_type;
      _fraction_type fraction;
      typedef mros::moveit_msgs::MoveItErrorCodes _error_code_type;
      _error_code_type error_code;



    GetCartesianPathResponse():
      start_state(),
      solution(),
      fraction(0),
      error_code()
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      __offset__ += this->start_state.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->solution.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &fraction, 8);
      __offset__ += 8;
      __offset__ += this->error_code.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      __offset__ += this->start_state.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->solution.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&fraction, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      __offset__ += this->error_code.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->start_state.serializedLength();
      __length_ += this->solution.serializedLength();
      __length_ += 8;
      __length_ += this->error_code.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_start_state__;
        mros::json::Writer::Write(__root__["start_state"], __stream_start_state__);
        ((GetCartesianPathResponse*)__msg__)->start_state.parse(&((GetCartesianPathResponse*)__msg__)->start_state, __stream_start_state__.str());
        std::stringstream __stream_solution__;
        mros::json::Writer::Write(__root__["solution"], __stream_solution__);
        ((GetCartesianPathResponse*)__msg__)->solution.parse(&((GetCartesianPathResponse*)__msg__)->solution, __stream_solution__.str());
        ((GetCartesianPathResponse*)__msg__)->fraction = mros::json::Number(__root__["fraction"]).Value();
        std::stringstream __stream_error_code__;
        mros::json::Writer::Write(__root__["error_code"], __stream_error_code__);
        ((GetCartesianPathResponse*)__msg__)->error_code.parse(&((GetCartesianPathResponse*)__msg__)->error_code, __stream_error_code__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"start_state\":";
      __echo__ += this->start_state.echo();
      __echo__ += ",";
      __echo__ += "\"solution\":";
      __echo__ += this->solution.echo();
      __echo__ += ",";
      std::stringstream ss_fraction; ss_fraction << "\"fraction\":" << fraction <<",";
      __echo__ += ss_fraction.str();
      __echo__ += "\"error_code\":";
      __echo__ += this->error_code.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETCARTESIANPATH; }
    static std::string getTypeStatic(){ return GETCARTESIANPATH; }
    virtual const std::string getMD5() const { return "c54b9430d97ea6816e0f7c7ffd3779b8"; }
    static std::string getMD5Static(){ return "c54b9430d97ea6816e0f7c7ffd3779b8"; }
    virtual const std::string getDefinition() const { return "moveit_msgs/RobotState start_state\nmoveit_msgs/RobotTrajectory solution\nfloat64 fraction\nmoveit_msgs/MoveItErrorCodes error_code\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: moveit_msgs/RobotTrajectory\ntrajectory_msgs/JointTrajectory joint_trajectory\ntrajectory_msgs/MultiDOFJointTrajectory multi_dof_joint_trajectory\n================================================================================\nMSG: moveit_msgs/MoveItErrorCodes\nint32 val\nint32 SUCCESS=1\nint32 FAILURE=99999\nint32 PLANNING_FAILED=-1\nint32 INVALID_MOTION_PLAN=-2\nint32 MOTION_PLAN_INVALIDATED_BY_ENVIRONMENT_CHANGE=-3\nint32 CONTROL_FAILED=-4\nint32 UNABLE_TO_AQUIRE_SENSOR_DATA=-5\nint32 TIMED_OUT=-6\nint32 PREEMPTED=-7\nint32 START_STATE_IN_COLLISION=-10\nint32 START_STATE_VIOLATES_PATH_CONSTRAINTS=-11\nint32 START_STATE_INVALID=-26\nint32 GOAL_IN_COLLISION=-12\nint32 GOAL_VIOLATES_PATH_CONSTRAINTS=-13\nint32 GOAL_CONSTRAINTS_VIOLATED=-14\nint32 GOAL_STATE_INVALID=-27\nint32 UNRECOGNIZED_GOAL_TYPE=-28\nint32 INVALID_GROUP_NAME=-15\nint32 INVALID_GOAL_CONSTRAINTS=-16\nint32 INVALID_ROBOT_STATE=-17\nint32 INVALID_LINK_NAME=-18\nint32 INVALID_OBJECT_NAME=-19\nint32 FRAME_TRANSFORM_FAILURE=-21\nint32 COLLISION_CHECKING_UNAVAILABLE=-22\nint32 ROBOT_STATE_STALE=-23\nint32 SENSOR_INFO_STALE=-24\nint32 COMMUNICATION_FAILURE=-25\nint32 CRASH=-29\nint32 ABORT=-30\nint32 NO_IK_SOLUTION=-31\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/MultiDOFJointTrajectoryPoint[] points\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectoryPoint\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] velocities\ngeometry_msgs/Twist[] accelerations\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static std::string getDefinitionStatic(){ return "moveit_msgs/RobotState start_state\nmoveit_msgs/RobotTrajectory solution\nfloat64 fraction\nmoveit_msgs/MoveItErrorCodes error_code\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: moveit_msgs/RobotTrajectory\ntrajectory_msgs/JointTrajectory joint_trajectory\ntrajectory_msgs/MultiDOFJointTrajectory multi_dof_joint_trajectory\n================================================================================\nMSG: moveit_msgs/MoveItErrorCodes\nint32 val\nint32 SUCCESS=1\nint32 FAILURE=99999\nint32 PLANNING_FAILED=-1\nint32 INVALID_MOTION_PLAN=-2\nint32 MOTION_PLAN_INVALIDATED_BY_ENVIRONMENT_CHANGE=-3\nint32 CONTROL_FAILED=-4\nint32 UNABLE_TO_AQUIRE_SENSOR_DATA=-5\nint32 TIMED_OUT=-6\nint32 PREEMPTED=-7\nint32 START_STATE_IN_COLLISION=-10\nint32 START_STATE_VIOLATES_PATH_CONSTRAINTS=-11\nint32 START_STATE_INVALID=-26\nint32 GOAL_IN_COLLISION=-12\nint32 GOAL_VIOLATES_PATH_CONSTRAINTS=-13\nint32 GOAL_CONSTRAINTS_VIOLATED=-14\nint32 GOAL_STATE_INVALID=-27\nint32 UNRECOGNIZED_GOAL_TYPE=-28\nint32 INVALID_GROUP_NAME=-15\nint32 INVALID_GOAL_CONSTRAINTS=-16\nint32 INVALID_ROBOT_STATE=-17\nint32 INVALID_LINK_NAME=-18\nint32 INVALID_OBJECT_NAME=-19\nint32 FRAME_TRANSFORM_FAILURE=-21\nint32 COLLISION_CHECKING_UNAVAILABLE=-22\nint32 ROBOT_STATE_STALE=-23\nint32 SENSOR_INFO_STALE=-24\nint32 COMMUNICATION_FAILURE=-25\nint32 CRASH=-29\nint32 ABORT=-30\nint32 NO_IK_SOLUTION=-31\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/MultiDOFJointTrajectoryPoint[] points\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectoryPoint\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] velocities\ngeometry_msgs/Twist[] accelerations\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::GetCartesianPathResponse> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::GetCartesianPathResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::GetCartesianPathResponse> GetCartesianPathResponsePtr;
typedef std::shared_ptr<mros::moveit_msgs::GetCartesianPathResponse const> GetCartesianPathResponseConstPtr;

  class GetCartesianPath {
    public:
    typedef GetCartesianPathRequest Request;
    typedef GetCartesianPathResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
