#ifndef _MROS_MSG_microstrain_inertial_msgs_MipFilterGnssPositionAidingStatusStatus_h
#define _MROS_MSG_microstrain_inertial_msgs_MipFilterGnssPositionAidingStatusStatus_h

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

  class MipFilterGnssPositionAidingStatusStatus : public mros::Msg
  {
    public:
      typedef bool _tight_coupling_type;
      _tight_coupling_type tight_coupling;
      typedef bool _differential_type;
      _differential_type differential;
      typedef bool _integer_fix_type;
      _integer_fix_type integer_fix;
      typedef bool _gps_l1_type;
      _gps_l1_type gps_l1;
      typedef bool _gps_l2_type;
      _gps_l2_type gps_l2;
      typedef bool _gps_l5_type;
      _gps_l5_type gps_l5;
      typedef bool _glo_l1_type;
      _glo_l1_type glo_l1;
      typedef bool _glo_l2_type;
      _glo_l2_type glo_l2;
      typedef bool _gal_e1_type;
      _gal_e1_type gal_e1;
      typedef bool _gal_e5_type;
      _gal_e5_type gal_e5;
      typedef bool _gal_e6_type;
      _gal_e6_type gal_e6;
      typedef bool _bei_b1_type;
      _bei_b1_type bei_b1;
      typedef bool _bei_b2_type;
      _bei_b2_type bei_b2;
      typedef bool _bei_b3_type;
      _bei_b3_type bei_b3;
      typedef bool _no_fix_type;
      _no_fix_type no_fix;
      typedef bool _config_error_type;
      _config_error_type config_error;



    MipFilterGnssPositionAidingStatusStatus():
      tight_coupling(0),
      differential(0),
      integer_fix(0),
      gps_l1(0),
      gps_l2(0),
      gps_l5(0),
      glo_l1(0),
      glo_l2(0),
      gal_e1(0),
      gal_e5(0),
      gal_e6(0),
      bei_b1(0),
      bei_b2(0),
      bei_b3(0),
      no_fix(0),
      config_error(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      union {
        bool real__;
        uint8_t base__;
      } __u_tight_coupling__;
      __u_tight_coupling__.real__ = this->tight_coupling;
      *(__outbuffer__ + __offset__ + 0) = (__u_tight_coupling__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_differential__;
      __u_differential__.real__ = this->differential;
      *(__outbuffer__ + __offset__ + 0) = (__u_differential__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_integer_fix__;
      __u_integer_fix__.real__ = this->integer_fix;
      *(__outbuffer__ + __offset__ + 0) = (__u_integer_fix__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gps_l1__;
      __u_gps_l1__.real__ = this->gps_l1;
      *(__outbuffer__ + __offset__ + 0) = (__u_gps_l1__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gps_l2__;
      __u_gps_l2__.real__ = this->gps_l2;
      *(__outbuffer__ + __offset__ + 0) = (__u_gps_l2__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gps_l5__;
      __u_gps_l5__.real__ = this->gps_l5;
      *(__outbuffer__ + __offset__ + 0) = (__u_gps_l5__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_glo_l1__;
      __u_glo_l1__.real__ = this->glo_l1;
      *(__outbuffer__ + __offset__ + 0) = (__u_glo_l1__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_glo_l2__;
      __u_glo_l2__.real__ = this->glo_l2;
      *(__outbuffer__ + __offset__ + 0) = (__u_glo_l2__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gal_e1__;
      __u_gal_e1__.real__ = this->gal_e1;
      *(__outbuffer__ + __offset__ + 0) = (__u_gal_e1__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gal_e5__;
      __u_gal_e5__.real__ = this->gal_e5;
      *(__outbuffer__ + __offset__ + 0) = (__u_gal_e5__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gal_e6__;
      __u_gal_e6__.real__ = this->gal_e6;
      *(__outbuffer__ + __offset__ + 0) = (__u_gal_e6__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_bei_b1__;
      __u_bei_b1__.real__ = this->bei_b1;
      *(__outbuffer__ + __offset__ + 0) = (__u_bei_b1__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_bei_b2__;
      __u_bei_b2__.real__ = this->bei_b2;
      *(__outbuffer__ + __offset__ + 0) = (__u_bei_b2__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_bei_b3__;
      __u_bei_b3__.real__ = this->bei_b3;
      *(__outbuffer__ + __offset__ + 0) = (__u_bei_b3__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_no_fix__;
      __u_no_fix__.real__ = this->no_fix;
      *(__outbuffer__ + __offset__ + 0) = (__u_no_fix__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_config_error__;
      __u_config_error__.real__ = this->config_error;
      *(__outbuffer__ + __offset__ + 0) = (__u_config_error__.base__ >> (8 * 0)) & 0xFF;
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
      } __u_tight_coupling__;
      __u_tight_coupling__.base__ = 0;
      __u_tight_coupling__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->tight_coupling = __u_tight_coupling__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_differential__;
      __u_differential__.base__ = 0;
      __u_differential__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->differential = __u_differential__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_integer_fix__;
      __u_integer_fix__.base__ = 0;
      __u_integer_fix__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->integer_fix = __u_integer_fix__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gps_l1__;
      __u_gps_l1__.base__ = 0;
      __u_gps_l1__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->gps_l1 = __u_gps_l1__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gps_l2__;
      __u_gps_l2__.base__ = 0;
      __u_gps_l2__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->gps_l2 = __u_gps_l2__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gps_l5__;
      __u_gps_l5__.base__ = 0;
      __u_gps_l5__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->gps_l5 = __u_gps_l5__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_glo_l1__;
      __u_glo_l1__.base__ = 0;
      __u_glo_l1__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->glo_l1 = __u_glo_l1__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_glo_l2__;
      __u_glo_l2__.base__ = 0;
      __u_glo_l2__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->glo_l2 = __u_glo_l2__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gal_e1__;
      __u_gal_e1__.base__ = 0;
      __u_gal_e1__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->gal_e1 = __u_gal_e1__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gal_e5__;
      __u_gal_e5__.base__ = 0;
      __u_gal_e5__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->gal_e5 = __u_gal_e5__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gal_e6__;
      __u_gal_e6__.base__ = 0;
      __u_gal_e6__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->gal_e6 = __u_gal_e6__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_bei_b1__;
      __u_bei_b1__.base__ = 0;
      __u_bei_b1__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->bei_b1 = __u_bei_b1__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_bei_b2__;
      __u_bei_b2__.base__ = 0;
      __u_bei_b2__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->bei_b2 = __u_bei_b2__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_bei_b3__;
      __u_bei_b3__.base__ = 0;
      __u_bei_b3__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->bei_b3 = __u_bei_b3__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_no_fix__;
      __u_no_fix__.base__ = 0;
      __u_no_fix__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->no_fix = __u_no_fix__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_config_error__;
      __u_config_error__.base__ = 0;
      __u_config_error__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->config_error = __u_config_error__.real__;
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
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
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
        ((MipFilterGnssPositionAidingStatusStatus*)__msg__)->tight_coupling = mros::json::Number(__root__["tight_coupling"]).Value();
        ((MipFilterGnssPositionAidingStatusStatus*)__msg__)->differential = mros::json::Number(__root__["differential"]).Value();
        ((MipFilterGnssPositionAidingStatusStatus*)__msg__)->integer_fix = mros::json::Number(__root__["integer_fix"]).Value();
        ((MipFilterGnssPositionAidingStatusStatus*)__msg__)->gps_l1 = mros::json::Number(__root__["gps_l1"]).Value();
        ((MipFilterGnssPositionAidingStatusStatus*)__msg__)->gps_l2 = mros::json::Number(__root__["gps_l2"]).Value();
        ((MipFilterGnssPositionAidingStatusStatus*)__msg__)->gps_l5 = mros::json::Number(__root__["gps_l5"]).Value();
        ((MipFilterGnssPositionAidingStatusStatus*)__msg__)->glo_l1 = mros::json::Number(__root__["glo_l1"]).Value();
        ((MipFilterGnssPositionAidingStatusStatus*)__msg__)->glo_l2 = mros::json::Number(__root__["glo_l2"]).Value();
        ((MipFilterGnssPositionAidingStatusStatus*)__msg__)->gal_e1 = mros::json::Number(__root__["gal_e1"]).Value();
        ((MipFilterGnssPositionAidingStatusStatus*)__msg__)->gal_e5 = mros::json::Number(__root__["gal_e5"]).Value();
        ((MipFilterGnssPositionAidingStatusStatus*)__msg__)->gal_e6 = mros::json::Number(__root__["gal_e6"]).Value();
        ((MipFilterGnssPositionAidingStatusStatus*)__msg__)->bei_b1 = mros::json::Number(__root__["bei_b1"]).Value();
        ((MipFilterGnssPositionAidingStatusStatus*)__msg__)->bei_b2 = mros::json::Number(__root__["bei_b2"]).Value();
        ((MipFilterGnssPositionAidingStatusStatus*)__msg__)->bei_b3 = mros::json::Number(__root__["bei_b3"]).Value();
        ((MipFilterGnssPositionAidingStatusStatus*)__msg__)->no_fix = mros::json::Number(__root__["no_fix"]).Value();
        ((MipFilterGnssPositionAidingStatusStatus*)__msg__)->config_error = mros::json::Number(__root__["config_error"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_tight_coupling; ss_tight_coupling << "\"tight_coupling\":" << tight_coupling <<",";
      __echo__ += ss_tight_coupling.str();
      std::stringstream ss_differential; ss_differential << "\"differential\":" << differential <<",";
      __echo__ += ss_differential.str();
      std::stringstream ss_integer_fix; ss_integer_fix << "\"integer_fix\":" << integer_fix <<",";
      __echo__ += ss_integer_fix.str();
      std::stringstream ss_gps_l1; ss_gps_l1 << "\"gps_l1\":" << gps_l1 <<",";
      __echo__ += ss_gps_l1.str();
      std::stringstream ss_gps_l2; ss_gps_l2 << "\"gps_l2\":" << gps_l2 <<",";
      __echo__ += ss_gps_l2.str();
      std::stringstream ss_gps_l5; ss_gps_l5 << "\"gps_l5\":" << gps_l5 <<",";
      __echo__ += ss_gps_l5.str();
      std::stringstream ss_glo_l1; ss_glo_l1 << "\"glo_l1\":" << glo_l1 <<",";
      __echo__ += ss_glo_l1.str();
      std::stringstream ss_glo_l2; ss_glo_l2 << "\"glo_l2\":" << glo_l2 <<",";
      __echo__ += ss_glo_l2.str();
      std::stringstream ss_gal_e1; ss_gal_e1 << "\"gal_e1\":" << gal_e1 <<",";
      __echo__ += ss_gal_e1.str();
      std::stringstream ss_gal_e5; ss_gal_e5 << "\"gal_e5\":" << gal_e5 <<",";
      __echo__ += ss_gal_e5.str();
      std::stringstream ss_gal_e6; ss_gal_e6 << "\"gal_e6\":" << gal_e6 <<",";
      __echo__ += ss_gal_e6.str();
      std::stringstream ss_bei_b1; ss_bei_b1 << "\"bei_b1\":" << bei_b1 <<",";
      __echo__ += ss_bei_b1.str();
      std::stringstream ss_bei_b2; ss_bei_b2 << "\"bei_b2\":" << bei_b2 <<",";
      __echo__ += ss_bei_b2.str();
      std::stringstream ss_bei_b3; ss_bei_b3 << "\"bei_b3\":" << bei_b3 <<",";
      __echo__ += ss_bei_b3.str();
      std::stringstream ss_no_fix; ss_no_fix << "\"no_fix\":" << no_fix <<",";
      __echo__ += ss_no_fix.str();
      std::stringstream ss_config_error; ss_config_error << "\"config_error\":" << config_error <<"";
      __echo__ += ss_config_error.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipFilterGnssPositionAidingStatusStatus"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipFilterGnssPositionAidingStatusStatus"; }
    virtual const std::string getMD5() const { return "16a70154d04cba5f7c01e663ddb16c49"; }
    static std::string getMD5Static(){ return "16a70154d04cba5f7c01e663ddb16c49"; }
    virtual const std::string getDefinition() const { return "bool tight_coupling\nbool differential\nbool integer_fix\nbool gps_l1\nbool gps_l2\nbool gps_l5\nbool glo_l1\nbool glo_l2\nbool gal_e1\nbool gal_e5\nbool gal_e6\nbool bei_b1\nbool bei_b2\nbool bei_b3\nbool no_fix\nbool config_error\n"; }
    static std::string getDefinitionStatic(){ return "bool tight_coupling\nbool differential\nbool integer_fix\nbool gps_l1\nbool gps_l2\nbool gps_l5\nbool glo_l1\nbool glo_l2\nbool gal_e1\nbool gal_e5\nbool gal_e6\nbool bei_b1\nbool bei_b2\nbool bei_b3\nbool no_fix\nbool config_error\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterGnssPositionAidingStatusStatus> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterGnssPositionAidingStatusStatus const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterGnssPositionAidingStatusStatus> MipFilterGnssPositionAidingStatusStatusPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterGnssPositionAidingStatusStatus const> MipFilterGnssPositionAidingStatusStatusConstPtr;

}
}
#endif
