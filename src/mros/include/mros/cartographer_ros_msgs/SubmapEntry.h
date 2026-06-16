#ifndef _MROS_MSG_cartographer_ros_msgs_SubmapEntry_h
#define _MROS_MSG_cartographer_ros_msgs_SubmapEntry_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Pose.h"

namespace mros
{
namespace cartographer_ros_msgs
{

  class SubmapEntry : public mros::Msg
  {
    public:
      typedef int32_t _trajectory_id_type;
      _trajectory_id_type trajectory_id;
      typedef int32_t _submap_index_type;
      _submap_index_type submap_index;
      typedef int32_t _submap_version_type;
      _submap_version_type submap_version;
      typedef mros::geometry_msgs::Pose _pose_type;
      _pose_type pose;
      typedef bool _is_frozen_type;
      _is_frozen_type is_frozen;



    SubmapEntry():
      trajectory_id(0),
      submap_index(0),
      submap_version(0),
      pose(),
      is_frozen(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &trajectory_id, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &submap_index, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &submap_version, 4);
      __offset__ += 4;
      __offset__ += this->pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_is_frozen__;
      __u_is_frozen__.real__ = this->is_frozen;
      *(__outbuffer__ + __offset__ + 0) = (__u_is_frozen__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&trajectory_id, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&submap_index, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&submap_version, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      __offset__ += this->pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_is_frozen__;
      __u_is_frozen__.base__ = 0;
      __u_is_frozen__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->is_frozen = __u_is_frozen__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += this->pose.serializedLength();
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SubmapEntry*)__msg__)->trajectory_id = mros::json::Number(__root__["trajectory_id"]).Value();
        ((SubmapEntry*)__msg__)->submap_index = mros::json::Number(__root__["submap_index"]).Value();
        ((SubmapEntry*)__msg__)->submap_version = mros::json::Number(__root__["submap_version"]).Value();
        std::stringstream __stream_pose__;
        mros::json::Writer::Write(__root__["pose"], __stream_pose__);
        ((SubmapEntry*)__msg__)->pose.parse(&((SubmapEntry*)__msg__)->pose, __stream_pose__.str());
        ((SubmapEntry*)__msg__)->is_frozen = mros::json::Number(__root__["is_frozen"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_trajectory_id; ss_trajectory_id << "\"trajectory_id\":" << trajectory_id <<",";
      __echo__ += ss_trajectory_id.str();
      std::stringstream ss_submap_index; ss_submap_index << "\"submap_index\":" << submap_index <<",";
      __echo__ += ss_submap_index.str();
      std::stringstream ss_submap_version; ss_submap_version << "\"submap_version\":" << submap_version <<",";
      __echo__ += ss_submap_version.str();
      __echo__ += "\"pose\":";
      __echo__ += this->pose.echo();
      __echo__ += ",";
      std::stringstream ss_is_frozen; ss_is_frozen << "\"is_frozen\":" << is_frozen <<"";
      __echo__ += ss_is_frozen.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "cartographer_ros_msgs/SubmapEntry"; }
    static std::string getTypeStatic(){ return "cartographer_ros_msgs/SubmapEntry"; }
    virtual const std::string getMD5() const { return "0b064ac06b4af2be11388441508c9572"; }
    static std::string getMD5Static(){ return "0b064ac06b4af2be11388441508c9572"; }
    virtual const std::string getDefinition() const { return "int32 trajectory_id\nint32 submap_index\nint32 submap_version\ngeometry_msgs/Pose pose\nbool is_frozen\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "int32 trajectory_id\nint32 submap_index\nint32 submap_version\ngeometry_msgs/Pose pose\nbool is_frozen\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapEntry> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapEntry const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapEntry> SubmapEntryPtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapEntry const> SubmapEntryConstPtr;

}
}
#endif
