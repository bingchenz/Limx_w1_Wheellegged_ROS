#ifndef _MROS_SRV_gazebo_msgs_GetPhysicsProperties_h
#define _MROS_SRV_gazebo_msgs_GetPhysicsProperties_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Vector3.h"
#include "mros/gazebo_msgs/ODEPhysics.h"

namespace mros
{
namespace gazebo_msgs
{

static const char GETPHYSICSPROPERTIES[] = "gazebo_msgs/GetPhysicsProperties";

  class GetPhysicsPropertiesRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:



    GetPhysicsPropertiesRequest()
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
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETPHYSICSPROPERTIES; }
    static std::string getTypeStatic(){ return GETPHYSICSPROPERTIES; }
    virtual const std::string getMD5() const { return "575a5e74786981b7df2e3afc567693a6"; }
    static std::string getMD5Static(){ return "575a5e74786981b7df2e3afc567693a6"; }
    virtual const std::string getDefinition() const { return ""; }
    static std::string getDefinitionStatic(){ return ""; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::GetPhysicsPropertiesRequest> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::GetPhysicsPropertiesRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::GetPhysicsPropertiesRequest> GetPhysicsPropertiesRequestPtr;
typedef std::shared_ptr<mros::gazebo_msgs::GetPhysicsPropertiesRequest const> GetPhysicsPropertiesRequestConstPtr;

  class GetPhysicsPropertiesResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef double _time_step_type;
      _time_step_type time_step;
      typedef bool _pause_type;
      _pause_type pause;
      typedef double _max_update_rate_type;
      _max_update_rate_type max_update_rate;
      typedef mros::geometry_msgs::Vector3 _gravity_type;
      _gravity_type gravity;
      typedef mros::gazebo_msgs::ODEPhysics _ode_config_type;
      _ode_config_type ode_config;
      typedef bool _success_type;
      _success_type success;
      typedef std::string _status_message_type;
      _status_message_type status_message;



    GetPhysicsPropertiesResponse():
      time_step(0),
      pause(0),
      max_update_rate(0),
      gravity(),
      ode_config(),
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
      memcpy(__outbuffer__ + __offset__, &time_step, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_pause__;
      __u_pause__.real__ = this->pause;
      *(__outbuffer__ + __offset__ + 0) = (__u_pause__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &max_update_rate, 8);
      __offset__ += 8;
      __offset__ += this->gravity.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->ode_config.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      memcpy(&time_step, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_pause__;
      __u_pause__.base__ = 0;
      __u_pause__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->pause = __u_pause__.real__;
      __offset__ += 1;
      memcpy(&max_update_rate, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      __offset__ += this->gravity.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->ode_config.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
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
      __length_ += 8;
      __length_ += 1;
      __length_ += 8;
      __length_ += this->gravity.serializedLength();
      __length_ += this->ode_config.serializedLength();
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
        ((GetPhysicsPropertiesResponse*)__msg__)->time_step = mros::json::Number(__root__["time_step"]).Value();
        ((GetPhysicsPropertiesResponse*)__msg__)->pause = mros::json::Number(__root__["pause"]).Value();
        ((GetPhysicsPropertiesResponse*)__msg__)->max_update_rate = mros::json::Number(__root__["max_update_rate"]).Value();
        std::stringstream __stream_gravity__;
        mros::json::Writer::Write(__root__["gravity"], __stream_gravity__);
        ((GetPhysicsPropertiesResponse*)__msg__)->gravity.parse(&((GetPhysicsPropertiesResponse*)__msg__)->gravity, __stream_gravity__.str());
        std::stringstream __stream_ode_config__;
        mros::json::Writer::Write(__root__["ode_config"], __stream_ode_config__);
        ((GetPhysicsPropertiesResponse*)__msg__)->ode_config.parse(&((GetPhysicsPropertiesResponse*)__msg__)->ode_config, __stream_ode_config__.str());
        ((GetPhysicsPropertiesResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
        ((GetPhysicsPropertiesResponse*)__msg__)->status_message = mros::json::String(__root__["status_message"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_time_step; ss_time_step << "\"time_step\":" << time_step <<",";
      __echo__ += ss_time_step.str();
      std::stringstream ss_pause; ss_pause << "\"pause\":" << pause <<",";
      __echo__ += ss_pause.str();
      std::stringstream ss_max_update_rate; ss_max_update_rate << "\"max_update_rate\":" << max_update_rate <<",";
      __echo__ += ss_max_update_rate.str();
      __echo__ += "\"gravity\":";
      __echo__ += this->gravity.echo();
      __echo__ += ",";
      __echo__ += "\"ode_config\":";
      __echo__ += this->ode_config.echo();
      __echo__ += ",";
      std::stringstream ss_success; ss_success << "\"success\":" << success <<",";
      __echo__ += ss_success.str();
      __echo__ += "\"status_message\":";
      __echo__ += matchString2(status_message);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETPHYSICSPROPERTIES; }
    static std::string getTypeStatic(){ return GETPHYSICSPROPERTIES; }
    virtual const std::string getMD5() const { return "575a5e74786981b7df2e3afc567693a6"; }
    static std::string getMD5Static(){ return "575a5e74786981b7df2e3afc567693a6"; }
    virtual const std::string getDefinition() const { return "float64 time_step\nbool pause\nfloat64 max_update_rate\ngeometry_msgs/Vector3 gravity\ngazebo_msgs/ODEPhysics ode_config\nbool success\nstring status_message\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: gazebo_msgs/ODEPhysics\nbool auto_disable_bodies\nuint32 sor_pgs_precon_iters\nuint32 sor_pgs_iters\nfloat64 sor_pgs_w\nfloat64 sor_pgs_rms_error_tol\nfloat64 contact_surface_layer\nfloat64 contact_max_correcting_vel\nfloat64 cfm\nfloat64 erp\nuint32 max_contacts\n"; }
    static std::string getDefinitionStatic(){ return "float64 time_step\nbool pause\nfloat64 max_update_rate\ngeometry_msgs/Vector3 gravity\ngazebo_msgs/ODEPhysics ode_config\nbool success\nstring status_message\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: gazebo_msgs/ODEPhysics\nbool auto_disable_bodies\nuint32 sor_pgs_precon_iters\nuint32 sor_pgs_iters\nfloat64 sor_pgs_w\nfloat64 sor_pgs_rms_error_tol\nfloat64 contact_surface_layer\nfloat64 contact_max_correcting_vel\nfloat64 cfm\nfloat64 erp\nuint32 max_contacts\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::GetPhysicsPropertiesResponse> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::GetPhysicsPropertiesResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::GetPhysicsPropertiesResponse> GetPhysicsPropertiesResponsePtr;
typedef std::shared_ptr<mros::gazebo_msgs::GetPhysicsPropertiesResponse const> GetPhysicsPropertiesResponseConstPtr;

  class GetPhysicsProperties {
    public:
    typedef GetPhysicsPropertiesRequest Request;
    typedef GetPhysicsPropertiesResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
