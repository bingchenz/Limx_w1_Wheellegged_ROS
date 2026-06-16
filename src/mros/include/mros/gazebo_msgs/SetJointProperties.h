#ifndef _MROS_SRV_gazebo_msgs_SetJointProperties_h
#define _MROS_SRV_gazebo_msgs_SetJointProperties_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/gazebo_msgs/ODEJointProperties.h"

namespace mros
{
namespace gazebo_msgs
{

static const char SETJOINTPROPERTIES[] = "gazebo_msgs/SetJointProperties";

  class SetJointPropertiesRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _joint_name_type;
      _joint_name_type joint_name;
      typedef mros::gazebo_msgs::ODEJointProperties _ode_joint_config_type;
      _ode_joint_config_type ode_joint_config;



    SetJointPropertiesRequest():
      joint_name(""),
      ode_joint_config()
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
      __offset__ += this->ode_joint_config.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      __offset__ += this->ode_joint_config.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_joint_name__ = this->joint_name.size();
      __length_ += 4;
      __length_ += __length_joint_name__;
      __length_ += this->ode_joint_config.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SetJointPropertiesRequest*)__msg__)->joint_name = mros::json::String(__root__["joint_name"]).Value();
        std::stringstream __stream_ode_joint_config__;
        mros::json::Writer::Write(__root__["ode_joint_config"], __stream_ode_joint_config__);
        ((SetJointPropertiesRequest*)__msg__)->ode_joint_config.parse(&((SetJointPropertiesRequest*)__msg__)->ode_joint_config, __stream_ode_joint_config__.str());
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
      __echo__ += "\"ode_joint_config\":";
      __echo__ += this->ode_joint_config.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SETJOINTPROPERTIES; }
    static std::string getTypeStatic(){ return SETJOINTPROPERTIES; }
    virtual const std::string getMD5() const { return "15a76e921b1410c698d82782ea5fa370"; }
    static std::string getMD5Static(){ return "15a76e921b1410c698d82782ea5fa370"; }
    virtual const std::string getDefinition() const { return "string joint_name\ngazebo_msgs/ODEJointProperties ode_joint_config\n================================================================================\nMSG: gazebo_msgs/ODEJointProperties\nfloat64[] damping\nfloat64[] hiStop\nfloat64[] loStop\nfloat64[] erp\nfloat64[] cfm\nfloat64[] stop_erp\nfloat64[] stop_cfm\nfloat64[] fudge_factor\nfloat64[] fmax\nfloat64[] vel\n"; }
    static std::string getDefinitionStatic(){ return "string joint_name\ngazebo_msgs/ODEJointProperties ode_joint_config\n================================================================================\nMSG: gazebo_msgs/ODEJointProperties\nfloat64[] damping\nfloat64[] hiStop\nfloat64[] loStop\nfloat64[] erp\nfloat64[] cfm\nfloat64[] stop_erp\nfloat64[] stop_cfm\nfloat64[] fudge_factor\nfloat64[] fmax\nfloat64[] vel\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::SetJointPropertiesRequest> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::SetJointPropertiesRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::SetJointPropertiesRequest> SetJointPropertiesRequestPtr;
typedef std::shared_ptr<mros::gazebo_msgs::SetJointPropertiesRequest const> SetJointPropertiesRequestConstPtr;

  class SetJointPropertiesResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _success_type;
      _success_type success;
      typedef std::string _status_message_type;
      _status_message_type status_message;



    SetJointPropertiesResponse():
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
        ((SetJointPropertiesResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
        ((SetJointPropertiesResponse*)__msg__)->status_message = mros::json::String(__root__["status_message"]).Value();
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
    virtual const std::string getType() const { return SETJOINTPROPERTIES; }
    static std::string getTypeStatic(){ return SETJOINTPROPERTIES; }
    virtual const std::string getMD5() const { return "15a76e921b1410c698d82782ea5fa370"; }
    static std::string getMD5Static(){ return "15a76e921b1410c698d82782ea5fa370"; }
    virtual const std::string getDefinition() const { return "bool success\nstring status_message\n"; }
    static std::string getDefinitionStatic(){ return "bool success\nstring status_message\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::SetJointPropertiesResponse> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::SetJointPropertiesResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::SetJointPropertiesResponse> SetJointPropertiesResponsePtr;
typedef std::shared_ptr<mros::gazebo_msgs::SetJointPropertiesResponse const> SetJointPropertiesResponseConstPtr;

  class SetJointProperties {
    public:
    typedef SetJointPropertiesRequest Request;
    typedef SetJointPropertiesResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
