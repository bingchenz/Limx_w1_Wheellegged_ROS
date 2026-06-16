#ifndef _MROS_MSG_moveit_msgs_PlanningOptions_h
#define _MROS_MSG_moveit_msgs_PlanningOptions_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/PlanningScene.h"

namespace mros
{
namespace moveit_msgs
{

  class PlanningOptions : public mros::Msg
  {
    public:
      typedef mros::moveit_msgs::PlanningScene _planning_scene_diff_type;
      _planning_scene_diff_type planning_scene_diff;
      typedef bool _plan_only_type;
      _plan_only_type plan_only;
      typedef bool _look_around_type;
      _look_around_type look_around;
      typedef int32_t _look_around_attempts_type;
      _look_around_attempts_type look_around_attempts;
      typedef double _max_safe_execution_cost_type;
      _max_safe_execution_cost_type max_safe_execution_cost;
      typedef bool _replan_type;
      _replan_type replan;
      typedef int32_t _replan_attempts_type;
      _replan_attempts_type replan_attempts;
      typedef double _replan_delay_type;
      _replan_delay_type replan_delay;



    PlanningOptions():
      planning_scene_diff(),
      plan_only(0),
      look_around(0),
      look_around_attempts(0),
      max_safe_execution_cost(0),
      replan(0),
      replan_attempts(0),
      replan_delay(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->planning_scene_diff.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_plan_only__;
      __u_plan_only__.real__ = this->plan_only;
      *(__outbuffer__ + __offset__ + 0) = (__u_plan_only__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_look_around__;
      __u_look_around__.real__ = this->look_around;
      *(__outbuffer__ + __offset__ + 0) = (__u_look_around__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &look_around_attempts, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &max_safe_execution_cost, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_replan__;
      __u_replan__.real__ = this->replan;
      *(__outbuffer__ + __offset__ + 0) = (__u_replan__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &replan_attempts, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &replan_delay, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->planning_scene_diff.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_plan_only__;
      __u_plan_only__.base__ = 0;
      __u_plan_only__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->plan_only = __u_plan_only__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_look_around__;
      __u_look_around__.base__ = 0;
      __u_look_around__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->look_around = __u_look_around__.real__;
      __offset__ += 1;
      memcpy(&look_around_attempts, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&max_safe_execution_cost, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_replan__;
      __u_replan__.base__ = 0;
      __u_replan__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->replan = __u_replan__.real__;
      __offset__ += 1;
      memcpy(&replan_attempts, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&replan_delay, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->planning_scene_diff.serializedLength();
      __length_ += 1;
      __length_ += 1;
      __length_ += 4;
      __length_ += 8;
      __length_ += 1;
      __length_ += 4;
      __length_ += 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_planning_scene_diff__;
        mros::json::Writer::Write(__root__["planning_scene_diff"], __stream_planning_scene_diff__);
        ((PlanningOptions*)__msg__)->planning_scene_diff.parse(&((PlanningOptions*)__msg__)->planning_scene_diff, __stream_planning_scene_diff__.str());
        ((PlanningOptions*)__msg__)->plan_only = mros::json::Number(__root__["plan_only"]).Value();
        ((PlanningOptions*)__msg__)->look_around = mros::json::Number(__root__["look_around"]).Value();
        ((PlanningOptions*)__msg__)->look_around_attempts = mros::json::Number(__root__["look_around_attempts"]).Value();
        ((PlanningOptions*)__msg__)->max_safe_execution_cost = mros::json::Number(__root__["max_safe_execution_cost"]).Value();
        ((PlanningOptions*)__msg__)->replan = mros::json::Number(__root__["replan"]).Value();
        ((PlanningOptions*)__msg__)->replan_attempts = mros::json::Number(__root__["replan_attempts"]).Value();
        ((PlanningOptions*)__msg__)->replan_delay = mros::json::Number(__root__["replan_delay"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"planning_scene_diff\":";
      __echo__ += this->planning_scene_diff.echo();
      __echo__ += ",";
      std::stringstream ss_plan_only; ss_plan_only << "\"plan_only\":" << plan_only <<",";
      __echo__ += ss_plan_only.str();
      std::stringstream ss_look_around; ss_look_around << "\"look_around\":" << look_around <<",";
      __echo__ += ss_look_around.str();
      std::stringstream ss_look_around_attempts; ss_look_around_attempts << "\"look_around_attempts\":" << look_around_attempts <<",";
      __echo__ += ss_look_around_attempts.str();
      std::stringstream ss_max_safe_execution_cost; ss_max_safe_execution_cost << "\"max_safe_execution_cost\":" << max_safe_execution_cost <<",";
      __echo__ += ss_max_safe_execution_cost.str();
      std::stringstream ss_replan; ss_replan << "\"replan\":" << replan <<",";
      __echo__ += ss_replan.str();
      std::stringstream ss_replan_attempts; ss_replan_attempts << "\"replan_attempts\":" << replan_attempts <<",";
      __echo__ += ss_replan_attempts.str();
      std::stringstream ss_replan_delay; ss_replan_delay << "\"replan_delay\":" << replan_delay <<"";
      __echo__ += ss_replan_delay.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/PlanningOptions"; }
    static std::string getTypeStatic(){ return "moveit_msgs/PlanningOptions"; }
    virtual const std::string getMD5() const { return "3134e041c806c7c2ff59948db4d57835"; }
    static std::string getMD5Static(){ return "3134e041c806c7c2ff59948db4d57835"; }
    virtual const std::string getDefinition() const { return "moveit_msgs/PlanningScene planning_scene_diff\nbool plan_only\nbool look_around\nint32 look_around_attempts\nfloat64 max_safe_execution_cost\nbool replan\nint32 replan_attempts\nfloat64 replan_delay\n================================================================================\nMSG: moveit_msgs/PlanningScene\nstring name\nmoveit_msgs/RobotState robot_state\nstring robot_model_name\ngeometry_msgs/TransformStamped[] fixed_frame_transforms\nmoveit_msgs/AllowedCollisionMatrix allowed_collision_matrix\nmoveit_msgs/LinkPadding[] link_padding\nmoveit_msgs/LinkScale[] link_scale\nmoveit_msgs/ObjectColor[] object_colors\nmoveit_msgs/PlanningSceneWorld world\nbool is_diff\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: geometry_msgs/TransformStamped\nstd_msgs/Header header\nstring child_frame_id\ngeometry_msgs/Transform transform\n================================================================================\nMSG: moveit_msgs/AllowedCollisionMatrix\nstring[] entry_names\nmoveit_msgs/AllowedCollisionEntry[] entry_values\nstring[] default_entry_names\nbool[] default_entry_values\n================================================================================\nMSG: moveit_msgs/LinkPadding\nstring link_name\nfloat64 padding\n================================================================================\nMSG: moveit_msgs/LinkScale\nstring link_name\nfloat64 scale\n================================================================================\nMSG: moveit_msgs/ObjectColor\nstring id\nstd_msgs/ColorRGBA color\n================================================================================\nMSG: moveit_msgs/PlanningSceneWorld\nmoveit_msgs/CollisionObject[] collision_objects\noctomap_msgs/OctomapWithPose octomap\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: moveit_msgs/AllowedCollisionEntry\nbool[] enabled\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: octomap_msgs/OctomapWithPose\nstd_msgs/Header header\ngeometry_msgs/Pose origin\noctomap_msgs/Octomap octomap\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: octomap_msgs/Octomap\nstd_msgs/Header header\nbool binary\nstring id\nfloat64 resolution\nint8[] data\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static std::string getDefinitionStatic(){ return "moveit_msgs/PlanningScene planning_scene_diff\nbool plan_only\nbool look_around\nint32 look_around_attempts\nfloat64 max_safe_execution_cost\nbool replan\nint32 replan_attempts\nfloat64 replan_delay\n================================================================================\nMSG: moveit_msgs/PlanningScene\nstring name\nmoveit_msgs/RobotState robot_state\nstring robot_model_name\ngeometry_msgs/TransformStamped[] fixed_frame_transforms\nmoveit_msgs/AllowedCollisionMatrix allowed_collision_matrix\nmoveit_msgs/LinkPadding[] link_padding\nmoveit_msgs/LinkScale[] link_scale\nmoveit_msgs/ObjectColor[] object_colors\nmoveit_msgs/PlanningSceneWorld world\nbool is_diff\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: geometry_msgs/TransformStamped\nstd_msgs/Header header\nstring child_frame_id\ngeometry_msgs/Transform transform\n================================================================================\nMSG: moveit_msgs/AllowedCollisionMatrix\nstring[] entry_names\nmoveit_msgs/AllowedCollisionEntry[] entry_values\nstring[] default_entry_names\nbool[] default_entry_values\n================================================================================\nMSG: moveit_msgs/LinkPadding\nstring link_name\nfloat64 padding\n================================================================================\nMSG: moveit_msgs/LinkScale\nstring link_name\nfloat64 scale\n================================================================================\nMSG: moveit_msgs/ObjectColor\nstring id\nstd_msgs/ColorRGBA color\n================================================================================\nMSG: moveit_msgs/PlanningSceneWorld\nmoveit_msgs/CollisionObject[] collision_objects\noctomap_msgs/OctomapWithPose octomap\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: moveit_msgs/AllowedCollisionEntry\nbool[] enabled\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: octomap_msgs/OctomapWithPose\nstd_msgs/Header header\ngeometry_msgs/Pose origin\noctomap_msgs/Octomap octomap\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: octomap_msgs/Octomap\nstd_msgs/Header header\nbool binary\nstring id\nfloat64 resolution\nint8[] data\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::PlanningOptions> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::PlanningOptions const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::PlanningOptions> PlanningOptionsPtr;
typedef std::shared_ptr<mros::moveit_msgs::PlanningOptions const> PlanningOptionsConstPtr;

}
}
#endif
