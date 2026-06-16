#ifndef _MROS_SRV_cartographer_ros_msgs_StartTrajectory_h
#define _MROS_SRV_cartographer_ros_msgs_StartTrajectory_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Pose.h"
#include "mros/cartographer_ros_msgs/StatusResponse.h"

namespace mros
{
namespace cartographer_ros_msgs
{

static const char STARTTRAJECTORY[] = "cartographer_ros_msgs/StartTrajectory";

  class StartTrajectoryRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _configuration_directory_type;
      _configuration_directory_type configuration_directory;
      typedef std::string _configuration_basename_type;
      _configuration_basename_type configuration_basename;
      typedef bool _use_initial_pose_type;
      _use_initial_pose_type use_initial_pose;
      typedef mros::geometry_msgs::Pose _initial_pose_type;
      _initial_pose_type initial_pose;
      typedef int32_t _relative_to_trajectory_id_type;
      _relative_to_trajectory_id_type relative_to_trajectory_id;



    StartTrajectoryRequest():
      configuration_directory(""),
      configuration_basename(""),
      use_initial_pose(0),
      initial_pose(),
      relative_to_trajectory_id(0)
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
      uint32_t __length_configuration_directory__ = this->configuration_directory.size();
      memcpy(__outbuffer__ + __offset__, &__length_configuration_directory__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->configuration_directory.c_str(), __length_configuration_directory__);
      __offset__ += __length_configuration_directory__;
      uint32_t __length_configuration_basename__ = this->configuration_basename.size();
      memcpy(__outbuffer__ + __offset__, &__length_configuration_basename__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->configuration_basename.c_str(), __length_configuration_basename__);
      __offset__ += __length_configuration_basename__;
      union {
        bool real__;
        uint8_t base__;
      } __u_use_initial_pose__;
      __u_use_initial_pose__.real__ = this->use_initial_pose;
      *(__outbuffer__ + __offset__ + 0) = (__u_use_initial_pose__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      __offset__ += this->initial_pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &relative_to_trajectory_id, 4);
      __offset__ += 4;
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
      uint32_t __length_configuration_directory__ = 0;
      memcpy(&__length_configuration_directory__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->configuration_directory.assign((const char*)&__inbuffer__[__offset__], __length_configuration_directory__);
      __offset__ += __length_configuration_directory__;
      uint32_t __length_configuration_basename__ = 0;
      memcpy(&__length_configuration_basename__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->configuration_basename.assign((const char*)&__inbuffer__[__offset__], __length_configuration_basename__);
      __offset__ += __length_configuration_basename__;
      union {
        bool real__;
        uint8_t base__;
      } __u_use_initial_pose__;
      __u_use_initial_pose__.base__ = 0;
      __u_use_initial_pose__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->use_initial_pose = __u_use_initial_pose__.real__;
      __offset__ += 1;
      __offset__ += this->initial_pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&relative_to_trajectory_id, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_configuration_directory__ = this->configuration_directory.size();
      __length_ += 4;
      __length_ += __length_configuration_directory__;
      uint32_t __length_configuration_basename__ = this->configuration_basename.size();
      __length_ += 4;
      __length_ += __length_configuration_basename__;
      __length_ += 1;
      __length_ += this->initial_pose.serializedLength();
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((StartTrajectoryRequest*)__msg__)->configuration_directory = mros::json::String(__root__["configuration_directory"]).Value();
        ((StartTrajectoryRequest*)__msg__)->configuration_basename = mros::json::String(__root__["configuration_basename"]).Value();
        ((StartTrajectoryRequest*)__msg__)->use_initial_pose = mros::json::Number(__root__["use_initial_pose"]).Value();
        std::stringstream __stream_initial_pose__;
        mros::json::Writer::Write(__root__["initial_pose"], __stream_initial_pose__);
        ((StartTrajectoryRequest*)__msg__)->initial_pose.parse(&((StartTrajectoryRequest*)__msg__)->initial_pose, __stream_initial_pose__.str());
        ((StartTrajectoryRequest*)__msg__)->relative_to_trajectory_id = mros::json::Number(__root__["relative_to_trajectory_id"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"configuration_directory\":";
      __echo__ += matchString2(configuration_directory);
      __echo__ += ",";
      __echo__ += "\"configuration_basename\":";
      __echo__ += matchString2(configuration_basename);
      __echo__ += ",";
      std::stringstream ss_use_initial_pose; ss_use_initial_pose << "\"use_initial_pose\":" << use_initial_pose <<",";
      __echo__ += ss_use_initial_pose.str();
      __echo__ += "\"initial_pose\":";
      __echo__ += this->initial_pose.echo();
      __echo__ += ",";
      std::stringstream ss_relative_to_trajectory_id; ss_relative_to_trajectory_id << "\"relative_to_trajectory_id\":" << relative_to_trajectory_id <<"";
      __echo__ += ss_relative_to_trajectory_id.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return STARTTRAJECTORY; }
    static std::string getTypeStatic(){ return STARTTRAJECTORY; }
    virtual const std::string getMD5() const { return "dcc000df748d283ba7bf678a47ffa491"; }
    static std::string getMD5Static(){ return "dcc000df748d283ba7bf678a47ffa491"; }
    virtual const std::string getDefinition() const { return "string configuration_directory\nstring configuration_basename\nbool use_initial_pose\ngeometry_msgs/Pose initial_pose\nint32 relative_to_trajectory_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "string configuration_directory\nstring configuration_basename\nbool use_initial_pose\ngeometry_msgs/Pose initial_pose\nint32 relative_to_trajectory_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::StartTrajectoryRequest> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::StartTrajectoryRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::StartTrajectoryRequest> StartTrajectoryRequestPtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::StartTrajectoryRequest const> StartTrajectoryRequestConstPtr;

  class StartTrajectoryResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::cartographer_ros_msgs::StatusResponse _status_type;
      _status_type status;
      typedef int32_t _trajectory_id_type;
      _trajectory_id_type trajectory_id;



    StartTrajectoryResponse():
      status(),
      trajectory_id(0)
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
      __offset__ += this->status.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &trajectory_id, 4);
      __offset__ += 4;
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
      __offset__ += this->status.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&trajectory_id, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->status.serializedLength();
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_status__;
        mros::json::Writer::Write(__root__["status"], __stream_status__);
        ((StartTrajectoryResponse*)__msg__)->status.parse(&((StartTrajectoryResponse*)__msg__)->status, __stream_status__.str());
        ((StartTrajectoryResponse*)__msg__)->trajectory_id = mros::json::Number(__root__["trajectory_id"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"status\":";
      __echo__ += this->status.echo();
      __echo__ += ",";
      std::stringstream ss_trajectory_id; ss_trajectory_id << "\"trajectory_id\":" << trajectory_id <<"";
      __echo__ += ss_trajectory_id.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return STARTTRAJECTORY; }
    static std::string getTypeStatic(){ return STARTTRAJECTORY; }
    virtual const std::string getMD5() const { return "dcc000df748d283ba7bf678a47ffa491"; }
    static std::string getMD5Static(){ return "dcc000df748d283ba7bf678a47ffa491"; }
    virtual const std::string getDefinition() const { return "cartographer_ros_msgs/StatusResponse status\nint32 trajectory_id\n================================================================================\nMSG: cartographer_ros_msgs/StatusResponse\nuint8 code\nstring message\n"; }
    static std::string getDefinitionStatic(){ return "cartographer_ros_msgs/StatusResponse status\nint32 trajectory_id\n================================================================================\nMSG: cartographer_ros_msgs/StatusResponse\nuint8 code\nstring message\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::StartTrajectoryResponse> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::StartTrajectoryResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::StartTrajectoryResponse> StartTrajectoryResponsePtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::StartTrajectoryResponse const> StartTrajectoryResponseConstPtr;

  class StartTrajectory {
    public:
    typedef StartTrajectoryRequest Request;
    typedef StartTrajectoryResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
