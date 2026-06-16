#ifndef _MROS_MSG_moveit_msgs_PickupGoal_h
#define _MROS_MSG_moveit_msgs_PickupGoal_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/Grasp.h"
#include "mros/moveit_msgs/Constraints.h"
#include "mros/moveit_msgs/PlanningOptions.h"

namespace mros
{
namespace moveit_msgs
{

  class PickupGoal : public mros::Msg
  {
    public:
      typedef std::string _target_name_type;
      _target_name_type target_name;
      typedef std::string _group_name_type;
      _group_name_type group_name;
      typedef std::string _end_effector_type;
      _end_effector_type end_effector;
      typedef mros::moveit_msgs::Grasp _possible_grasps_type;
      std::vector<_possible_grasps_type> possible_grasps;
      typedef std::string _support_surface_name_type;
      _support_surface_name_type support_surface_name;
      typedef bool _allow_gripper_support_collision_type;
      _allow_gripper_support_collision_type allow_gripper_support_collision;
      typedef std::string _attached_object_touch_links_type;
      std::vector<_attached_object_touch_links_type> attached_object_touch_links;
      typedef bool _minimize_object_distance_type;
      _minimize_object_distance_type minimize_object_distance;
      typedef mros::moveit_msgs::Constraints _path_constraints_type;
      _path_constraints_type path_constraints;
      typedef std::string _planner_id_type;
      _planner_id_type planner_id;
      typedef std::string _allowed_touch_objects_type;
      std::vector<_allowed_touch_objects_type> allowed_touch_objects;
      typedef double _allowed_planning_time_type;
      _allowed_planning_time_type allowed_planning_time;
      typedef mros::moveit_msgs::PlanningOptions _planning_options_type;
      _planning_options_type planning_options;



    PickupGoal():
      target_name(""),
      group_name(""),
      end_effector(""),
      possible_grasps(0),
      support_surface_name(""),
      allow_gripper_support_collision(0),
      attached_object_touch_links(0),
      minimize_object_distance(0),
      path_constraints(),
      planner_id(""),
      allowed_touch_objects(0),
      allowed_planning_time(0),
      planning_options()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_target_name__ = this->target_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_target_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->target_name.c_str(), __length_target_name__);
      __offset__ += __length_target_name__;
      uint32_t __length_group_name__ = this->group_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_group_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->group_name.c_str(), __length_group_name__);
      __offset__ += __length_group_name__;
      uint32_t __length_end_effector__ = this->end_effector.size();
      memcpy(__outbuffer__ + __offset__, &__length_end_effector__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->end_effector.c_str(), __length_end_effector__);
      __offset__ += __length_end_effector__;
      uint32_t __possible_grasps_length__ = this->possible_grasps.size();
      memcpy(__outbuffer__ + __offset__, &__possible_grasps_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __possible_grasps_length__; i++) {
        __offset__ += this->possible_grasps[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __length_support_surface_name__ = this->support_surface_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_support_surface_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->support_surface_name.c_str(), __length_support_surface_name__);
      __offset__ += __length_support_surface_name__;
      union {
        bool real__;
        uint8_t base__;
      } __u_allow_gripper_support_collision__;
      __u_allow_gripper_support_collision__.real__ = this->allow_gripper_support_collision;
      *(__outbuffer__ + __offset__ + 0) = (__u_allow_gripper_support_collision__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      uint32_t __attached_object_touch_links_length__ = this->attached_object_touch_links.size();
      memcpy(__outbuffer__ + __offset__, &__attached_object_touch_links_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __attached_object_touch_links_length__; i++) {
        uint32_t __length_attached_object_touch_linksi__ = this->attached_object_touch_links[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_attached_object_touch_linksi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->attached_object_touch_links[i].c_str(), __length_attached_object_touch_linksi__);
        __offset__ += __length_attached_object_touch_linksi__;
      }
      union {
        bool real__;
        uint8_t base__;
      } __u_minimize_object_distance__;
      __u_minimize_object_distance__.real__ = this->minimize_object_distance;
      *(__outbuffer__ + __offset__ + 0) = (__u_minimize_object_distance__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      __offset__ += this->path_constraints.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_planner_id__ = this->planner_id.size();
      memcpy(__outbuffer__ + __offset__, &__length_planner_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->planner_id.c_str(), __length_planner_id__);
      __offset__ += __length_planner_id__;
      uint32_t __allowed_touch_objects_length__ = this->allowed_touch_objects.size();
      memcpy(__outbuffer__ + __offset__, &__allowed_touch_objects_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __allowed_touch_objects_length__; i++) {
        uint32_t __length_allowed_touch_objectsi__ = this->allowed_touch_objects[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_allowed_touch_objectsi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->allowed_touch_objects[i].c_str(), __length_allowed_touch_objectsi__);
        __offset__ += __length_allowed_touch_objectsi__;
      }
      memcpy(__outbuffer__ + __offset__, &allowed_planning_time, 8);
      __offset__ += 8;
      __offset__ += this->planning_options.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_target_name__ = 0;
      memcpy(&__length_target_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->target_name.assign((const char*)&__inbuffer__[__offset__], __length_target_name__);
      __offset__ += __length_target_name__;
      uint32_t __length_group_name__ = 0;
      memcpy(&__length_group_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->group_name.assign((const char*)&__inbuffer__[__offset__], __length_group_name__);
      __offset__ += __length_group_name__;
      uint32_t __length_end_effector__ = 0;
      memcpy(&__length_end_effector__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->end_effector.assign((const char*)&__inbuffer__[__offset__], __length_end_effector__);
      __offset__ += __length_end_effector__;
      uint32_t __possible_grasps_length__ = 0; 
      memcpy(&__possible_grasps_length__, __inbuffer__ + __offset__, 4);
      this->possible_grasps.resize(__possible_grasps_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __possible_grasps_length__; i++) {
        __offset__ += this->possible_grasps[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __length_support_surface_name__ = 0;
      memcpy(&__length_support_surface_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->support_surface_name.assign((const char*)&__inbuffer__[__offset__], __length_support_surface_name__);
      __offset__ += __length_support_surface_name__;
      union {
        bool real__;
        uint8_t base__;
      } __u_allow_gripper_support_collision__;
      __u_allow_gripper_support_collision__.base__ = 0;
      __u_allow_gripper_support_collision__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->allow_gripper_support_collision = __u_allow_gripper_support_collision__.real__;
      __offset__ += 1;
      uint32_t __attached_object_touch_links_length__ = 0; 
      memcpy(&__attached_object_touch_links_length__, __inbuffer__ + __offset__, 4);
      this->attached_object_touch_links.resize(__attached_object_touch_links_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __attached_object_touch_links_length__; i++) {
        uint32_t __length_attached_object_touch_linksi__ = 0;
        memcpy(&__length_attached_object_touch_linksi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->attached_object_touch_links[i].assign((const char*)&__inbuffer__[__offset__], __length_attached_object_touch_linksi__);
        __offset__ += __length_attached_object_touch_linksi__;
      }
      union {
        bool real__;
        uint8_t base__;
      } __u_minimize_object_distance__;
      __u_minimize_object_distance__.base__ = 0;
      __u_minimize_object_distance__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->minimize_object_distance = __u_minimize_object_distance__.real__;
      __offset__ += 1;
      __offset__ += this->path_constraints.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_planner_id__ = 0;
      memcpy(&__length_planner_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->planner_id.assign((const char*)&__inbuffer__[__offset__], __length_planner_id__);
      __offset__ += __length_planner_id__;
      uint32_t __allowed_touch_objects_length__ = 0; 
      memcpy(&__allowed_touch_objects_length__, __inbuffer__ + __offset__, 4);
      this->allowed_touch_objects.resize(__allowed_touch_objects_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __allowed_touch_objects_length__; i++) {
        uint32_t __length_allowed_touch_objectsi__ = 0;
        memcpy(&__length_allowed_touch_objectsi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->allowed_touch_objects[i].assign((const char*)&__inbuffer__[__offset__], __length_allowed_touch_objectsi__);
        __offset__ += __length_allowed_touch_objectsi__;
      }
      memcpy(&allowed_planning_time, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      __offset__ += this->planning_options.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_target_name__ = this->target_name.size();
      __length_ += 4;
      __length_ += __length_target_name__;
      uint32_t __length_group_name__ = this->group_name.size();
      __length_ += 4;
      __length_ += __length_group_name__;
      uint32_t __length_end_effector__ = this->end_effector.size();
      __length_ += 4;
      __length_ += __length_end_effector__;
      uint32_t __possible_grasps_length__ = this->possible_grasps.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __possible_grasps_length__; i++) {
        __length_ += this->possible_grasps[i].serializedLength();
      }
      uint32_t __length_support_surface_name__ = this->support_surface_name.size();
      __length_ += 4;
      __length_ += __length_support_surface_name__;
      __length_ += 1;
      uint32_t __attached_object_touch_links_length__ = this->attached_object_touch_links.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __attached_object_touch_links_length__; i++) {
        uint32_t __length_attached_object_touch_linksi__ = this->attached_object_touch_links[i].size();
        __length_ += 4;
        __length_ += __length_attached_object_touch_linksi__;
      }
      __length_ += 1;
      __length_ += this->path_constraints.serializedLength();
      uint32_t __length_planner_id__ = this->planner_id.size();
      __length_ += 4;
      __length_ += __length_planner_id__;
      uint32_t __allowed_touch_objects_length__ = this->allowed_touch_objects.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __allowed_touch_objects_length__; i++) {
        uint32_t __length_allowed_touch_objectsi__ = this->allowed_touch_objects[i].size();
        __length_ += 4;
        __length_ += __length_allowed_touch_objectsi__;
      }
      __length_ += 8;
      __length_ += this->planning_options.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((PickupGoal*)__msg__)->target_name = mros::json::String(__root__["target_name"]).Value();
        ((PickupGoal*)__msg__)->group_name = mros::json::String(__root__["group_name"]).Value();
        ((PickupGoal*)__msg__)->end_effector = mros::json::String(__root__["end_effector"]).Value();
        mros::json::Array __array_possible_grasps__ = mros::json::Array(__root__["possible_grasps"]);
        ((PickupGoal*)__msg__)->possible_grasps.resize(__array_possible_grasps__.Size()); 
        for( uint32_t i = 0; i < __array_possible_grasps__.Size(); i++) {
          std::stringstream __stream_possible_grasps__;
          mros::json::Writer::Write(__root__["possible_grasps"][i], __stream_possible_grasps__);
          ((PickupGoal*)__msg__)->possible_grasps[i].parse(&((PickupGoal*)__msg__)->possible_grasps[i], __stream_possible_grasps__.str());
        }
        ((PickupGoal*)__msg__)->support_surface_name = mros::json::String(__root__["support_surface_name"]).Value();
        ((PickupGoal*)__msg__)->allow_gripper_support_collision = mros::json::Number(__root__["allow_gripper_support_collision"]).Value();
        mros::json::Array __array_attached_object_touch_links__ = mros::json::Array(__root__["attached_object_touch_links"]);
        ((PickupGoal*)__msg__)->attached_object_touch_links.resize(__array_attached_object_touch_links__.Size()); 
        for( uint32_t i = 0; i < __array_attached_object_touch_links__.Size(); i++) {
          ((PickupGoal*)__msg__)->attached_object_touch_links[i] = mros::json::String(__root__["attached_object_touch_links"][i]).Value();
        }
        ((PickupGoal*)__msg__)->minimize_object_distance = mros::json::Number(__root__["minimize_object_distance"]).Value();
        std::stringstream __stream_path_constraints__;
        mros::json::Writer::Write(__root__["path_constraints"], __stream_path_constraints__);
        ((PickupGoal*)__msg__)->path_constraints.parse(&((PickupGoal*)__msg__)->path_constraints, __stream_path_constraints__.str());
        ((PickupGoal*)__msg__)->planner_id = mros::json::String(__root__["planner_id"]).Value();
        mros::json::Array __array_allowed_touch_objects__ = mros::json::Array(__root__["allowed_touch_objects"]);
        ((PickupGoal*)__msg__)->allowed_touch_objects.resize(__array_allowed_touch_objects__.Size()); 
        for( uint32_t i = 0; i < __array_allowed_touch_objects__.Size(); i++) {
          ((PickupGoal*)__msg__)->allowed_touch_objects[i] = mros::json::String(__root__["allowed_touch_objects"][i]).Value();
        }
        ((PickupGoal*)__msg__)->allowed_planning_time = mros::json::Number(__root__["allowed_planning_time"]).Value();
        std::stringstream __stream_planning_options__;
        mros::json::Writer::Write(__root__["planning_options"], __stream_planning_options__);
        ((PickupGoal*)__msg__)->planning_options.parse(&((PickupGoal*)__msg__)->planning_options, __stream_planning_options__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"target_name\":";
      __echo__ += matchString2(target_name);
      __echo__ += ",";
      __echo__ += "\"group_name\":";
      __echo__ += matchString2(group_name);
      __echo__ += ",";
      __echo__ += "\"end_effector\":";
      __echo__ += matchString2(end_effector);
      __echo__ += ",";
      uint32_t __possible_grasps_length__ = this->possible_grasps.size();
      __echo__ += "\"possible_grasps\":[";
      for( uint32_t i = 0; i < __possible_grasps_length__; i++) {
        if( i == (__possible_grasps_length__ - 1)) {
          __echo__ += this->possible_grasps[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->possible_grasps[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"support_surface_name\":";
      __echo__ += matchString2(support_surface_name);
      __echo__ += ",";
      std::stringstream ss_allow_gripper_support_collision; ss_allow_gripper_support_collision << "\"allow_gripper_support_collision\":" << allow_gripper_support_collision <<",";
      __echo__ += ss_allow_gripper_support_collision.str();
      uint32_t __attached_object_touch_links_length__ = this->attached_object_touch_links.size();
      __echo__ += "\"attached_object_touch_links\":[";
      for( uint32_t i = 0; i < __attached_object_touch_links_length__; i++) {
        if( i == (__attached_object_touch_links_length__ - 1)) {
          __echo__ += matchString2(attached_object_touch_links[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(attached_object_touch_links[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      std::stringstream ss_minimize_object_distance; ss_minimize_object_distance << "\"minimize_object_distance\":" << minimize_object_distance <<",";
      __echo__ += ss_minimize_object_distance.str();
      __echo__ += "\"path_constraints\":";
      __echo__ += this->path_constraints.echo();
      __echo__ += ",";
      __echo__ += "\"planner_id\":";
      __echo__ += matchString2(planner_id);
      __echo__ += ",";
      uint32_t __allowed_touch_objects_length__ = this->allowed_touch_objects.size();
      __echo__ += "\"allowed_touch_objects\":[";
      for( uint32_t i = 0; i < __allowed_touch_objects_length__; i++) {
        if( i == (__allowed_touch_objects_length__ - 1)) {
          __echo__ += matchString2(allowed_touch_objects[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(allowed_touch_objects[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      std::stringstream ss_allowed_planning_time; ss_allowed_planning_time << "\"allowed_planning_time\":" << allowed_planning_time <<",";
      __echo__ += ss_allowed_planning_time.str();
      __echo__ += "\"planning_options\":";
      __echo__ += this->planning_options.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/PickupGoal"; }
    static std::string getTypeStatic(){ return "moveit_msgs/PickupGoal"; }
    virtual const std::string getMD5() const { return "3a71f6f9bc6e640594ce6a411ccfe764"; }
    static std::string getMD5Static(){ return "3a71f6f9bc6e640594ce6a411ccfe764"; }
    virtual const std::string getDefinition() const { return "string target_name\nstring group_name\nstring end_effector\nmoveit_msgs/Grasp[] possible_grasps\nstring support_surface_name\nbool allow_gripper_support_collision\nstring[] attached_object_touch_links\nbool minimize_object_distance\nmoveit_msgs/Constraints path_constraints\nstring planner_id\nstring[] allowed_touch_objects\nfloat64 allowed_planning_time\nmoveit_msgs/PlanningOptions planning_options\n================================================================================\nMSG: moveit_msgs/Grasp\nstring id\ntrajectory_msgs/JointTrajectory pre_grasp_posture\ntrajectory_msgs/JointTrajectory grasp_posture\ngeometry_msgs/PoseStamped grasp_pose\nfloat64 grasp_quality\nmoveit_msgs/GripperTranslation pre_grasp_approach\nmoveit_msgs/GripperTranslation post_grasp_retreat\nmoveit_msgs/GripperTranslation post_place_retreat\nfloat32 max_contact_force\nstring[] allowed_touch_objects\n================================================================================\nMSG: moveit_msgs/Constraints\nstring name\nmoveit_msgs/JointConstraint[] joint_constraints\nmoveit_msgs/PositionConstraint[] position_constraints\nmoveit_msgs/OrientationConstraint[] orientation_constraints\nmoveit_msgs/VisibilityConstraint[] visibility_constraints\n================================================================================\nMSG: moveit_msgs/PlanningOptions\nmoveit_msgs/PlanningScene planning_scene_diff\nbool plan_only\nbool look_around\nint32 look_around_attempts\nfloat64 max_safe_execution_cost\nbool replan\nint32 replan_attempts\nfloat64 replan_delay\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: moveit_msgs/GripperTranslation\ngeometry_msgs/Vector3Stamped direction\nfloat32 desired_distance\nfloat32 min_distance\n================================================================================\nMSG: moveit_msgs/JointConstraint\nstring joint_name\nfloat64 position\nfloat64 tolerance_above\nfloat64 tolerance_below\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/PositionConstraint\nstd_msgs/Header header\nstring link_name\ngeometry_msgs/Vector3 target_point_offset\nmoveit_msgs/BoundingVolume constraint_region\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/OrientationConstraint\nstd_msgs/Header header\ngeometry_msgs/Quaternion orientation\nstring link_name\nfloat64 absolute_x_axis_tolerance\nfloat64 absolute_y_axis_tolerance\nfloat64 absolute_z_axis_tolerance\nuint8 parameterization\nuint8 XYZ_EULER_ANGLES=0\nuint8 ROTATION_VECTOR=1\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/VisibilityConstraint\nfloat64 target_radius\ngeometry_msgs/PoseStamped target_pose\nint32 cone_sides\ngeometry_msgs/PoseStamped sensor_pose\nfloat64 max_view_angle\nfloat64 max_range_angle\nuint8 SENSOR_Z=0\nuint8 SENSOR_Y=1\nuint8 SENSOR_X=2\nuint8 sensor_view_direction\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/PlanningScene\nstring name\nmoveit_msgs/RobotState robot_state\nstring robot_model_name\ngeometry_msgs/TransformStamped[] fixed_frame_transforms\nmoveit_msgs/AllowedCollisionMatrix allowed_collision_matrix\nmoveit_msgs/LinkPadding[] link_padding\nmoveit_msgs/LinkScale[] link_scale\nmoveit_msgs/ObjectColor[] object_colors\nmoveit_msgs/PlanningSceneWorld world\nbool is_diff\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Vector3Stamped\nstd_msgs/Header header\ngeometry_msgs/Vector3 vector\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: moveit_msgs/BoundingVolume\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: geometry_msgs/TransformStamped\nstd_msgs/Header header\nstring child_frame_id\ngeometry_msgs/Transform transform\n================================================================================\nMSG: moveit_msgs/AllowedCollisionMatrix\nstring[] entry_names\nmoveit_msgs/AllowedCollisionEntry[] entry_values\nstring[] default_entry_names\nbool[] default_entry_values\n================================================================================\nMSG: moveit_msgs/LinkPadding\nstring link_name\nfloat64 padding\n================================================================================\nMSG: moveit_msgs/LinkScale\nstring link_name\nfloat64 scale\n================================================================================\nMSG: moveit_msgs/ObjectColor\nstring id\nstd_msgs/ColorRGBA color\n================================================================================\nMSG: moveit_msgs/PlanningSceneWorld\nmoveit_msgs/CollisionObject[] collision_objects\noctomap_msgs/OctomapWithPose octomap\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: moveit_msgs/AllowedCollisionEntry\nbool[] enabled\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: octomap_msgs/OctomapWithPose\nstd_msgs/Header header\ngeometry_msgs/Pose origin\noctomap_msgs/Octomap octomap\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: octomap_msgs/Octomap\nstd_msgs/Header header\nbool binary\nstring id\nfloat64 resolution\nint8[] data\n"; }
    static std::string getDefinitionStatic(){ return "string target_name\nstring group_name\nstring end_effector\nmoveit_msgs/Grasp[] possible_grasps\nstring support_surface_name\nbool allow_gripper_support_collision\nstring[] attached_object_touch_links\nbool minimize_object_distance\nmoveit_msgs/Constraints path_constraints\nstring planner_id\nstring[] allowed_touch_objects\nfloat64 allowed_planning_time\nmoveit_msgs/PlanningOptions planning_options\n================================================================================\nMSG: moveit_msgs/Grasp\nstring id\ntrajectory_msgs/JointTrajectory pre_grasp_posture\ntrajectory_msgs/JointTrajectory grasp_posture\ngeometry_msgs/PoseStamped grasp_pose\nfloat64 grasp_quality\nmoveit_msgs/GripperTranslation pre_grasp_approach\nmoveit_msgs/GripperTranslation post_grasp_retreat\nmoveit_msgs/GripperTranslation post_place_retreat\nfloat32 max_contact_force\nstring[] allowed_touch_objects\n================================================================================\nMSG: moveit_msgs/Constraints\nstring name\nmoveit_msgs/JointConstraint[] joint_constraints\nmoveit_msgs/PositionConstraint[] position_constraints\nmoveit_msgs/OrientationConstraint[] orientation_constraints\nmoveit_msgs/VisibilityConstraint[] visibility_constraints\n================================================================================\nMSG: moveit_msgs/PlanningOptions\nmoveit_msgs/PlanningScene planning_scene_diff\nbool plan_only\nbool look_around\nint32 look_around_attempts\nfloat64 max_safe_execution_cost\nbool replan\nint32 replan_attempts\nfloat64 replan_delay\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: moveit_msgs/GripperTranslation\ngeometry_msgs/Vector3Stamped direction\nfloat32 desired_distance\nfloat32 min_distance\n================================================================================\nMSG: moveit_msgs/JointConstraint\nstring joint_name\nfloat64 position\nfloat64 tolerance_above\nfloat64 tolerance_below\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/PositionConstraint\nstd_msgs/Header header\nstring link_name\ngeometry_msgs/Vector3 target_point_offset\nmoveit_msgs/BoundingVolume constraint_region\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/OrientationConstraint\nstd_msgs/Header header\ngeometry_msgs/Quaternion orientation\nstring link_name\nfloat64 absolute_x_axis_tolerance\nfloat64 absolute_y_axis_tolerance\nfloat64 absolute_z_axis_tolerance\nuint8 parameterization\nuint8 XYZ_EULER_ANGLES=0\nuint8 ROTATION_VECTOR=1\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/VisibilityConstraint\nfloat64 target_radius\ngeometry_msgs/PoseStamped target_pose\nint32 cone_sides\ngeometry_msgs/PoseStamped sensor_pose\nfloat64 max_view_angle\nfloat64 max_range_angle\nuint8 SENSOR_Z=0\nuint8 SENSOR_Y=1\nuint8 SENSOR_X=2\nuint8 sensor_view_direction\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/PlanningScene\nstring name\nmoveit_msgs/RobotState robot_state\nstring robot_model_name\ngeometry_msgs/TransformStamped[] fixed_frame_transforms\nmoveit_msgs/AllowedCollisionMatrix allowed_collision_matrix\nmoveit_msgs/LinkPadding[] link_padding\nmoveit_msgs/LinkScale[] link_scale\nmoveit_msgs/ObjectColor[] object_colors\nmoveit_msgs/PlanningSceneWorld world\nbool is_diff\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Vector3Stamped\nstd_msgs/Header header\ngeometry_msgs/Vector3 vector\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: moveit_msgs/BoundingVolume\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: geometry_msgs/TransformStamped\nstd_msgs/Header header\nstring child_frame_id\ngeometry_msgs/Transform transform\n================================================================================\nMSG: moveit_msgs/AllowedCollisionMatrix\nstring[] entry_names\nmoveit_msgs/AllowedCollisionEntry[] entry_values\nstring[] default_entry_names\nbool[] default_entry_values\n================================================================================\nMSG: moveit_msgs/LinkPadding\nstring link_name\nfloat64 padding\n================================================================================\nMSG: moveit_msgs/LinkScale\nstring link_name\nfloat64 scale\n================================================================================\nMSG: moveit_msgs/ObjectColor\nstring id\nstd_msgs/ColorRGBA color\n================================================================================\nMSG: moveit_msgs/PlanningSceneWorld\nmoveit_msgs/CollisionObject[] collision_objects\noctomap_msgs/OctomapWithPose octomap\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: moveit_msgs/AllowedCollisionEntry\nbool[] enabled\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: octomap_msgs/OctomapWithPose\nstd_msgs/Header header\ngeometry_msgs/Pose origin\noctomap_msgs/Octomap octomap\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: octomap_msgs/Octomap\nstd_msgs/Header header\nbool binary\nstring id\nfloat64 resolution\nint8[] data\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::PickupGoal> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::PickupGoal const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::PickupGoal> PickupGoalPtr;
typedef std::shared_ptr<mros::moveit_msgs::PickupGoal const> PickupGoalConstPtr;

}
}
#endif
