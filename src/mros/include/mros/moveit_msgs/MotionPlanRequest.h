#ifndef _MROS_MSG_moveit_msgs_MotionPlanRequest_h
#define _MROS_MSG_moveit_msgs_MotionPlanRequest_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/WorkspaceParameters.h"
#include "mros/moveit_msgs/RobotState.h"
#include "mros/moveit_msgs/Constraints.h"
#include "mros/moveit_msgs/TrajectoryConstraints.h"
#include "mros/moveit_msgs/GenericTrajectory.h"

namespace mros
{
namespace moveit_msgs
{

  class MotionPlanRequest : public mros::Msg
  {
    public:
      typedef mros::moveit_msgs::WorkspaceParameters _workspace_parameters_type;
      _workspace_parameters_type workspace_parameters;
      typedef mros::moveit_msgs::RobotState _start_state_type;
      _start_state_type start_state;
      typedef mros::moveit_msgs::Constraints _goal_constraints_type;
      std::vector<_goal_constraints_type> goal_constraints;
      typedef mros::moveit_msgs::Constraints _path_constraints_type;
      _path_constraints_type path_constraints;
      typedef mros::moveit_msgs::TrajectoryConstraints _trajectory_constraints_type;
      _trajectory_constraints_type trajectory_constraints;
      typedef mros::moveit_msgs::GenericTrajectory _reference_trajectories_type;
      std::vector<_reference_trajectories_type> reference_trajectories;
      typedef std::string _pipeline_id_type;
      _pipeline_id_type pipeline_id;
      typedef std::string _planner_id_type;
      _planner_id_type planner_id;
      typedef std::string _group_name_type;
      _group_name_type group_name;
      typedef int32_t _num_planning_attempts_type;
      _num_planning_attempts_type num_planning_attempts;
      typedef double _allowed_planning_time_type;
      _allowed_planning_time_type allowed_planning_time;
      typedef double _max_velocity_scaling_factor_type;
      _max_velocity_scaling_factor_type max_velocity_scaling_factor;
      typedef double _max_acceleration_scaling_factor_type;
      _max_acceleration_scaling_factor_type max_acceleration_scaling_factor;
      typedef std::string _cartesian_speed_limited_link_type;
      _cartesian_speed_limited_link_type cartesian_speed_limited_link;
      typedef double _max_cartesian_speed_type;
      _max_cartesian_speed_type max_cartesian_speed;



    MotionPlanRequest():
      workspace_parameters(),
      start_state(),
      goal_constraints(0),
      path_constraints(),
      trajectory_constraints(),
      reference_trajectories(0),
      pipeline_id(""),
      planner_id(""),
      group_name(""),
      num_planning_attempts(0),
      allowed_planning_time(0),
      max_velocity_scaling_factor(0),
      max_acceleration_scaling_factor(0),
      cartesian_speed_limited_link(""),
      max_cartesian_speed(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->workspace_parameters.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->start_state.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __goal_constraints_length__ = this->goal_constraints.size();
      memcpy(__outbuffer__ + __offset__, &__goal_constraints_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __goal_constraints_length__; i++) {
        __offset__ += this->goal_constraints[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->path_constraints.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->trajectory_constraints.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __reference_trajectories_length__ = this->reference_trajectories.size();
      memcpy(__outbuffer__ + __offset__, &__reference_trajectories_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __reference_trajectories_length__; i++) {
        __offset__ += this->reference_trajectories[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __length_pipeline_id__ = this->pipeline_id.size();
      memcpy(__outbuffer__ + __offset__, &__length_pipeline_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->pipeline_id.c_str(), __length_pipeline_id__);
      __offset__ += __length_pipeline_id__;
      uint32_t __length_planner_id__ = this->planner_id.size();
      memcpy(__outbuffer__ + __offset__, &__length_planner_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->planner_id.c_str(), __length_planner_id__);
      __offset__ += __length_planner_id__;
      uint32_t __length_group_name__ = this->group_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_group_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->group_name.c_str(), __length_group_name__);
      __offset__ += __length_group_name__;
      memcpy(__outbuffer__ + __offset__, &num_planning_attempts, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &allowed_planning_time, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &max_velocity_scaling_factor, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &max_acceleration_scaling_factor, 8);
      __offset__ += 8;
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
      __offset__ += this->workspace_parameters.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->start_state.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __goal_constraints_length__ = 0; 
      memcpy(&__goal_constraints_length__, __inbuffer__ + __offset__, 4);
      this->goal_constraints.resize(__goal_constraints_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __goal_constraints_length__; i++) {
        __offset__ += this->goal_constraints[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->path_constraints.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->trajectory_constraints.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __reference_trajectories_length__ = 0; 
      memcpy(&__reference_trajectories_length__, __inbuffer__ + __offset__, 4);
      this->reference_trajectories.resize(__reference_trajectories_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __reference_trajectories_length__; i++) {
        __offset__ += this->reference_trajectories[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __length_pipeline_id__ = 0;
      memcpy(&__length_pipeline_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->pipeline_id.assign((const char*)&__inbuffer__[__offset__], __length_pipeline_id__);
      __offset__ += __length_pipeline_id__;
      uint32_t __length_planner_id__ = 0;
      memcpy(&__length_planner_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->planner_id.assign((const char*)&__inbuffer__[__offset__], __length_planner_id__);
      __offset__ += __length_planner_id__;
      uint32_t __length_group_name__ = 0;
      memcpy(&__length_group_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->group_name.assign((const char*)&__inbuffer__[__offset__], __length_group_name__);
      __offset__ += __length_group_name__;
      memcpy(&num_planning_attempts, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&allowed_planning_time, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&max_velocity_scaling_factor, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&max_acceleration_scaling_factor, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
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
      __length_ += this->workspace_parameters.serializedLength();
      __length_ += this->start_state.serializedLength();
      uint32_t __goal_constraints_length__ = this->goal_constraints.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __goal_constraints_length__; i++) {
        __length_ += this->goal_constraints[i].serializedLength();
      }
      __length_ += this->path_constraints.serializedLength();
      __length_ += this->trajectory_constraints.serializedLength();
      uint32_t __reference_trajectories_length__ = this->reference_trajectories.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __reference_trajectories_length__; i++) {
        __length_ += this->reference_trajectories[i].serializedLength();
      }
      uint32_t __length_pipeline_id__ = this->pipeline_id.size();
      __length_ += 4;
      __length_ += __length_pipeline_id__;
      uint32_t __length_planner_id__ = this->planner_id.size();
      __length_ += 4;
      __length_ += __length_planner_id__;
      uint32_t __length_group_name__ = this->group_name.size();
      __length_ += 4;
      __length_ += __length_group_name__;
      __length_ += 4;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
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
        std::stringstream __stream_workspace_parameters__;
        mros::json::Writer::Write(__root__["workspace_parameters"], __stream_workspace_parameters__);
        ((MotionPlanRequest*)__msg__)->workspace_parameters.parse(&((MotionPlanRequest*)__msg__)->workspace_parameters, __stream_workspace_parameters__.str());
        std::stringstream __stream_start_state__;
        mros::json::Writer::Write(__root__["start_state"], __stream_start_state__);
        ((MotionPlanRequest*)__msg__)->start_state.parse(&((MotionPlanRequest*)__msg__)->start_state, __stream_start_state__.str());
        mros::json::Array __array_goal_constraints__ = mros::json::Array(__root__["goal_constraints"]);
        ((MotionPlanRequest*)__msg__)->goal_constraints.resize(__array_goal_constraints__.Size()); 
        for( uint32_t i = 0; i < __array_goal_constraints__.Size(); i++) {
          std::stringstream __stream_goal_constraints__;
          mros::json::Writer::Write(__root__["goal_constraints"][i], __stream_goal_constraints__);
          ((MotionPlanRequest*)__msg__)->goal_constraints[i].parse(&((MotionPlanRequest*)__msg__)->goal_constraints[i], __stream_goal_constraints__.str());
        }
        std::stringstream __stream_path_constraints__;
        mros::json::Writer::Write(__root__["path_constraints"], __stream_path_constraints__);
        ((MotionPlanRequest*)__msg__)->path_constraints.parse(&((MotionPlanRequest*)__msg__)->path_constraints, __stream_path_constraints__.str());
        std::stringstream __stream_trajectory_constraints__;
        mros::json::Writer::Write(__root__["trajectory_constraints"], __stream_trajectory_constraints__);
        ((MotionPlanRequest*)__msg__)->trajectory_constraints.parse(&((MotionPlanRequest*)__msg__)->trajectory_constraints, __stream_trajectory_constraints__.str());
        mros::json::Array __array_reference_trajectories__ = mros::json::Array(__root__["reference_trajectories"]);
        ((MotionPlanRequest*)__msg__)->reference_trajectories.resize(__array_reference_trajectories__.Size()); 
        for( uint32_t i = 0; i < __array_reference_trajectories__.Size(); i++) {
          std::stringstream __stream_reference_trajectories__;
          mros::json::Writer::Write(__root__["reference_trajectories"][i], __stream_reference_trajectories__);
          ((MotionPlanRequest*)__msg__)->reference_trajectories[i].parse(&((MotionPlanRequest*)__msg__)->reference_trajectories[i], __stream_reference_trajectories__.str());
        }
        ((MotionPlanRequest*)__msg__)->pipeline_id = mros::json::String(__root__["pipeline_id"]).Value();
        ((MotionPlanRequest*)__msg__)->planner_id = mros::json::String(__root__["planner_id"]).Value();
        ((MotionPlanRequest*)__msg__)->group_name = mros::json::String(__root__["group_name"]).Value();
        ((MotionPlanRequest*)__msg__)->num_planning_attempts = mros::json::Number(__root__["num_planning_attempts"]).Value();
        ((MotionPlanRequest*)__msg__)->allowed_planning_time = mros::json::Number(__root__["allowed_planning_time"]).Value();
        ((MotionPlanRequest*)__msg__)->max_velocity_scaling_factor = mros::json::Number(__root__["max_velocity_scaling_factor"]).Value();
        ((MotionPlanRequest*)__msg__)->max_acceleration_scaling_factor = mros::json::Number(__root__["max_acceleration_scaling_factor"]).Value();
        ((MotionPlanRequest*)__msg__)->cartesian_speed_limited_link = mros::json::String(__root__["cartesian_speed_limited_link"]).Value();
        ((MotionPlanRequest*)__msg__)->max_cartesian_speed = mros::json::Number(__root__["max_cartesian_speed"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"workspace_parameters\":";
      __echo__ += this->workspace_parameters.echo();
      __echo__ += ",";
      __echo__ += "\"start_state\":";
      __echo__ += this->start_state.echo();
      __echo__ += ",";
      uint32_t __goal_constraints_length__ = this->goal_constraints.size();
      __echo__ += "\"goal_constraints\":[";
      for( uint32_t i = 0; i < __goal_constraints_length__; i++) {
        if( i == (__goal_constraints_length__ - 1)) {
          __echo__ += this->goal_constraints[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->goal_constraints[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"path_constraints\":";
      __echo__ += this->path_constraints.echo();
      __echo__ += ",";
      __echo__ += "\"trajectory_constraints\":";
      __echo__ += this->trajectory_constraints.echo();
      __echo__ += ",";
      uint32_t __reference_trajectories_length__ = this->reference_trajectories.size();
      __echo__ += "\"reference_trajectories\":[";
      for( uint32_t i = 0; i < __reference_trajectories_length__; i++) {
        if( i == (__reference_trajectories_length__ - 1)) {
          __echo__ += this->reference_trajectories[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->reference_trajectories[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"pipeline_id\":";
      __echo__ += matchString2(pipeline_id);
      __echo__ += ",";
      __echo__ += "\"planner_id\":";
      __echo__ += matchString2(planner_id);
      __echo__ += ",";
      __echo__ += "\"group_name\":";
      __echo__ += matchString2(group_name);
      __echo__ += ",";
      std::stringstream ss_num_planning_attempts; ss_num_planning_attempts << "\"num_planning_attempts\":" << num_planning_attempts <<",";
      __echo__ += ss_num_planning_attempts.str();
      std::stringstream ss_allowed_planning_time; ss_allowed_planning_time << "\"allowed_planning_time\":" << allowed_planning_time <<",";
      __echo__ += ss_allowed_planning_time.str();
      std::stringstream ss_max_velocity_scaling_factor; ss_max_velocity_scaling_factor << "\"max_velocity_scaling_factor\":" << max_velocity_scaling_factor <<",";
      __echo__ += ss_max_velocity_scaling_factor.str();
      std::stringstream ss_max_acceleration_scaling_factor; ss_max_acceleration_scaling_factor << "\"max_acceleration_scaling_factor\":" << max_acceleration_scaling_factor <<",";
      __echo__ += ss_max_acceleration_scaling_factor.str();
      __echo__ += "\"cartesian_speed_limited_link\":";
      __echo__ += matchString2(cartesian_speed_limited_link);
      __echo__ += ",";
      std::stringstream ss_max_cartesian_speed; ss_max_cartesian_speed << "\"max_cartesian_speed\":" << max_cartesian_speed <<"";
      __echo__ += ss_max_cartesian_speed.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/MotionPlanRequest"; }
    static std::string getTypeStatic(){ return "moveit_msgs/MotionPlanRequest"; }
    virtual const std::string getMD5() const { return "83f3d7b1d47a538f7659e0de9dae7980"; }
    static std::string getMD5Static(){ return "83f3d7b1d47a538f7659e0de9dae7980"; }
    virtual const std::string getDefinition() const { return "moveit_msgs/WorkspaceParameters workspace_parameters\nmoveit_msgs/RobotState start_state\nmoveit_msgs/Constraints[] goal_constraints\nmoveit_msgs/Constraints path_constraints\nmoveit_msgs/TrajectoryConstraints trajectory_constraints\nmoveit_msgs/GenericTrajectory[] reference_trajectories\nstring pipeline_id\nstring planner_id\nstring group_name\nint32 num_planning_attempts\nfloat64 allowed_planning_time\nfloat64 max_velocity_scaling_factor\nfloat64 max_acceleration_scaling_factor\nstring cartesian_speed_limited_link\nfloat64 max_cartesian_speed\n================================================================================\nMSG: moveit_msgs/WorkspaceParameters\nstd_msgs/Header header\ngeometry_msgs/Vector3 min_corner\ngeometry_msgs/Vector3 max_corner\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: moveit_msgs/Constraints\nstring name\nmoveit_msgs/JointConstraint[] joint_constraints\nmoveit_msgs/PositionConstraint[] position_constraints\nmoveit_msgs/OrientationConstraint[] orientation_constraints\nmoveit_msgs/VisibilityConstraint[] visibility_constraints\n================================================================================\nMSG: moveit_msgs/TrajectoryConstraints\nmoveit_msgs/Constraints[] constraints\n================================================================================\nMSG: moveit_msgs/GenericTrajectory\nstd_msgs/Header header\ntrajectory_msgs/JointTrajectory[] joint_trajectory\nmoveit_msgs/CartesianTrajectory[] cartesian_trajectory\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/JointConstraint\nstring joint_name\nfloat64 position\nfloat64 tolerance_above\nfloat64 tolerance_below\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/PositionConstraint\nstd_msgs/Header header\nstring link_name\ngeometry_msgs/Vector3 target_point_offset\nmoveit_msgs/BoundingVolume constraint_region\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/OrientationConstraint\nstd_msgs/Header header\ngeometry_msgs/Quaternion orientation\nstring link_name\nfloat64 absolute_x_axis_tolerance\nfloat64 absolute_y_axis_tolerance\nfloat64 absolute_z_axis_tolerance\nuint8 parameterization\nuint8 XYZ_EULER_ANGLES=0\nuint8 ROTATION_VECTOR=1\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/VisibilityConstraint\nfloat64 target_radius\ngeometry_msgs/PoseStamped target_pose\nint32 cone_sides\ngeometry_msgs/PoseStamped sensor_pose\nfloat64 max_view_angle\nfloat64 max_range_angle\nuint8 SENSOR_Z=0\nuint8 SENSOR_Y=1\nuint8 SENSOR_X=2\nuint8 sensor_view_direction\nfloat64 weight\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: moveit_msgs/CartesianTrajectory\nstd_msgs/Header header\nstring tracked_frame\nmoveit_msgs/CartesianTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: moveit_msgs/BoundingVolume\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: moveit_msgs/CartesianTrajectoryPoint\nmoveit_msgs/CartesianPoint point\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: moveit_msgs/CartesianPoint\ngeometry_msgs/Pose pose\ngeometry_msgs/Twist velocity\ngeometry_msgs/Accel acceleration\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/Accel\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n"; }
    static std::string getDefinitionStatic(){ return "moveit_msgs/WorkspaceParameters workspace_parameters\nmoveit_msgs/RobotState start_state\nmoveit_msgs/Constraints[] goal_constraints\nmoveit_msgs/Constraints path_constraints\nmoveit_msgs/TrajectoryConstraints trajectory_constraints\nmoveit_msgs/GenericTrajectory[] reference_trajectories\nstring pipeline_id\nstring planner_id\nstring group_name\nint32 num_planning_attempts\nfloat64 allowed_planning_time\nfloat64 max_velocity_scaling_factor\nfloat64 max_acceleration_scaling_factor\nstring cartesian_speed_limited_link\nfloat64 max_cartesian_speed\n================================================================================\nMSG: moveit_msgs/WorkspaceParameters\nstd_msgs/Header header\ngeometry_msgs/Vector3 min_corner\ngeometry_msgs/Vector3 max_corner\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: moveit_msgs/Constraints\nstring name\nmoveit_msgs/JointConstraint[] joint_constraints\nmoveit_msgs/PositionConstraint[] position_constraints\nmoveit_msgs/OrientationConstraint[] orientation_constraints\nmoveit_msgs/VisibilityConstraint[] visibility_constraints\n================================================================================\nMSG: moveit_msgs/TrajectoryConstraints\nmoveit_msgs/Constraints[] constraints\n================================================================================\nMSG: moveit_msgs/GenericTrajectory\nstd_msgs/Header header\ntrajectory_msgs/JointTrajectory[] joint_trajectory\nmoveit_msgs/CartesianTrajectory[] cartesian_trajectory\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/JointConstraint\nstring joint_name\nfloat64 position\nfloat64 tolerance_above\nfloat64 tolerance_below\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/PositionConstraint\nstd_msgs/Header header\nstring link_name\ngeometry_msgs/Vector3 target_point_offset\nmoveit_msgs/BoundingVolume constraint_region\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/OrientationConstraint\nstd_msgs/Header header\ngeometry_msgs/Quaternion orientation\nstring link_name\nfloat64 absolute_x_axis_tolerance\nfloat64 absolute_y_axis_tolerance\nfloat64 absolute_z_axis_tolerance\nuint8 parameterization\nuint8 XYZ_EULER_ANGLES=0\nuint8 ROTATION_VECTOR=1\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/VisibilityConstraint\nfloat64 target_radius\ngeometry_msgs/PoseStamped target_pose\nint32 cone_sides\ngeometry_msgs/PoseStamped sensor_pose\nfloat64 max_view_angle\nfloat64 max_range_angle\nuint8 SENSOR_Z=0\nuint8 SENSOR_Y=1\nuint8 SENSOR_X=2\nuint8 sensor_view_direction\nfloat64 weight\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: moveit_msgs/CartesianTrajectory\nstd_msgs/Header header\nstring tracked_frame\nmoveit_msgs/CartesianTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: moveit_msgs/BoundingVolume\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: moveit_msgs/CartesianTrajectoryPoint\nmoveit_msgs/CartesianPoint point\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: moveit_msgs/CartesianPoint\ngeometry_msgs/Pose pose\ngeometry_msgs/Twist velocity\ngeometry_msgs/Accel acceleration\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/Accel\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::MotionPlanRequest> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::MotionPlanRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::MotionPlanRequest> MotionPlanRequestPtr;
typedef std::shared_ptr<mros::moveit_msgs::MotionPlanRequest const> MotionPlanRequestConstPtr;

}
}
#endif
