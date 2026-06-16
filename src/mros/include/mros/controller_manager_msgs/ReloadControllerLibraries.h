#ifndef _MROS_SRV_controller_manager_msgs_ReloadControllerLibraries_h
#define _MROS_SRV_controller_manager_msgs_ReloadControllerLibraries_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace controller_manager_msgs
{

static const char RELOADCONTROLLERLIBRARIES[] = "controller_manager_msgs/ReloadControllerLibraries";

  class ReloadControllerLibrariesRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _force_kill_type;
      _force_kill_type force_kill;



    ReloadControllerLibrariesRequest():
      force_kill(0)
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
      } __u_force_kill__;
      __u_force_kill__.real__ = this->force_kill;
      *(__outbuffer__ + __offset__ + 0) = (__u_force_kill__.base__ >> (8 * 0)) & 0xFF;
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
      } __u_force_kill__;
      __u_force_kill__.base__ = 0;
      __u_force_kill__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->force_kill = __u_force_kill__.real__;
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
        ((ReloadControllerLibrariesRequest*)__msg__)->force_kill = mros::json::Number(__root__["force_kill"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_force_kill; ss_force_kill << "\"force_kill\":" << force_kill <<"";
      __echo__ += ss_force_kill.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return RELOADCONTROLLERLIBRARIES; }
    static std::string getTypeStatic(){ return RELOADCONTROLLERLIBRARIES; }
    virtual const std::string getMD5() const { return "40e8c411fd1797d2e2c486018f846040"; }
    static std::string getMD5Static(){ return "40e8c411fd1797d2e2c486018f846040"; }
    virtual const std::string getDefinition() const { return "bool force_kill\n"; }
    static std::string getDefinitionStatic(){ return "bool force_kill\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::controller_manager_msgs::ReloadControllerLibrariesRequest> Ptr;
    typedef std::shared_ptr<mros::controller_manager_msgs::ReloadControllerLibrariesRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_manager_msgs::ReloadControllerLibrariesRequest> ReloadControllerLibrariesRequestPtr;
typedef std::shared_ptr<mros::controller_manager_msgs::ReloadControllerLibrariesRequest const> ReloadControllerLibrariesRequestConstPtr;

  class ReloadControllerLibrariesResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _ok_type;
      _ok_type ok;



    ReloadControllerLibrariesResponse():
      ok(0)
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
      } __u_ok__;
      __u_ok__.real__ = this->ok;
      *(__outbuffer__ + __offset__ + 0) = (__u_ok__.base__ >> (8 * 0)) & 0xFF;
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
      } __u_ok__;
      __u_ok__.base__ = 0;
      __u_ok__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->ok = __u_ok__.real__;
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
        ((ReloadControllerLibrariesResponse*)__msg__)->ok = mros::json::Number(__root__["ok"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_ok; ss_ok << "\"ok\":" << ok <<"";
      __echo__ += ss_ok.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return RELOADCONTROLLERLIBRARIES; }
    static std::string getTypeStatic(){ return RELOADCONTROLLERLIBRARIES; }
    virtual const std::string getMD5() const { return "40e8c411fd1797d2e2c486018f846040"; }
    static std::string getMD5Static(){ return "40e8c411fd1797d2e2c486018f846040"; }
    virtual const std::string getDefinition() const { return "bool ok\n"; }
    static std::string getDefinitionStatic(){ return "bool ok\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::controller_manager_msgs::ReloadControllerLibrariesResponse> Ptr;
    typedef std::shared_ptr<mros::controller_manager_msgs::ReloadControllerLibrariesResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_manager_msgs::ReloadControllerLibrariesResponse> ReloadControllerLibrariesResponsePtr;
typedef std::shared_ptr<mros::controller_manager_msgs::ReloadControllerLibrariesResponse const> ReloadControllerLibrariesResponseConstPtr;

  class ReloadControllerLibraries {
    public:
    typedef ReloadControllerLibrariesRequest Request;
    typedef ReloadControllerLibrariesResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
