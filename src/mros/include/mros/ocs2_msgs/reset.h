#ifndef _MROS_SRV_ocs2_msgs_reset_h
#define _MROS_SRV_ocs2_msgs_reset_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/ocs2_msgs/mpc_target_trajectories.h"

namespace mros
{
namespace ocs2_msgs
{

static const char RESET[] = "ocs2_msgs/reset";

  class resetRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _reset_type;
      _reset_type reset;
      typedef mros::ocs2_msgs::mpc_target_trajectories _targetTrajectories_type;
      _targetTrajectories_type targetTrajectories;



    resetRequest():
      reset(0),
      targetTrajectories()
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
      } __u_reset__;
      __u_reset__.real__ = this->reset;
      *(__outbuffer__ + __offset__ + 0) = (__u_reset__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      __offset__ += this->targetTrajectories.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      } __u_reset__;
      __u_reset__.base__ = 0;
      __u_reset__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->reset = __u_reset__.real__;
      __offset__ += 1;
      __offset__ += this->targetTrajectories.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      __length_ += this->targetTrajectories.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((resetRequest*)__msg__)->reset = mros::json::Number(__root__["reset"]).Value();
        std::stringstream __stream_targetTrajectories__;
        mros::json::Writer::Write(__root__["targetTrajectories"], __stream_targetTrajectories__);
        ((resetRequest*)__msg__)->targetTrajectories.parse(&((resetRequest*)__msg__)->targetTrajectories, __stream_targetTrajectories__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_reset; ss_reset << "\"reset\":" << reset <<",";
      __echo__ += ss_reset.str();
      __echo__ += "\"targetTrajectories\":";
      __echo__ += this->targetTrajectories.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return RESET; }
    static std::string getTypeStatic(){ return RESET; }
    virtual const std::string getMD5() const { return "5d381de3cef01856decae8f3f4a35b69"; }
    static std::string getMD5Static(){ return "5d381de3cef01856decae8f3f4a35b69"; }
    virtual const std::string getDefinition() const { return "bool reset\nocs2_msgs/mpc_target_trajectories targetTrajectories\n================================================================================\nMSG: ocs2_msgs/mpc_target_trajectories\nfloat64[] timeTrajectory\nocs2_msgs/mpc_state[] stateTrajectory\nocs2_msgs/mpc_input[] inputTrajectory\n================================================================================\nMSG: ocs2_msgs/mpc_state\nfloat32[] value\n================================================================================\nMSG: ocs2_msgs/mpc_input\nfloat32[] value\n"; }
    static std::string getDefinitionStatic(){ return "bool reset\nocs2_msgs/mpc_target_trajectories targetTrajectories\n================================================================================\nMSG: ocs2_msgs/mpc_target_trajectories\nfloat64[] timeTrajectory\nocs2_msgs/mpc_state[] stateTrajectory\nocs2_msgs/mpc_input[] inputTrajectory\n================================================================================\nMSG: ocs2_msgs/mpc_state\nfloat32[] value\n================================================================================\nMSG: ocs2_msgs/mpc_input\nfloat32[] value\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::ocs2_msgs::resetRequest> Ptr;
    typedef std::shared_ptr<mros::ocs2_msgs::resetRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::ocs2_msgs::resetRequest> resetRequestPtr;
typedef std::shared_ptr<mros::ocs2_msgs::resetRequest const> resetRequestConstPtr;

  class resetResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _done_type;
      _done_type done;



    resetResponse():
      done(0)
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
      } __u_done__;
      __u_done__.real__ = this->done;
      *(__outbuffer__ + __offset__ + 0) = (__u_done__.base__ >> (8 * 0)) & 0xFF;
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
      } __u_done__;
      __u_done__.base__ = 0;
      __u_done__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->done = __u_done__.real__;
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
        ((resetResponse*)__msg__)->done = mros::json::Number(__root__["done"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_done; ss_done << "\"done\":" << done <<"";
      __echo__ += ss_done.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return RESET; }
    static std::string getTypeStatic(){ return RESET; }
    virtual const std::string getMD5() const { return "5d381de3cef01856decae8f3f4a35b69"; }
    static std::string getMD5Static(){ return "5d381de3cef01856decae8f3f4a35b69"; }
    virtual const std::string getDefinition() const { return "bool done\n"; }
    static std::string getDefinitionStatic(){ return "bool done\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::ocs2_msgs::resetResponse> Ptr;
    typedef std::shared_ptr<mros::ocs2_msgs::resetResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::ocs2_msgs::resetResponse> resetResponsePtr;
typedef std::shared_ptr<mros::ocs2_msgs::resetResponse const> resetResponseConstPtr;

  class reset {
    public:
    typedef resetRequest Request;
    typedef resetResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
