#ifndef _MROS_MSG_moveit_msgs_RobotTrajectory_h
#define _MROS_MSG_moveit_msgs_RobotTrajectory_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/trajectory_msgs/JointTrajectory.h"
#include "mros/trajectory_msgs/MultiDOFJointTrajectory.h"

namespace mros
{
namespace moveit_msgs
{

  class RobotTrajectory : public mros::Msg
  {
    public:
      typedef mros::trajectory_msgs::JointTrajectory _joint_trajectory_type;
      _joint_trajectory_type joint_trajectory;
      typedef mros::trajectory_msgs::MultiDOFJointTrajectory _multi_dof_joint_trajectory_type;
      _multi_dof_joint_trajectory_type multi_dof_joint_trajectory;



    RobotTrajectory():
      joint_trajectory(),
      multi_dof_joint_trajectory()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->joint_trajectory.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->multi_dof_joint_trajectory.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->joint_trajectory.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->multi_dof_joint_trajectory.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->joint_trajectory.serializedLength();
      __length_ += this->multi_dof_joint_trajectory.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_joint_trajectory__;
        mros::json::Writer::Write(__root__["joint_trajectory"], __stream_joint_trajectory__);
        ((RobotTrajectory*)__msg__)->joint_trajectory.parse(&((RobotTrajectory*)__msg__)->joint_trajectory, __stream_joint_trajectory__.str());
        std::stringstream __stream_multi_dof_joint_trajectory__;
        mros::json::Writer::Write(__root__["multi_dof_joint_trajectory"], __stream_multi_dof_joint_trajectory__);
        ((RobotTrajectory*)__msg__)->multi_dof_joint_trajectory.parse(&((RobotTrajectory*)__msg__)->multi_dof_joint_trajectory, __stream_multi_dof_joint_trajectory__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"joint_trajectory\":";
      __echo__ += this->joint_trajectory.echo();
      __echo__ += ",";
      __echo__ += "\"multi_dof_joint_trajectory\":";
      __echo__ += this->multi_dof_joint_trajectory.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/RobotTrajectory"; }
    static std::string getTypeStatic(){ return "moveit_msgs/RobotTrajectory"; }
    virtual const std::string getMD5() const { return "dfa9556423d709a3729bcef664bddf67"; }
    static std::string getMD5Static(){ return "dfa9556423d709a3729bcef664bddf67"; }
    virtual const std::string getDefinition() const { return "trajectory_msgs/JointTrajectory joint_trajectory\ntrajectory_msgs/MultiDOFJointTrajectory multi_dof_joint_trajectory\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/MultiDOFJointTrajectoryPoint[] points\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectoryPoint\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] velocities\ngeometry_msgs/Twist[] accelerations\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "trajectory_msgs/JointTrajectory joint_trajectory\ntrajectory_msgs/MultiDOFJointTrajectory multi_dof_joint_trajectory\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/MultiDOFJointTrajectoryPoint[] points\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: trajectory_msgs/MultiDOFJointTrajectoryPoint\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] velocities\ngeometry_msgs/Twist[] accelerations\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::RobotTrajectory> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::RobotTrajectory const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::RobotTrajectory> RobotTrajectoryPtr;
typedef std::shared_ptr<mros::moveit_msgs::RobotTrajectory const> RobotTrajectoryConstPtr;

}
}
#endif
