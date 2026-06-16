#ifndef _MROS_MSG_moveit_msgs_ExecuteTrajectoryAction_h
#define _MROS_MSG_moveit_msgs_ExecuteTrajectoryAction_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/ExecuteTrajectoryActionGoal.h"
#include "mros/moveit_msgs/ExecuteTrajectoryActionResult.h"
#include "mros/moveit_msgs/ExecuteTrajectoryActionFeedback.h"

namespace mros
{
namespace moveit_msgs
{

  class ExecuteTrajectoryAction : public mros::Msg
  {
    public:
      typedef mros::moveit_msgs::ExecuteTrajectoryActionGoal _action_goal_type;
      _action_goal_type action_goal;
      typedef mros::moveit_msgs::ExecuteTrajectoryActionResult _action_result_type;
      _action_result_type action_result;
      typedef mros::moveit_msgs::ExecuteTrajectoryActionFeedback _action_feedback_type;
      _action_feedback_type action_feedback;



    ExecuteTrajectoryAction():
      action_goal(),
      action_result(),
      action_feedback()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->action_goal.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->action_result.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->action_feedback.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->action_goal.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->action_result.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->action_feedback.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->action_goal.serializedLength();
      __length_ += this->action_result.serializedLength();
      __length_ += this->action_feedback.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_action_goal__;
        mros::json::Writer::Write(__root__["action_goal"], __stream_action_goal__);
        ((ExecuteTrajectoryAction*)__msg__)->action_goal.parse(&((ExecuteTrajectoryAction*)__msg__)->action_goal, __stream_action_goal__.str());
        std::stringstream __stream_action_result__;
        mros::json::Writer::Write(__root__["action_result"], __stream_action_result__);
        ((ExecuteTrajectoryAction*)__msg__)->action_result.parse(&((ExecuteTrajectoryAction*)__msg__)->action_result, __stream_action_result__.str());
        std::stringstream __stream_action_feedback__;
        mros::json::Writer::Write(__root__["action_feedback"], __stream_action_feedback__);
        ((ExecuteTrajectoryAction*)__msg__)->action_feedback.parse(&((ExecuteTrajectoryAction*)__msg__)->action_feedback, __stream_action_feedback__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"action_goal\":";
      __echo__ += this->action_goal.echo();
      __echo__ += ",";
      __echo__ += "\"action_result\":";
      __echo__ += this->action_result.echo();
      __echo__ += ",";
      __echo__ += "\"action_feedback\":";
      __echo__ += this->action_feedback.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/ExecuteTrajectoryAction"; }
    static std::string getTypeStatic(){ return "moveit_msgs/ExecuteTrajectoryAction"; }
    virtual const std::string getMD5() const { return "add56f6df2e6f2ee8830e030d0953807"; }
    static std::string getMD5Static(){ return "add56f6df2e6f2ee8830e030d0953807"; }
    virtual const std::string getDefinition() const { return "moveit_msgs/ExecuteTrajectoryActionGoal action_goal\nmoveit_msgs/ExecuteTrajectoryActionResult action_result\nmoveit_msgs/ExecuteTrajectoryActionFeedback action_feedback\n================================================================================\nMSG: moveit_msgs/ExecuteTrajectoryActionGoal\nstd_msgs/Header header\nactionlib_msgs/GoalID goal_id\nmoveit_msgs/ExecuteTrajectoryGoal goal\n================================================================================\nMSG: moveit_msgs/ExecuteTrajectoryActionResult\nstd_msgs/Header header\nactionlib_msgs/GoalStatus status\nmoveit_msgs/ExecuteTrajectoryResult result\n================================================================================\nMSG: moveit_msgs/ExecuteTrajectoryActionFeedback\nstd_msgs/Header header\nactionlib_msgs/GoalStatus status\nmoveit_msgs/ExecuteTrajectoryFeedback feedback\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: actionlib_msgs/GoalID\ntime stamp\nstring id\n================================================================================\nMSG: moveit_msgs/ExecuteTrajectoryGoal\nmoveit_msgs/RobotTrajectory trajectory\n================================================================================\nMSG: actionlib_msgs/GoalStatus\nactionlib_msgs/GoalID goal_id\nuint8 status\nuint8 PENDING         = 0\nuint8 ACTIVE          = 1\nuint8 PREEMPTED       = 2\nuint8 SUCCEEDED       = 3\nuint8 ABORTED         = 4\nuint8 REJECTED        = 5\nuint8 PREEMPTING      = 6\nuint8 RECALLING       = 7\nuint8 RECALLED        = 8\nuint8 LOST            = 9\nstring text\n================================================================================\nMSG: moveit_msgs/ExecuteTrajectoryResult\nmoveit_msgs/MoveItErrorCodes error_code\n================================================================================\nMSG: moveit_msgs/ExecuteTrajectoryFeedback\nstring state\n================================================================================\nMSG: moveit_msgs/RobotTrajectory\ntrajectory_msgs/JointTrajectory joint_trajectory\ntrajectory_msgs/MultiDOFJointTrajectory multi_dof_joint_trajectory\n================================================================================\nMSG: moveit_msgs/MoveItErrorCodes\nint32 val\nint32 SUCCESS=1\nint32 FAILURE=99999\nint32 PLANNING_FAILED=-1\nint32 INVALID_MOTION_PLAN=-2\nint32 MOTION_PLAN_INVALIDATED_BY_ENVIRONMENT_CHANGE=-3\nint32 CONTROL_FAILED=-4\nint32 UNABLE_TO_AQUIRE_SENSOR_DATA=-5\nint32 TIMED_OUT=-6\nint32 PREEMPTED=-7\nint32 START_STATE_IN_COLLISION=-10\nint32 START_STATE_VIOLATES_PATH_CONSTRAINTS=-11\nint32 START_STATE_INVALID=-26\nint32 GOAL_IN_COLLISION=-12\nint32 GOAL_VIOLATES_PATH_CONSTRAINTS=-13\nint32 GOAL_CONSTRAINTS_VIOLATED=-14\nint32 GOAL_STATE_INVALID=-27\nint32 UNRECOGNIZED_GOAL_TYPE=-28\nint32 INVALID_GROUP_NAME=-15\nint32 INVALID_GOAL_CONSTRAINTS=-16\nint32 INVALID_ROBOT_STATE=-17\nint32 INVALID_LINK_NAME=-18\nint32 INVALID_OBJECT_NAME=-19\nint32 FRAME_TRANSFORM_FAILURE=-21\nint32 COLLISION_CHECKING_UNAVAILABLE=-22\nint32 ROBOT_STATE_STALE=-23\nint32 SENSOR_INFO_STALE=-24\nint32 COMMUNICATION_FAILURE=-25\nint32 CRASH=-29\nint32 ABORT=-30\nint32 NO_IK_SOLUTION=-31\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/MultiDOFJointTrajectoryPoint[] points\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectoryPoint\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] velocities\ngeometry_msgs/Twist[] accelerations\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "moveit_msgs/ExecuteTrajectoryActionGoal action_goal\nmoveit_msgs/ExecuteTrajectoryActionResult action_result\nmoveit_msgs/ExecuteTrajectoryActionFeedback action_feedback\n================================================================================\nMSG: moveit_msgs/ExecuteTrajectoryActionGoal\nstd_msgs/Header header\nactionlib_msgs/GoalID goal_id\nmoveit_msgs/ExecuteTrajectoryGoal goal\n================================================================================\nMSG: moveit_msgs/ExecuteTrajectoryActionResult\nstd_msgs/Header header\nactionlib_msgs/GoalStatus status\nmoveit_msgs/ExecuteTrajectoryResult result\n================================================================================\nMSG: moveit_msgs/ExecuteTrajectoryActionFeedback\nstd_msgs/Header header\nactionlib_msgs/GoalStatus status\nmoveit_msgs/ExecuteTrajectoryFeedback feedback\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: actionlib_msgs/GoalID\ntime stamp\nstring id\n================================================================================\nMSG: moveit_msgs/ExecuteTrajectoryGoal\nmoveit_msgs/RobotTrajectory trajectory\n================================================================================\nMSG: actionlib_msgs/GoalStatus\nactionlib_msgs/GoalID goal_id\nuint8 status\nuint8 PENDING         = 0\nuint8 ACTIVE          = 1\nuint8 PREEMPTED       = 2\nuint8 SUCCEEDED       = 3\nuint8 ABORTED         = 4\nuint8 REJECTED        = 5\nuint8 PREEMPTING      = 6\nuint8 RECALLING       = 7\nuint8 RECALLED        = 8\nuint8 LOST            = 9\nstring text\n================================================================================\nMSG: moveit_msgs/ExecuteTrajectoryResult\nmoveit_msgs/MoveItErrorCodes error_code\n================================================================================\nMSG: moveit_msgs/ExecuteTrajectoryFeedback\nstring state\n================================================================================\nMSG: moveit_msgs/RobotTrajectory\ntrajectory_msgs/JointTrajectory joint_trajectory\ntrajectory_msgs/MultiDOFJointTrajectory multi_dof_joint_trajectory\n================================================================================\nMSG: moveit_msgs/MoveItErrorCodes\nint32 val\nint32 SUCCESS=1\nint32 FAILURE=99999\nint32 PLANNING_FAILED=-1\nint32 INVALID_MOTION_PLAN=-2\nint32 MOTION_PLAN_INVALIDATED_BY_ENVIRONMENT_CHANGE=-3\nint32 CONTROL_FAILED=-4\nint32 UNABLE_TO_AQUIRE_SENSOR_DATA=-5\nint32 TIMED_OUT=-6\nint32 PREEMPTED=-7\nint32 START_STATE_IN_COLLISION=-10\nint32 START_STATE_VIOLATES_PATH_CONSTRAINTS=-11\nint32 START_STATE_INVALID=-26\nint32 GOAL_IN_COLLISION=-12\nint32 GOAL_VIOLATES_PATH_CONSTRAINTS=-13\nint32 GOAL_CONSTRAINTS_VIOLATED=-14\nint32 GOAL_STATE_INVALID=-27\nint32 UNRECOGNIZED_GOAL_TYPE=-28\nint32 INVALID_GROUP_NAME=-15\nint32 INVALID_GOAL_CONSTRAINTS=-16\nint32 INVALID_ROBOT_STATE=-17\nint32 INVALID_LINK_NAME=-18\nint32 INVALID_OBJECT_NAME=-19\nint32 FRAME_TRANSFORM_FAILURE=-21\nint32 COLLISION_CHECKING_UNAVAILABLE=-22\nint32 ROBOT_STATE_STALE=-23\nint32 SENSOR_INFO_STALE=-24\nint32 COMMUNICATION_FAILURE=-25\nint32 CRASH=-29\nint32 ABORT=-30\nint32 NO_IK_SOLUTION=-31\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/MultiDOFJointTrajectoryPoint[] points\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectoryPoint\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] velocities\ngeometry_msgs/Twist[] accelerations\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::ExecuteTrajectoryAction> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::ExecuteTrajectoryAction const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::ExecuteTrajectoryAction> ExecuteTrajectoryActionPtr;
typedef std::shared_ptr<mros::moveit_msgs::ExecuteTrajectoryAction const> ExecuteTrajectoryActionConstPtr;

}
}
#endif
