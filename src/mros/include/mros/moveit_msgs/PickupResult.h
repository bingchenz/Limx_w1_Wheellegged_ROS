#ifndef _MROS_MSG_moveit_msgs_PickupResult_h
#define _MROS_MSG_moveit_msgs_PickupResult_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/MoveItErrorCodes.h"
#include "mros/moveit_msgs/RobotState.h"
#include "mros/moveit_msgs/RobotTrajectory.h"
#include "mros/moveit_msgs/Grasp.h"

namespace mros
{
namespace moveit_msgs
{

  class PickupResult : public mros::Msg
  {
    public:
      typedef mros::moveit_msgs::MoveItErrorCodes _error_code_type;
      _error_code_type error_code;
      typedef mros::moveit_msgs::RobotState _trajectory_start_type;
      _trajectory_start_type trajectory_start;
      typedef mros::moveit_msgs::RobotTrajectory _trajectory_stages_type;
      std::vector<_trajectory_stages_type> trajectory_stages;
      typedef std::string _trajectory_descriptions_type;
      std::vector<_trajectory_descriptions_type> trajectory_descriptions;
      typedef mros::moveit_msgs::Grasp _grasp_type;
      _grasp_type grasp;
      typedef double _planning_time_type;
      _planning_time_type planning_time;



    PickupResult():
      error_code(),
      trajectory_start(),
      trajectory_stages(0),
      trajectory_descriptions(0),
      grasp(),
      planning_time(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->error_code.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->trajectory_start.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __trajectory_stages_length__ = this->trajectory_stages.size();
      memcpy(__outbuffer__ + __offset__, &__trajectory_stages_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __trajectory_stages_length__; i++) {
        __offset__ += this->trajectory_stages[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __trajectory_descriptions_length__ = this->trajectory_descriptions.size();
      memcpy(__outbuffer__ + __offset__, &__trajectory_descriptions_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __trajectory_descriptions_length__; i++) {
        uint32_t __length_trajectory_descriptionsi__ = this->trajectory_descriptions[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_trajectory_descriptionsi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->trajectory_descriptions[i].c_str(), __length_trajectory_descriptionsi__);
        __offset__ += __length_trajectory_descriptionsi__;
      }
      __offset__ += this->grasp.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &planning_time, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->error_code.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->trajectory_start.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __trajectory_stages_length__ = 0; 
      memcpy(&__trajectory_stages_length__, __inbuffer__ + __offset__, 4);
      this->trajectory_stages.resize(__trajectory_stages_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __trajectory_stages_length__; i++) {
        __offset__ += this->trajectory_stages[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __trajectory_descriptions_length__ = 0; 
      memcpy(&__trajectory_descriptions_length__, __inbuffer__ + __offset__, 4);
      this->trajectory_descriptions.resize(__trajectory_descriptions_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __trajectory_descriptions_length__; i++) {
        uint32_t __length_trajectory_descriptionsi__ = 0;
        memcpy(&__length_trajectory_descriptionsi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->trajectory_descriptions[i].assign((const char*)&__inbuffer__[__offset__], __length_trajectory_descriptionsi__);
        __offset__ += __length_trajectory_descriptionsi__;
      }
      __offset__ += this->grasp.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&planning_time, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->error_code.serializedLength();
      __length_ += this->trajectory_start.serializedLength();
      uint32_t __trajectory_stages_length__ = this->trajectory_stages.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __trajectory_stages_length__; i++) {
        __length_ += this->trajectory_stages[i].serializedLength();
      }
      uint32_t __trajectory_descriptions_length__ = this->trajectory_descriptions.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __trajectory_descriptions_length__; i++) {
        uint32_t __length_trajectory_descriptionsi__ = this->trajectory_descriptions[i].size();
        __length_ += 4;
        __length_ += __length_trajectory_descriptionsi__;
      }
      __length_ += this->grasp.serializedLength();
      __length_ += 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_error_code__;
        mros::json::Writer::Write(__root__["error_code"], __stream_error_code__);
        ((PickupResult*)__msg__)->error_code.parse(&((PickupResult*)__msg__)->error_code, __stream_error_code__.str());
        std::stringstream __stream_trajectory_start__;
        mros::json::Writer::Write(__root__["trajectory_start"], __stream_trajectory_start__);
        ((PickupResult*)__msg__)->trajectory_start.parse(&((PickupResult*)__msg__)->trajectory_start, __stream_trajectory_start__.str());
        mros::json::Array __array_trajectory_stages__ = mros::json::Array(__root__["trajectory_stages"]);
        ((PickupResult*)__msg__)->trajectory_stages.resize(__array_trajectory_stages__.Size()); 
        for( uint32_t i = 0; i < __array_trajectory_stages__.Size(); i++) {
          std::stringstream __stream_trajectory_stages__;
          mros::json::Writer::Write(__root__["trajectory_stages"][i], __stream_trajectory_stages__);
          ((PickupResult*)__msg__)->trajectory_stages[i].parse(&((PickupResult*)__msg__)->trajectory_stages[i], __stream_trajectory_stages__.str());
        }
        mros::json::Array __array_trajectory_descriptions__ = mros::json::Array(__root__["trajectory_descriptions"]);
        ((PickupResult*)__msg__)->trajectory_descriptions.resize(__array_trajectory_descriptions__.Size()); 
        for( uint32_t i = 0; i < __array_trajectory_descriptions__.Size(); i++) {
          ((PickupResult*)__msg__)->trajectory_descriptions[i] = mros::json::String(__root__["trajectory_descriptions"][i]).Value();
        }
        std::stringstream __stream_grasp__;
        mros::json::Writer::Write(__root__["grasp"], __stream_grasp__);
        ((PickupResult*)__msg__)->grasp.parse(&((PickupResult*)__msg__)->grasp, __stream_grasp__.str());
        ((PickupResult*)__msg__)->planning_time = mros::json::Number(__root__["planning_time"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"error_code\":";
      __echo__ += this->error_code.echo();
      __echo__ += ",";
      __echo__ += "\"trajectory_start\":";
      __echo__ += this->trajectory_start.echo();
      __echo__ += ",";
      uint32_t __trajectory_stages_length__ = this->trajectory_stages.size();
      __echo__ += "\"trajectory_stages\":[";
      for( uint32_t i = 0; i < __trajectory_stages_length__; i++) {
        if( i == (__trajectory_stages_length__ - 1)) {
          __echo__ += this->trajectory_stages[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->trajectory_stages[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __trajectory_descriptions_length__ = this->trajectory_descriptions.size();
      __echo__ += "\"trajectory_descriptions\":[";
      for( uint32_t i = 0; i < __trajectory_descriptions_length__; i++) {
        if( i == (__trajectory_descriptions_length__ - 1)) {
          __echo__ += matchString2(trajectory_descriptions[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(trajectory_descriptions[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"grasp\":";
      __echo__ += this->grasp.echo();
      __echo__ += ",";
      std::stringstream ss_planning_time; ss_planning_time << "\"planning_time\":" << planning_time <<"";
      __echo__ += ss_planning_time.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/PickupResult"; }
    static std::string getTypeStatic(){ return "moveit_msgs/PickupResult"; }
    virtual const std::string getMD5() const { return "703f433082edbf20e2dc7aa026df9abf"; }
    static std::string getMD5Static(){ return "703f433082edbf20e2dc7aa026df9abf"; }
    virtual const std::string getDefinition() const { return "moveit_msgs/MoveItErrorCodes error_code\nmoveit_msgs/RobotState trajectory_start\nmoveit_msgs/RobotTrajectory[] trajectory_stages\nstring[] trajectory_descriptions\nmoveit_msgs/Grasp grasp\nfloat64 planning_time\n================================================================================\nMSG: moveit_msgs/MoveItErrorCodes\nint32 val\nint32 SUCCESS=1\nint32 FAILURE=99999\nint32 PLANNING_FAILED=-1\nint32 INVALID_MOTION_PLAN=-2\nint32 MOTION_PLAN_INVALIDATED_BY_ENVIRONMENT_CHANGE=-3\nint32 CONTROL_FAILED=-4\nint32 UNABLE_TO_AQUIRE_SENSOR_DATA=-5\nint32 TIMED_OUT=-6\nint32 PREEMPTED=-7\nint32 START_STATE_IN_COLLISION=-10\nint32 START_STATE_VIOLATES_PATH_CONSTRAINTS=-11\nint32 START_STATE_INVALID=-26\nint32 GOAL_IN_COLLISION=-12\nint32 GOAL_VIOLATES_PATH_CONSTRAINTS=-13\nint32 GOAL_CONSTRAINTS_VIOLATED=-14\nint32 GOAL_STATE_INVALID=-27\nint32 UNRECOGNIZED_GOAL_TYPE=-28\nint32 INVALID_GROUP_NAME=-15\nint32 INVALID_GOAL_CONSTRAINTS=-16\nint32 INVALID_ROBOT_STATE=-17\nint32 INVALID_LINK_NAME=-18\nint32 INVALID_OBJECT_NAME=-19\nint32 FRAME_TRANSFORM_FAILURE=-21\nint32 COLLISION_CHECKING_UNAVAILABLE=-22\nint32 ROBOT_STATE_STALE=-23\nint32 SENSOR_INFO_STALE=-24\nint32 COMMUNICATION_FAILURE=-25\nint32 CRASH=-29\nint32 ABORT=-30\nint32 NO_IK_SOLUTION=-31\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: moveit_msgs/RobotTrajectory\ntrajectory_msgs/JointTrajectory joint_trajectory\ntrajectory_msgs/MultiDOFJointTrajectory multi_dof_joint_trajectory\n================================================================================\nMSG: moveit_msgs/Grasp\nstring id\ntrajectory_msgs/JointTrajectory pre_grasp_posture\ntrajectory_msgs/JointTrajectory grasp_posture\ngeometry_msgs/PoseStamped grasp_pose\nfloat64 grasp_quality\nmoveit_msgs/GripperTranslation pre_grasp_approach\nmoveit_msgs/GripperTranslation post_grasp_retreat\nmoveit_msgs/GripperTranslation post_place_retreat\nfloat32 max_contact_force\nstring[] allowed_touch_objects\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/MultiDOFJointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: moveit_msgs/GripperTranslation\ngeometry_msgs/Vector3Stamped direction\nfloat32 desired_distance\nfloat32 min_distance\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectoryPoint\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] velocities\ngeometry_msgs/Twist[] accelerations\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Vector3Stamped\nstd_msgs/Header header\ngeometry_msgs/Vector3 vector\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static std::string getDefinitionStatic(){ return "moveit_msgs/MoveItErrorCodes error_code\nmoveit_msgs/RobotState trajectory_start\nmoveit_msgs/RobotTrajectory[] trajectory_stages\nstring[] trajectory_descriptions\nmoveit_msgs/Grasp grasp\nfloat64 planning_time\n================================================================================\nMSG: moveit_msgs/MoveItErrorCodes\nint32 val\nint32 SUCCESS=1\nint32 FAILURE=99999\nint32 PLANNING_FAILED=-1\nint32 INVALID_MOTION_PLAN=-2\nint32 MOTION_PLAN_INVALIDATED_BY_ENVIRONMENT_CHANGE=-3\nint32 CONTROL_FAILED=-4\nint32 UNABLE_TO_AQUIRE_SENSOR_DATA=-5\nint32 TIMED_OUT=-6\nint32 PREEMPTED=-7\nint32 START_STATE_IN_COLLISION=-10\nint32 START_STATE_VIOLATES_PATH_CONSTRAINTS=-11\nint32 START_STATE_INVALID=-26\nint32 GOAL_IN_COLLISION=-12\nint32 GOAL_VIOLATES_PATH_CONSTRAINTS=-13\nint32 GOAL_CONSTRAINTS_VIOLATED=-14\nint32 GOAL_STATE_INVALID=-27\nint32 UNRECOGNIZED_GOAL_TYPE=-28\nint32 INVALID_GROUP_NAME=-15\nint32 INVALID_GOAL_CONSTRAINTS=-16\nint32 INVALID_ROBOT_STATE=-17\nint32 INVALID_LINK_NAME=-18\nint32 INVALID_OBJECT_NAME=-19\nint32 FRAME_TRANSFORM_FAILURE=-21\nint32 COLLISION_CHECKING_UNAVAILABLE=-22\nint32 ROBOT_STATE_STALE=-23\nint32 SENSOR_INFO_STALE=-24\nint32 COMMUNICATION_FAILURE=-25\nint32 CRASH=-29\nint32 ABORT=-30\nint32 NO_IK_SOLUTION=-31\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: moveit_msgs/RobotTrajectory\ntrajectory_msgs/JointTrajectory joint_trajectory\ntrajectory_msgs/MultiDOFJointTrajectory multi_dof_joint_trajectory\n================================================================================\nMSG: moveit_msgs/Grasp\nstring id\ntrajectory_msgs/JointTrajectory pre_grasp_posture\ntrajectory_msgs/JointTrajectory grasp_posture\ngeometry_msgs/PoseStamped grasp_pose\nfloat64 grasp_quality\nmoveit_msgs/GripperTranslation pre_grasp_approach\nmoveit_msgs/GripperTranslation post_grasp_retreat\nmoveit_msgs/GripperTranslation post_place_retreat\nfloat32 max_contact_force\nstring[] allowed_touch_objects\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/MultiDOFJointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: moveit_msgs/GripperTranslation\ngeometry_msgs/Vector3Stamped direction\nfloat32 desired_distance\nfloat32 min_distance\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectoryPoint\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] velocities\ngeometry_msgs/Twist[] accelerations\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Vector3Stamped\nstd_msgs/Header header\ngeometry_msgs/Vector3 vector\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::PickupResult> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::PickupResult const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::PickupResult> PickupResultPtr;
typedef std::shared_ptr<mros::moveit_msgs::PickupResult const> PickupResultConstPtr;

}
}
#endif
