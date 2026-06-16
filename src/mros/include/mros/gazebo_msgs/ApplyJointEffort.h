#ifndef _MROS_SRV_gazebo_msgs_ApplyJointEffort_h
#define _MROS_SRV_gazebo_msgs_ApplyJointEffort_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/os/duration.h"
#include "mros/os/time.h"

namespace mros
{
namespace gazebo_msgs
{

static const char APPLYJOINTEFFORT[] = "gazebo_msgs/ApplyJointEffort";

  class ApplyJointEffortRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _joint_name_type;
      _joint_name_type joint_name;
      typedef double _effort_type;
      _effort_type effort;
      typedef mros::Time _start_time_type;
      _start_time_type start_time;
      typedef mros::Duration _duration_type;
      _duration_type duration;



    ApplyJointEffortRequest():
      joint_name(""),
      effort(0),
      start_time(),
      duration()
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
      uint32_t __length_joint_name__ = this->joint_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_joint_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->joint_name.c_str(), __length_joint_name__);
      __offset__ += __length_joint_name__;
      memcpy(__outbuffer__ + __offset__, &effort, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &start_time.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &start_time.nsec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &duration.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &duration.nsec, 4);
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
      uint32_t __length_joint_name__ = 0;
      memcpy(&__length_joint_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->joint_name.assign((const char*)&__inbuffer__[__offset__], __length_joint_name__);
      __offset__ += __length_joint_name__;
      memcpy(&effort, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&start_time.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&start_time.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&duration.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&duration.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_joint_name__ = this->joint_name.size();
      __length_ += 4;
      __length_ += __length_joint_name__;
      __length_ += 8;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((ApplyJointEffortRequest*)__msg__)->joint_name = mros::json::String(__root__["joint_name"]).Value();
        ((ApplyJointEffortRequest*)__msg__)->effort = mros::json::Number(__root__["effort"]).Value();
        ((ApplyJointEffortRequest*)__msg__)->start_time.sec = mros::json::Number(__root__["start_time"]["sec"]).Value();
        ((ApplyJointEffortRequest*)__msg__)->start_time.nsec = mros::json::Number(__root__["start_time"]["nsec"]).Value();
        ((ApplyJointEffortRequest*)__msg__)->duration.sec = mros::json::Number(__root__["duration"]["sec"]).Value();
        ((ApplyJointEffortRequest*)__msg__)->duration.nsec = mros::json::Number(__root__["duration"]["nsec"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"joint_name\":";
      __echo__ += matchString2(joint_name);
      __echo__ += ",";
      std::stringstream ss_effort; ss_effort << "\"effort\":" << effort <<",";
      __echo__ += ss_effort.str();
      std::stringstream ss_start_time;
      ss_start_time << "\"start_time\":{\"sec\":" << start_time.sec;
      ss_start_time << ",\"nsec\":" << start_time.nsec << "},";
      __echo__ += ss_start_time.str();
      std::stringstream ss_duration;
      ss_duration << "\"duration\":{\"sec\":" << duration.sec;
      ss_duration << ",\"nsec\":" << duration.nsec << "}";
      __echo__ += ss_duration.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return APPLYJOINTEFFORT; }
    static std::string getTypeStatic(){ return APPLYJOINTEFFORT; }
    virtual const std::string getMD5() const { return "c0039811b8cc919490b3cff748cdf46b"; }
    static std::string getMD5Static(){ return "c0039811b8cc919490b3cff748cdf46b"; }
    virtual const std::string getDefinition() const { return "string joint_name\nfloat64 effort\ntime start_time\nduration duration\n"; }
    static std::string getDefinitionStatic(){ return "string joint_name\nfloat64 effort\ntime start_time\nduration duration\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::ApplyJointEffortRequest> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::ApplyJointEffortRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::ApplyJointEffortRequest> ApplyJointEffortRequestPtr;
typedef std::shared_ptr<mros::gazebo_msgs::ApplyJointEffortRequest const> ApplyJointEffortRequestConstPtr;

  class ApplyJointEffortResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _success_type;
      _success_type success;
      typedef std::string _status_message_type;
      _status_message_type status_message;



    ApplyJointEffortResponse():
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
        ((ApplyJointEffortResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
        ((ApplyJointEffortResponse*)__msg__)->status_message = mros::json::String(__root__["status_message"]).Value();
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
    virtual const std::string getType() const { return APPLYJOINTEFFORT; }
    static std::string getTypeStatic(){ return APPLYJOINTEFFORT; }
    virtual const std::string getMD5() const { return "c0039811b8cc919490b3cff748cdf46b"; }
    static std::string getMD5Static(){ return "c0039811b8cc919490b3cff748cdf46b"; }
    virtual const std::string getDefinition() const { return "bool success\nstring status_message\n"; }
    static std::string getDefinitionStatic(){ return "bool success\nstring status_message\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::ApplyJointEffortResponse> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::ApplyJointEffortResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::ApplyJointEffortResponse> ApplyJointEffortResponsePtr;
typedef std::shared_ptr<mros::gazebo_msgs::ApplyJointEffortResponse const> ApplyJointEffortResponseConstPtr;

  class ApplyJointEffort {
    public:
    typedef ApplyJointEffortRequest Request;
    typedef ApplyJointEffortResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
