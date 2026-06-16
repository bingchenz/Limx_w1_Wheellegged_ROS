#ifndef _MROS_MSG_microstrain_inertial_msgs_MipGnssSbasInfoSbasStatus_h
#define _MROS_MSG_microstrain_inertial_msgs_MipGnssSbasInfoSbasStatus_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace microstrain_inertial_msgs
{

  class MipGnssSbasInfoSbasStatus : public mros::Msg
  {
    public:
      typedef bool _range_available_type;
      _range_available_type range_available;
      typedef bool _corrections_available_type;
      _corrections_available_type corrections_available;
      typedef bool _integrity_available_type;
      _integrity_available_type integrity_available;
      typedef bool _test_mode_type;
      _test_mode_type test_mode;



    MipGnssSbasInfoSbasStatus():
      range_available(0),
      corrections_available(0),
      integrity_available(0),
      test_mode(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      union {
        bool real__;
        uint8_t base__;
      } __u_range_available__;
      __u_range_available__.real__ = this->range_available;
      *(__outbuffer__ + __offset__ + 0) = (__u_range_available__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_corrections_available__;
      __u_corrections_available__.real__ = this->corrections_available;
      *(__outbuffer__ + __offset__ + 0) = (__u_corrections_available__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_integrity_available__;
      __u_integrity_available__.real__ = this->integrity_available;
      *(__outbuffer__ + __offset__ + 0) = (__u_integrity_available__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_test_mode__;
      __u_test_mode__.real__ = this->test_mode;
      *(__outbuffer__ + __offset__ + 0) = (__u_test_mode__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      union {
        bool real__;
        uint8_t base__;
      } __u_range_available__;
      __u_range_available__.base__ = 0;
      __u_range_available__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->range_available = __u_range_available__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_corrections_available__;
      __u_corrections_available__.base__ = 0;
      __u_corrections_available__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->corrections_available = __u_corrections_available__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_integrity_available__;
      __u_integrity_available__.base__ = 0;
      __u_integrity_available__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->integrity_available = __u_integrity_available__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_test_mode__;
      __u_test_mode__.base__ = 0;
      __u_test_mode__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->test_mode = __u_test_mode__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 1;
      __length_ += 1;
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
        ((MipGnssSbasInfoSbasStatus*)__msg__)->range_available = mros::json::Number(__root__["range_available"]).Value();
        ((MipGnssSbasInfoSbasStatus*)__msg__)->corrections_available = mros::json::Number(__root__["corrections_available"]).Value();
        ((MipGnssSbasInfoSbasStatus*)__msg__)->integrity_available = mros::json::Number(__root__["integrity_available"]).Value();
        ((MipGnssSbasInfoSbasStatus*)__msg__)->test_mode = mros::json::Number(__root__["test_mode"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_range_available; ss_range_available << "\"range_available\":" << range_available <<",";
      __echo__ += ss_range_available.str();
      std::stringstream ss_corrections_available; ss_corrections_available << "\"corrections_available\":" << corrections_available <<",";
      __echo__ += ss_corrections_available.str();
      std::stringstream ss_integrity_available; ss_integrity_available << "\"integrity_available\":" << integrity_available <<",";
      __echo__ += ss_integrity_available.str();
      std::stringstream ss_test_mode; ss_test_mode << "\"test_mode\":" << test_mode <<"";
      __echo__ += ss_test_mode.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipGnssSbasInfoSbasStatus"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipGnssSbasInfoSbasStatus"; }
    virtual const std::string getMD5() const { return "d44b1dcf4b6c5470a42c909b93caefc4"; }
    static std::string getMD5Static(){ return "d44b1dcf4b6c5470a42c909b93caefc4"; }
    virtual const std::string getDefinition() const { return "bool range_available\nbool corrections_available\nbool integrity_available\nbool test_mode\n"; }
    static std::string getDefinitionStatic(){ return "bool range_available\nbool corrections_available\nbool integrity_available\nbool test_mode\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssSbasInfoSbasStatus> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssSbasInfoSbasStatus const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssSbasInfoSbasStatus> MipGnssSbasInfoSbasStatusPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssSbasInfoSbasStatus const> MipGnssSbasInfoSbasStatusConstPtr;

}
}
#endif
