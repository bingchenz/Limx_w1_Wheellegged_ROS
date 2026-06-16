#ifndef _MROS_MSG_moveit_msgs_GenericTrajectory_h
#define _MROS_MSG_moveit_msgs_GenericTrajectory_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/trajectory_msgs/JointTrajectory.h"
#include "mros/moveit_msgs/CartesianTrajectory.h"

namespace mros
{
namespace moveit_msgs
{

  class GenericTrajectory : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::trajectory_msgs::JointTrajectory _joint_trajectory_type;
      std::vector<_joint_trajectory_type> joint_trajectory;
      typedef mros::moveit_msgs::CartesianTrajectory _cartesian_trajectory_type;
      std::vector<_cartesian_trajectory_type> cartesian_trajectory;



    GenericTrajectory():
      header(),
      joint_trajectory(0),
      cartesian_trajectory(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __joint_trajectory_length__ = this->joint_trajectory.size();
      memcpy(__outbuffer__ + __offset__, &__joint_trajectory_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __joint_trajectory_length__; i++) {
        __offset__ += this->joint_trajectory[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __cartesian_trajectory_length__ = this->cartesian_trajectory.size();
      memcpy(__outbuffer__ + __offset__, &__cartesian_trajectory_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __cartesian_trajectory_length__; i++) {
        __offset__ += this->cartesian_trajectory[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __joint_trajectory_length__ = 0; 
      memcpy(&__joint_trajectory_length__, __inbuffer__ + __offset__, 4);
      this->joint_trajectory.resize(__joint_trajectory_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __joint_trajectory_length__; i++) {
        __offset__ += this->joint_trajectory[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __cartesian_trajectory_length__ = 0; 
      memcpy(&__cartesian_trajectory_length__, __inbuffer__ + __offset__, 4);
      this->cartesian_trajectory.resize(__cartesian_trajectory_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __cartesian_trajectory_length__; i++) {
        __offset__ += this->cartesian_trajectory[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __joint_trajectory_length__ = this->joint_trajectory.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __joint_trajectory_length__; i++) {
        __length_ += this->joint_trajectory[i].serializedLength();
      }
      uint32_t __cartesian_trajectory_length__ = this->cartesian_trajectory.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __cartesian_trajectory_length__; i++) {
        __length_ += this->cartesian_trajectory[i].serializedLength();
      }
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
        ((GenericTrajectory*)__msg__)->header.parse(&((GenericTrajectory*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_joint_trajectory__ = mros::json::Array(__root__["joint_trajectory"]);
        ((GenericTrajectory*)__msg__)->joint_trajectory.resize(__array_joint_trajectory__.Size()); 
        for( uint32_t i = 0; i < __array_joint_trajectory__.Size(); i++) {
          std::stringstream __stream_joint_trajectory__;
          mros::json::Writer::Write(__root__["joint_trajectory"][i], __stream_joint_trajectory__);
          ((GenericTrajectory*)__msg__)->joint_trajectory[i].parse(&((GenericTrajectory*)__msg__)->joint_trajectory[i], __stream_joint_trajectory__.str());
        }
        mros::json::Array __array_cartesian_trajectory__ = mros::json::Array(__root__["cartesian_trajectory"]);
        ((GenericTrajectory*)__msg__)->cartesian_trajectory.resize(__array_cartesian_trajectory__.Size()); 
        for( uint32_t i = 0; i < __array_cartesian_trajectory__.Size(); i++) {
          std::stringstream __stream_cartesian_trajectory__;
          mros::json::Writer::Write(__root__["cartesian_trajectory"][i], __stream_cartesian_trajectory__);
          ((GenericTrajectory*)__msg__)->cartesian_trajectory[i].parse(&((GenericTrajectory*)__msg__)->cartesian_trajectory[i], __stream_cartesian_trajectory__.str());
        }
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
      uint32_t __joint_trajectory_length__ = this->joint_trajectory.size();
      __echo__ += "\"joint_trajectory\":[";
      for( uint32_t i = 0; i < __joint_trajectory_length__; i++) {
        if( i == (__joint_trajectory_length__ - 1)) {
          __echo__ += this->joint_trajectory[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->joint_trajectory[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __cartesian_trajectory_length__ = this->cartesian_trajectory.size();
      __echo__ += "\"cartesian_trajectory\":[";
      for( uint32_t i = 0; i < __cartesian_trajectory_length__; i++) {
        if( i == (__cartesian_trajectory_length__ - 1)) {
          __echo__ += this->cartesian_trajectory[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->cartesian_trajectory[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "moveit_msgs/GenericTrajectory"; }
    static std::string getTypeStatic(){ return "moveit_msgs/GenericTrajectory"; }
    virtual const std::string getMD5() const { return "d68b5c73072efa2012238a77e49c2c58"; }
    static std::string getMD5Static(){ return "d68b5c73072efa2012238a77e49c2c58"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ntrajectory_msgs/JointTrajectory[] joint_trajectory\nmoveit_msgs/CartesianTrajectory[] cartesian_trajectory\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: moveit_msgs/CartesianTrajectory\nstd_msgs/Header header\nstring tracked_frame\nmoveit_msgs/CartesianTrajectoryPoint[] points\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: moveit_msgs/CartesianTrajectoryPoint\nmoveit_msgs/CartesianPoint point\nduration time_from_start\n================================================================================\nMSG: moveit_msgs/CartesianPoint\ngeometry_msgs/Pose pose\ngeometry_msgs/Twist velocity\ngeometry_msgs/Accel acceleration\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Accel\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ntrajectory_msgs/JointTrajectory[] joint_trajectory\nmoveit_msgs/CartesianTrajectory[] cartesian_trajectory\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: moveit_msgs/CartesianTrajectory\nstd_msgs/Header header\nstring tracked_frame\nmoveit_msgs/CartesianTrajectoryPoint[] points\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: moveit_msgs/CartesianTrajectoryPoint\nmoveit_msgs/CartesianPoint point\nduration time_from_start\n================================================================================\nMSG: moveit_msgs/CartesianPoint\ngeometry_msgs/Pose pose\ngeometry_msgs/Twist velocity\ngeometry_msgs/Accel acceleration\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Accel\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::moveit_msgs::GenericTrajectory> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::GenericTrajectory const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::GenericTrajectory> GenericTrajectoryPtr;
typedef std::shared_ptr<mros::moveit_msgs::GenericTrajectory const> GenericTrajectoryConstPtr;

}
}
#endif
