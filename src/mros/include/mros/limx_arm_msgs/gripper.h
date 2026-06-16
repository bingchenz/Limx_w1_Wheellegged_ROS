#ifndef _MROS_SRV_limx_arm_msgs_gripper_h
#define _MROS_SRV_limx_arm_msgs_gripper_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace limx_arm_msgs
{

static const char GRIPPER[] = "limx_arm_msgs/gripper";

  class gripperRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _initial_type;
      _initial_type initial;
      typedef int32_t _dis_type;
      _dis_type dis;
      typedef int32_t _force_type;
      _force_type force;



    gripperRequest():
      initial(0),
      dis(0),
      force(0)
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
      } __u_initial__;
      __u_initial__.real__ = this->initial;
      *(__outbuffer__ + __offset__ + 0) = (__u_initial__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &dis, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &force, 4);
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
      union {
        bool real__;
        uint8_t base__;
      } __u_initial__;
      __u_initial__.base__ = 0;
      __u_initial__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->initial = __u_initial__.real__;
      __offset__ += 1;
      memcpy(&dis, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&force, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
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
        ((gripperRequest*)__msg__)->initial = mros::json::Number(__root__["initial"]).Value();
        ((gripperRequest*)__msg__)->dis = mros::json::Number(__root__["dis"]).Value();
        ((gripperRequest*)__msg__)->force = mros::json::Number(__root__["force"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_initial; ss_initial << "\"initial\":" << initial <<",";
      __echo__ += ss_initial.str();
      std::stringstream ss_dis; ss_dis << "\"dis\":" << dis <<",";
      __echo__ += ss_dis.str();
      std::stringstream ss_force; ss_force << "\"force\":" << force <<"";
      __echo__ += ss_force.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GRIPPER; }
    static std::string getTypeStatic(){ return GRIPPER; }
    virtual const std::string getMD5() const { return "0f92630af2d2a713e88b3235d577ea49"; }
    static std::string getMD5Static(){ return "0f92630af2d2a713e88b3235d577ea49"; }
    virtual const std::string getDefinition() const { return "bool initial\nint32 dis\nint32 force\n"; }
    static std::string getDefinitionStatic(){ return "bool initial\nint32 dis\nint32 force\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::limx_arm_msgs::gripperRequest> Ptr;
    typedef std::shared_ptr<mros::limx_arm_msgs::gripperRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::limx_arm_msgs::gripperRequest> gripperRequestPtr;
typedef std::shared_ptr<mros::limx_arm_msgs::gripperRequest const> gripperRequestConstPtr;

  class gripperResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int32_t _status_type;
      _status_type status;



    gripperResponse():
      status(0)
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
      memcpy(__outbuffer__ + __offset__, &status, 4);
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
      memcpy(&status, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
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
        ((gripperResponse*)__msg__)->status = mros::json::Number(__root__["status"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_status; ss_status << "\"status\":" << status <<"";
      __echo__ += ss_status.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GRIPPER; }
    static std::string getTypeStatic(){ return GRIPPER; }
    virtual const std::string getMD5() const { return "0f92630af2d2a713e88b3235d577ea49"; }
    static std::string getMD5Static(){ return "0f92630af2d2a713e88b3235d577ea49"; }
    virtual const std::string getDefinition() const { return "int32 status\n"; }
    static std::string getDefinitionStatic(){ return "int32 status\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::limx_arm_msgs::gripperResponse> Ptr;
    typedef std::shared_ptr<mros::limx_arm_msgs::gripperResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::limx_arm_msgs::gripperResponse> gripperResponsePtr;
typedef std::shared_ptr<mros::limx_arm_msgs::gripperResponse const> gripperResponseConstPtr;

  class gripper {
    public:
    typedef gripperRequest Request;
    typedef gripperResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
