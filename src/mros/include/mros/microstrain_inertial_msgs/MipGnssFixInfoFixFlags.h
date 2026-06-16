#ifndef _MROS_MSG_microstrain_inertial_msgs_MipGnssFixInfoFixFlags_h
#define _MROS_MSG_microstrain_inertial_msgs_MipGnssFixInfoFixFlags_h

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

  class MipGnssFixInfoFixFlags : public mros::Msg
  {
    public:
      typedef bool _sbas_used_type;
      _sbas_used_type sbas_used;
      typedef bool _dgnss_used_type;
      _dgnss_used_type dgnss_used;



    MipGnssFixInfoFixFlags():
      sbas_used(0),
      dgnss_used(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      union {
        bool real__;
        uint8_t base__;
      } __u_sbas_used__;
      __u_sbas_used__.real__ = this->sbas_used;
      *(__outbuffer__ + __offset__ + 0) = (__u_sbas_used__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_dgnss_used__;
      __u_dgnss_used__.real__ = this->dgnss_used;
      *(__outbuffer__ + __offset__ + 0) = (__u_dgnss_used__.base__ >> (8 * 0)) & 0xFF;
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
      } __u_sbas_used__;
      __u_sbas_used__.base__ = 0;
      __u_sbas_used__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->sbas_used = __u_sbas_used__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_dgnss_used__;
      __u_dgnss_used__.base__ = 0;
      __u_dgnss_used__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->dgnss_used = __u_dgnss_used__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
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
        ((MipGnssFixInfoFixFlags*)__msg__)->sbas_used = mros::json::Number(__root__["sbas_used"]).Value();
        ((MipGnssFixInfoFixFlags*)__msg__)->dgnss_used = mros::json::Number(__root__["dgnss_used"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_sbas_used; ss_sbas_used << "\"sbas_used\":" << sbas_used <<",";
      __echo__ += ss_sbas_used.str();
      std::stringstream ss_dgnss_used; ss_dgnss_used << "\"dgnss_used\":" << dgnss_used <<"";
      __echo__ += ss_dgnss_used.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipGnssFixInfoFixFlags"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipGnssFixInfoFixFlags"; }
    virtual const std::string getMD5() const { return "200751727401aacbfb01ffdee0995730"; }
    static std::string getMD5Static(){ return "200751727401aacbfb01ffdee0995730"; }
    virtual const std::string getDefinition() const { return "bool sbas_used\nbool dgnss_used\n"; }
    static std::string getDefinitionStatic(){ return "bool sbas_used\nbool dgnss_used\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssFixInfoFixFlags> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssFixInfoFixFlags const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssFixInfoFixFlags> MipGnssFixInfoFixFlagsPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssFixInfoFixFlags const> MipGnssFixInfoFixFlagsConstPtr;

}
}
#endif
