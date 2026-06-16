#ifndef _MROS_SRV_switched_system_msgs_trajectory_request_h
#define _MROS_SRV_switched_system_msgs_trajectory_request_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/switched_system_msgs/gait_sequence.h"
#include "mros/switched_system_msgs/mpc_target_trajectories.h"

namespace mros
{
namespace switched_system_msgs
{

static const char TRAJECTORY_REQUEST[] = "switched_system_msgs/trajectory_request";

  class trajectory_requestRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::switched_system_msgs::mpc_target_trajectories _trajectory_type;
      _trajectory_type trajectory;
      typedef mros::switched_system_msgs::gait_sequence _gaitSequence_type;
      _gaitSequence_type gaitSequence;



    trajectory_requestRequest():
      trajectory(),
      gaitSequence()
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
      __offset__ += this->trajectory.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->gaitSequence.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      __offset__ += this->trajectory.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->gaitSequence.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->trajectory.serializedLength();
      __length_ += this->gaitSequence.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_trajectory__;
        mros::json::Writer::Write(__root__["trajectory"], __stream_trajectory__);
        ((trajectory_requestRequest*)__msg__)->trajectory.parse(&((trajectory_requestRequest*)__msg__)->trajectory, __stream_trajectory__.str());
        std::stringstream __stream_gaitSequence__;
        mros::json::Writer::Write(__root__["gaitSequence"], __stream_gaitSequence__);
        ((trajectory_requestRequest*)__msg__)->gaitSequence.parse(&((trajectory_requestRequest*)__msg__)->gaitSequence, __stream_gaitSequence__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"trajectory\":";
      __echo__ += this->trajectory.echo();
      __echo__ += ",";
      __echo__ += "\"gaitSequence\":";
      __echo__ += this->gaitSequence.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return TRAJECTORY_REQUEST; }
    static std::string getTypeStatic(){ return TRAJECTORY_REQUEST; }
    virtual const std::string getMD5() const { return "55f163f340d85a24933e0c96d8fcf2d6"; }
    static std::string getMD5Static(){ return "55f163f340d85a24933e0c96d8fcf2d6"; }
    virtual const std::string getDefinition() const { return "switched_system_msgs/mpc_target_trajectories trajectory\nswitched_system_msgs/gait_sequence gaitSequence\n================================================================================\nMSG: switched_system_msgs/mpc_target_trajectories\nfloat64[] timeTrajectory\nswitched_system_msgs/mpc_state[] stateTrajectory\nswitched_system_msgs/mpc_input[] inputTrajectory\n================================================================================\nMSG: switched_system_msgs/gait_sequence\nswitched_system_msgs/gait[] gaits\n================================================================================\nMSG: switched_system_msgs/mpc_state\nfloat32[] value\n================================================================================\nMSG: switched_system_msgs/mpc_input\nfloat32[] value\n================================================================================\nMSG: switched_system_msgs/gait\nfloat32[] eventPhases\nint8[] modeSequence\nfloat32 duration\n"; }
    static std::string getDefinitionStatic(){ return "switched_system_msgs/mpc_target_trajectories trajectory\nswitched_system_msgs/gait_sequence gaitSequence\n================================================================================\nMSG: switched_system_msgs/mpc_target_trajectories\nfloat64[] timeTrajectory\nswitched_system_msgs/mpc_state[] stateTrajectory\nswitched_system_msgs/mpc_input[] inputTrajectory\n================================================================================\nMSG: switched_system_msgs/gait_sequence\nswitched_system_msgs/gait[] gaits\n================================================================================\nMSG: switched_system_msgs/mpc_state\nfloat32[] value\n================================================================================\nMSG: switched_system_msgs/mpc_input\nfloat32[] value\n================================================================================\nMSG: switched_system_msgs/gait\nfloat32[] eventPhases\nint8[] modeSequence\nfloat32 duration\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::switched_system_msgs::trajectory_requestRequest> Ptr;
    typedef std::shared_ptr<mros::switched_system_msgs::trajectory_requestRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::switched_system_msgs::trajectory_requestRequest> trajectory_requestRequestPtr;
typedef std::shared_ptr<mros::switched_system_msgs::trajectory_requestRequest const> trajectory_requestRequestConstPtr;

  class trajectory_requestResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _success_type;
      _success_type success;



    trajectory_requestResponse():
      success(0)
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
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((trajectory_requestResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_success; ss_success << "\"success\":" << success <<"";
      __echo__ += ss_success.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return TRAJECTORY_REQUEST; }
    static std::string getTypeStatic(){ return TRAJECTORY_REQUEST; }
    virtual const std::string getMD5() const { return "55f163f340d85a24933e0c96d8fcf2d6"; }
    static std::string getMD5Static(){ return "55f163f340d85a24933e0c96d8fcf2d6"; }
    virtual const std::string getDefinition() const { return "bool success\n"; }
    static std::string getDefinitionStatic(){ return "bool success\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::switched_system_msgs::trajectory_requestResponse> Ptr;
    typedef std::shared_ptr<mros::switched_system_msgs::trajectory_requestResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::switched_system_msgs::trajectory_requestResponse> trajectory_requestResponsePtr;
typedef std::shared_ptr<mros::switched_system_msgs::trajectory_requestResponse const> trajectory_requestResponseConstPtr;

  class trajectory_request {
    public:
    typedef trajectory_requestRequest Request;
    typedef trajectory_requestResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
