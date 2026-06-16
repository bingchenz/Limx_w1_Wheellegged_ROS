#ifndef _MROS_SRV_gazebo_msgs_SetJointTrajectory_h
#define _MROS_SRV_gazebo_msgs_SetJointTrajectory_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Pose.h"
#include "mros/trajectory_msgs/JointTrajectory.h"

namespace mros
{
namespace gazebo_msgs
{

static const char SETJOINTTRAJECTORY[] = "gazebo_msgs/SetJointTrajectory";

  class SetJointTrajectoryRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _model_name_type;
      _model_name_type model_name;
      typedef mros::trajectory_msgs::JointTrajectory _joint_trajectory_type;
      _joint_trajectory_type joint_trajectory;
      typedef mros::geometry_msgs::Pose _model_pose_type;
      _model_pose_type model_pose;
      typedef bool _set_model_pose_type;
      _set_model_pose_type set_model_pose;
      typedef bool _disable_physics_updates_type;
      _disable_physics_updates_type disable_physics_updates;



    SetJointTrajectoryRequest():
      model_name(""),
      joint_trajectory(),
      model_pose(),
      set_model_pose(0),
      disable_physics_updates(0)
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
      uint32_t __length_model_name__ = this->model_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_model_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->model_name.c_str(), __length_model_name__);
      __offset__ += __length_model_name__;
      __offset__ += this->joint_trajectory.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->model_pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_set_model_pose__;
      __u_set_model_pose__.real__ = this->set_model_pose;
      *(__outbuffer__ + __offset__ + 0) = (__u_set_model_pose__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_disable_physics_updates__;
      __u_disable_physics_updates__.real__ = this->disable_physics_updates;
      *(__outbuffer__ + __offset__ + 0) = (__u_disable_physics_updates__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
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
      uint32_t __length_model_name__ = 0;
      memcpy(&__length_model_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->model_name.assign((const char*)&__inbuffer__[__offset__], __length_model_name__);
      __offset__ += __length_model_name__;
      __offset__ += this->joint_trajectory.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->model_pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_set_model_pose__;
      __u_set_model_pose__.base__ = 0;
      __u_set_model_pose__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->set_model_pose = __u_set_model_pose__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_disable_physics_updates__;
      __u_disable_physics_updates__.base__ = 0;
      __u_disable_physics_updates__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->disable_physics_updates = __u_disable_physics_updates__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_model_name__ = this->model_name.size();
      __length_ += 4;
      __length_ += __length_model_name__;
      __length_ += this->joint_trajectory.serializedLength();
      __length_ += this->model_pose.serializedLength();
      __length_ += 1;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SetJointTrajectoryRequest*)__msg__)->model_name = mros::json::String(__root__["model_name"]).Value();
        std::stringstream __stream_joint_trajectory__;
        mros::json::Writer::Write(__root__["joint_trajectory"], __stream_joint_trajectory__);
        ((SetJointTrajectoryRequest*)__msg__)->joint_trajectory.parse(&((SetJointTrajectoryRequest*)__msg__)->joint_trajectory, __stream_joint_trajectory__.str());
        std::stringstream __stream_model_pose__;
        mros::json::Writer::Write(__root__["model_pose"], __stream_model_pose__);
        ((SetJointTrajectoryRequest*)__msg__)->model_pose.parse(&((SetJointTrajectoryRequest*)__msg__)->model_pose, __stream_model_pose__.str());
        ((SetJointTrajectoryRequest*)__msg__)->set_model_pose = mros::json::Number(__root__["set_model_pose"]).Value();
        ((SetJointTrajectoryRequest*)__msg__)->disable_physics_updates = mros::json::Number(__root__["disable_physics_updates"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"model_name\":";
      __echo__ += matchString2(model_name);
      __echo__ += ",";
      __echo__ += "\"joint_trajectory\":";
      __echo__ += this->joint_trajectory.echo();
      __echo__ += ",";
      __echo__ += "\"model_pose\":";
      __echo__ += this->model_pose.echo();
      __echo__ += ",";
      std::stringstream ss_set_model_pose; ss_set_model_pose << "\"set_model_pose\":" << set_model_pose <<",";
      __echo__ += ss_set_model_pose.str();
      std::stringstream ss_disable_physics_updates; ss_disable_physics_updates << "\"disable_physics_updates\":" << disable_physics_updates <<"";
      __echo__ += ss_disable_physics_updates.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SETJOINTTRAJECTORY; }
    static std::string getTypeStatic(){ return SETJOINTTRAJECTORY; }
    virtual const std::string getMD5() const { return "88f5c10979e3f9649d5ae87a3b12aa65"; }
    static std::string getMD5Static(){ return "88f5c10979e3f9649d5ae87a3b12aa65"; }
    virtual const std::string getDefinition() const { return "string model_name\ntrajectory_msgs/JointTrajectory joint_trajectory\ngeometry_msgs/Pose model_pose\nbool set_model_pose\nbool disable_physics_updates\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "string model_name\ntrajectory_msgs/JointTrajectory joint_trajectory\ngeometry_msgs/Pose model_pose\nbool set_model_pose\nbool disable_physics_updates\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::SetJointTrajectoryRequest> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::SetJointTrajectoryRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::SetJointTrajectoryRequest> SetJointTrajectoryRequestPtr;
typedef std::shared_ptr<mros::gazebo_msgs::SetJointTrajectoryRequest const> SetJointTrajectoryRequestConstPtr;

  class SetJointTrajectoryResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _success_type;
      _success_type success;
      typedef std::string _status_message_type;
      _status_message_type status_message;



    SetJointTrajectoryResponse():
      success(0),
      status_message("")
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
      union {
        bool real__;
        uint8_t base__;
      } __u_success__;
      __u_success__.real__ = this->success;
      *(__outbuffer__ + __offset__ + 0) = (__u_success__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      uint32_t __length_status_message__ = this->status_message.size();
      memcpy(__outbuffer__ + __offset__, &__length_status_message__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->status_message.c_str(), __length_status_message__);
      __offset__ += __length_status_message__;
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
      union {
        bool real__;
        uint8_t base__;
      } __u_success__;
      __u_success__.base__ = 0;
      __u_success__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->success = __u_success__.real__;
      __offset__ += 1;
      uint32_t __length_status_message__ = 0;
      memcpy(&__length_status_message__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->status_message.assign((const char*)&__inbuffer__[__offset__], __length_status_message__);
      __offset__ += __length_status_message__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      uint32_t __length_status_message__ = this->status_message.size();
      __length_ += 4;
      __length_ += __length_status_message__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SetJointTrajectoryResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
        ((SetJointTrajectoryResponse*)__msg__)->status_message = mros::json::String(__root__["status_message"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_success; ss_success << "\"success\":" << success <<",";
      __echo__ += ss_success.str();
      __echo__ += "\"status_message\":";
      __echo__ += matchString2(status_message);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SETJOINTTRAJECTORY; }
    static std::string getTypeStatic(){ return SETJOINTTRAJECTORY; }
    virtual const std::string getMD5() const { return "88f5c10979e3f9649d5ae87a3b12aa65"; }
    static std::string getMD5Static(){ return "88f5c10979e3f9649d5ae87a3b12aa65"; }
    virtual const std::string getDefinition() const { return "bool success\nstring status_message\n"; }
    static std::string getDefinitionStatic(){ return "bool success\nstring status_message\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::SetJointTrajectoryResponse> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::SetJointTrajectoryResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::SetJointTrajectoryResponse> SetJointTrajectoryResponsePtr;
typedef std::shared_ptr<mros::gazebo_msgs::SetJointTrajectoryResponse const> SetJointTrajectoryResponseConstPtr;

  class SetJointTrajectory {
    public:
    typedef SetJointTrajectoryRequest Request;
    typedef SetJointTrajectoryResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
