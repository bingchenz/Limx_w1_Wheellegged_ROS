#ifndef _MROS_MSG_moveit_msgs_MotionPlanDetailedResponse_h
#define _MROS_MSG_moveit_msgs_MotionPlanDetailedResponse_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/RobotState.h"
#include "mros/moveit_msgs/RobotTrajectory.h"
#include "mros/moveit_msgs/MoveItErrorCodes.h"

namespace mros
{
namespace moveit_msgs
{

  class MotionPlanDetailedResponse : public mros::Msg
  {
    public:
      typedef mros::moveit_msgs::RobotState _trajectory_start_type;
      _trajectory_start_type trajectory_start;
      typedef std::string _group_name_type;
      _group_name_type group_name;
      typedef mros::moveit_msgs::RobotTrajectory _trajectory_type;
      std::vector<_trajectory_type> trajectory;
      typedef std::string _description_type;
      std::vector<_description_type> description;
      typedef double _processing_time_type;
      std::vector<_processing_time_type> processing_time;
      typedef mros::moveit_msgs::MoveItErrorCodes _error_code_type;
      _error_code_type error_code;



    MotionPlanDetailedResponse():
      trajectory_start(),
      group_name(""),
      trajectory(0),
      description(0),
      processing_time(0),
      error_code()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->trajectory_start.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_group_name__ = this->group_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_group_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->group_name.c_str(), __length_group_name__);
      __offset__ += __length_group_name__;
      uint32_t __trajectory_length__ = this->trajectory.size();
      memcpy(__outbuffer__ + __offset__, &__trajectory_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __trajectory_length__; i++) {
        __offset__ += this->trajectory[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __description_length__ = this->description.size();
      memcpy(__outbuffer__ + __offset__, &__description_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __description_length__; i++) {
        uint32_t __length_descriptioni__ = this->description[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_descriptioni__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->description[i].c_str(), __length_descriptioni__);
        __offset__ += __length_descriptioni__;
      }
      uint32_t __processing_time_length__ = this->processing_time.size();
      memcpy(__outbuffer__ + __offset__, &__processing_time_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->processing_time.data(), __processing_time_length__ * 8);
      __offset__ += __processing_time_length__ * 8;
      __offset__ += this->error_code.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->trajectory_start.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_group_name__ = 0;
      memcpy(&__length_group_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->group_name.assign((const char*)&__inbuffer__[__offset__], __length_group_name__);
      __offset__ += __length_group_name__;
      uint32_t __trajectory_length__ = 0; 
      memcpy(&__trajectory_length__, __inbuffer__ + __offset__, 4);
      this->trajectory.resize(__trajectory_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __trajectory_length__; i++) {
        __offset__ += this->trajectory[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __description_length__ = 0; 
      memcpy(&__description_length__, __inbuffer__ + __offset__, 4);
      this->description.resize(__description_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __description_length__; i++) {
        uint32_t __length_descriptioni__ = 0;
        memcpy(&__length_descriptioni__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->description[i].assign((const char*)&__inbuffer__[__offset__], __length_descriptioni__);
        __offset__ += __length_descriptioni__;
      }
      uint32_t __processing_time_length__ = 0; 
      memcpy(&__processing_time_length__, __inbuffer__ + __offset__, 4);
      this->processing_time.resize(__processing_time_length__); 
      __offset__ += 4;
      memcpy(this->processing_time.data(), __inbuffer__ + __offset__, __processing_time_length__ * 8);
      __offset__ += __processing_time_length__ * 8;
      __offset__ += this->error_code.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->trajectory_start.serializedLength();
      uint32_t __length_group_name__ = this->group_name.size();
      __length_ += 4;
      __length_ += __length_group_name__;
      uint32_t __trajectory_length__ = this->trajectory.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __trajectory_length__; i++) {
        __length_ += this->trajectory[i].serializedLength();
      }
      uint32_t __description_length__ = this->description.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __description_length__; i++) {
        uint32_t __length_descriptioni__ = this->description[i].size();
        __length_ += 4;
        __length_ += __length_descriptioni__;
      }
      uint32_t __processing_time_length__ = this->processing_time.size();
      __length_ += 4;
      __length_ += __processing_time_length__ * 8;
      __length_ += this->error_code.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_trajectory_start__;
        mros::json::Writer::Write(__root__["trajectory_start"], __stream_trajectory_start__);
        ((MotionPlanDetailedResponse*)__msg__)->trajectory_start.parse(&((MotionPlanDetailedResponse*)__msg__)->trajectory_start, __stream_trajectory_start__.str());
        ((MotionPlanDetailedResponse*)__msg__)->group_name = mros::json::String(__root__["group_name"]).Value();
        mros::json::Array __array_trajectory__ = mros::json::Array(__root__["trajectory"]);
        ((MotionPlanDetailedResponse*)__msg__)->trajectory.resize(__array_trajectory__.Size()); 
        for( uint32_t i = 0; i < __array_trajectory__.Size(); i++) {
          std::stringstream __stream_trajectory__;
          mros::json::Writer::Write(__root__["trajectory"][i], __stream_trajectory__);
          ((MotionPlanDetailedResponse*)__msg__)->trajectory[i].parse(&((MotionPlanDetailedResponse*)__msg__)->trajectory[i], __stream_trajectory__.str());
        }
        mros::json::Array __array_description__ = mros::json::Array(__root__["description"]);
        ((MotionPlanDetailedResponse*)__msg__)->description.resize(__array_description__.Size()); 
        for( uint32_t i = 0; i < __array_description__.Size(); i++) {
          ((MotionPlanDetailedResponse*)__msg__)->description[i] = mros::json::String(__root__["description"][i]).Value();
        }
        mros::json::Array __array_processing_time__ = mros::json::Array(__root__["processing_time"]);
        ((MotionPlanDetailedResponse*)__msg__)->processing_time.resize(__array_processing_time__.Size()); 
        for( uint32_t i = 0; i < __array_processing_time__.Size(); i++) {
          ((MotionPlanDetailedResponse*)__msg__)->processing_time[i] = mros::json::Number(__root__["processing_time"][i]).Value();
        }
        std::stringstream __stream_error_code__;
        mros::json::Writer::Write(__root__["error_code"], __stream_error_code__);
        ((MotionPlanDetailedResponse*)__msg__)->error_code.parse(&((MotionPlanDetailedResponse*)__msg__)->error_code, __stream_error_code__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"trajectory_start\":";
      __echo__ += this->trajectory_start.echo();
      __echo__ += ",";
      __echo__ += "\"group_name\":";
      __echo__ += matchString2(group_name);
      __echo__ += ",";
      uint32_t __trajectory_length__ = this->trajectory.size();
      __echo__ += "\"trajectory\":[";
      for( uint32_t i = 0; i < __trajectory_length__; i++) {
        if( i == (__trajectory_length__ - 1)) {
          __echo__ += this->trajectory[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->trajectory[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __description_length__ = this->description.size();
      __echo__ += "\"description\":[";
      for( uint32_t i = 0; i < __description_length__; i++) {
        if( i == (__description_length__ - 1)) {
          __echo__ += matchString2(description[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(description[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __processing_time_length__ = this->processing_time.size();
      __echo__ += "\"processing_time\":[";
      for( uint32_t i = 0; i < __processing_time_length__; i++) {
        if( i == (__processing_time_length__ - 1)) {
          std::stringstream ss_processing_timei; ss_processing_timei << processing_time[i] <<"";
          __echo__ += ss_processing_timei.str();
        } else {
          std::stringstream ss_processing_timei; ss_processing_timei << processing_time[i] <<",";
          __echo__ += ss_processing_timei.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"error_code\":";
      __echo__ += this->error_code.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/MotionPlanDetailedResponse"; }
    static std::string getTypeStatic(){ return "moveit_msgs/MotionPlanDetailedResponse"; }
    virtual const std::string getMD5() const { return "af67c260a61067b3866c6bbc624021cc"; }
    static std::string getMD5Static(){ return "af67c260a61067b3866c6bbc624021cc"; }
    virtual const std::string getDefinition() const { return "moveit_msgs/RobotState trajectory_start\nstring group_name\nmoveit_msgs/RobotTrajectory[] trajectory\nstring[] description\nfloat64[] processing_time\nmoveit_msgs/MoveItErrorCodes error_code\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: moveit_msgs/RobotTrajectory\ntrajectory_msgs/JointTrajectory joint_trajectory\ntrajectory_msgs/MultiDOFJointTrajectory multi_dof_joint_trajectory\n================================================================================\nMSG: moveit_msgs/MoveItErrorCodes\nint32 val\nint32 SUCCESS=1\nint32 FAILURE=99999\nint32 PLANNING_FAILED=-1\nint32 INVALID_MOTION_PLAN=-2\nint32 MOTION_PLAN_INVALIDATED_BY_ENVIRONMENT_CHANGE=-3\nint32 CONTROL_FAILED=-4\nint32 UNABLE_TO_AQUIRE_SENSOR_DATA=-5\nint32 TIMED_OUT=-6\nint32 PREEMPTED=-7\nint32 START_STATE_IN_COLLISION=-10\nint32 START_STATE_VIOLATES_PATH_CONSTRAINTS=-11\nint32 START_STATE_INVALID=-26\nint32 GOAL_IN_COLLISION=-12\nint32 GOAL_VIOLATES_PATH_CONSTRAINTS=-13\nint32 GOAL_CONSTRAINTS_VIOLATED=-14\nint32 GOAL_STATE_INVALID=-27\nint32 UNRECOGNIZED_GOAL_TYPE=-28\nint32 INVALID_GROUP_NAME=-15\nint32 INVALID_GOAL_CONSTRAINTS=-16\nint32 INVALID_ROBOT_STATE=-17\nint32 INVALID_LINK_NAME=-18\nint32 INVALID_OBJECT_NAME=-19\nint32 FRAME_TRANSFORM_FAILURE=-21\nint32 COLLISION_CHECKING_UNAVAILABLE=-22\nint32 ROBOT_STATE_STALE=-23\nint32 SENSOR_INFO_STALE=-24\nint32 COMMUNICATION_FAILURE=-25\nint32 CRASH=-29\nint32 ABORT=-30\nint32 NO_IK_SOLUTION=-31\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/MultiDOFJointTrajectoryPoint[] points\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectoryPoint\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] velocities\ngeometry_msgs/Twist[] accelerations\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static std::string getDefinitionStatic(){ return "moveit_msgs/RobotState trajectory_start\nstring group_name\nmoveit_msgs/RobotTrajectory[] trajectory\nstring[] description\nfloat64[] processing_time\nmoveit_msgs/MoveItErrorCodes error_code\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: moveit_msgs/RobotTrajectory\ntrajectory_msgs/JointTrajectory joint_trajectory\ntrajectory_msgs/MultiDOFJointTrajectory multi_dof_joint_trajectory\n================================================================================\nMSG: moveit_msgs/MoveItErrorCodes\nint32 val\nint32 SUCCESS=1\nint32 FAILURE=99999\nint32 PLANNING_FAILED=-1\nint32 INVALID_MOTION_PLAN=-2\nint32 MOTION_PLAN_INVALIDATED_BY_ENVIRONMENT_CHANGE=-3\nint32 CONTROL_FAILED=-4\nint32 UNABLE_TO_AQUIRE_SENSOR_DATA=-5\nint32 TIMED_OUT=-6\nint32 PREEMPTED=-7\nint32 START_STATE_IN_COLLISION=-10\nint32 START_STATE_VIOLATES_PATH_CONSTRAINTS=-11\nint32 START_STATE_INVALID=-26\nint32 GOAL_IN_COLLISION=-12\nint32 GOAL_VIOLATES_PATH_CONSTRAINTS=-13\nint32 GOAL_CONSTRAINTS_VIOLATED=-14\nint32 GOAL_STATE_INVALID=-27\nint32 UNRECOGNIZED_GOAL_TYPE=-28\nint32 INVALID_GROUP_NAME=-15\nint32 INVALID_GOAL_CONSTRAINTS=-16\nint32 INVALID_ROBOT_STATE=-17\nint32 INVALID_LINK_NAME=-18\nint32 INVALID_OBJECT_NAME=-19\nint32 FRAME_TRANSFORM_FAILURE=-21\nint32 COLLISION_CHECKING_UNAVAILABLE=-22\nint32 ROBOT_STATE_STALE=-23\nint32 SENSOR_INFO_STALE=-24\nint32 COMMUNICATION_FAILURE=-25\nint32 CRASH=-29\nint32 ABORT=-30\nint32 NO_IK_SOLUTION=-31\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/MultiDOFJointTrajectoryPoint[] points\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectoryPoint\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] velocities\ngeometry_msgs/Twist[] accelerations\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::MotionPlanDetailedResponse> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::MotionPlanDetailedResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::MotionPlanDetailedResponse> MotionPlanDetailedResponsePtr;
typedef std::shared_ptr<mros::moveit_msgs::MotionPlanDetailedResponse const> MotionPlanDetailedResponseConstPtr;

}
}
#endif
