#ifndef _MROS_MSG_controller_msgs_RobotTrajectory_h
#define _MROS_MSG_controller_msgs_RobotTrajectory_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace controller_msgs
{

  class RobotTrajectory : public mros::Msg
  {
    public:
      typedef int8_t _horizon_type;
      _horizon_type horizon;
      typedef double _CoMtraj_Integral_type;
      std::vector<_CoMtraj_Integral_type> CoMtraj_Integral;
      typedef double _CoMtraj_LIPM_type;
      std::vector<_CoMtraj_LIPM_type> CoMtraj_LIPM;
      typedef double _CoMtraj_SRGB_type;
      std::vector<_CoMtraj_SRGB_type> CoMtraj_SRGB;



    RobotTrajectory():
      horizon(0),
      CoMtraj_Integral(60, 0.0),
      CoMtraj_LIPM(60, 0.0),
      CoMtraj_SRGB(60, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &horizon, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, this->CoMtraj_Integral.data(), 60 * 8);
      __offset__ += 60 * 8;
      memcpy(__outbuffer__ + __offset__, this->CoMtraj_LIPM.data(), 60 * 8);
      __offset__ += 60 * 8;
      memcpy(__outbuffer__ + __offset__, this->CoMtraj_SRGB.data(), 60 * 8);
      __offset__ += 60 * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&horizon, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(this->CoMtraj_Integral.data(), __inbuffer__ + __offset__, 60 * 8);
      __offset__ += 60 * 8;
      memcpy(this->CoMtraj_LIPM.data(), __inbuffer__ + __offset__, 60 * 8);
      __offset__ += 60 * 8;
      memcpy(this->CoMtraj_SRGB.data(), __inbuffer__ + __offset__, 60 * 8);
      __offset__ += 60 * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 1;
      __length_ += 60 * 8;
      __length_ += 60 * 8;
      __length_ += 60 * 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((RobotTrajectory*)__msg__)->horizon = mros::json::Number(__root__["horizon"]).Value();
        mros::json::Array __array_CoMtraj_Integral__ = mros::json::Array(__root__["CoMtraj_Integral"]);
        ((RobotTrajectory*)__msg__)->CoMtraj_Integral.resize(60); 
        for( uint32_t i = 0; i < __array_CoMtraj_Integral__.Size() && i < 60; i++) {
          ((RobotTrajectory*)__msg__)->CoMtraj_Integral[i] = mros::json::Number(__root__["CoMtraj_Integral"][i]).Value();
        }
        mros::json::Array __array_CoMtraj_LIPM__ = mros::json::Array(__root__["CoMtraj_LIPM"]);
        ((RobotTrajectory*)__msg__)->CoMtraj_LIPM.resize(60); 
        for( uint32_t i = 0; i < __array_CoMtraj_LIPM__.Size() && i < 60; i++) {
          ((RobotTrajectory*)__msg__)->CoMtraj_LIPM[i] = mros::json::Number(__root__["CoMtraj_LIPM"][i]).Value();
        }
        mros::json::Array __array_CoMtraj_SRGB__ = mros::json::Array(__root__["CoMtraj_SRGB"]);
        ((RobotTrajectory*)__msg__)->CoMtraj_SRGB.resize(60); 
        for( uint32_t i = 0; i < __array_CoMtraj_SRGB__.Size() && i < 60; i++) {
          ((RobotTrajectory*)__msg__)->CoMtraj_SRGB[i] = mros::json::Number(__root__["CoMtraj_SRGB"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_horizon; ss_horizon << "\"horizon\":" << (int16_t)horizon <<",";
      __echo__ += ss_horizon.str();
      __echo__ += "\"CoMtraj_Integral\":[";
      for( uint32_t i = 0; i < 60; i++) {
        if( i == (60 - 1)) {
          std::stringstream ss_CoMtraj_Integrali; ss_CoMtraj_Integrali << CoMtraj_Integral[i] <<"";
          __echo__ += ss_CoMtraj_Integrali.str();
        } else {
          std::stringstream ss_CoMtraj_Integrali; ss_CoMtraj_Integrali << CoMtraj_Integral[i] <<",";
          __echo__ += ss_CoMtraj_Integrali.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"CoMtraj_LIPM\":[";
      for( uint32_t i = 0; i < 60; i++) {
        if( i == (60 - 1)) {
          std::stringstream ss_CoMtraj_LIPMi; ss_CoMtraj_LIPMi << CoMtraj_LIPM[i] <<"";
          __echo__ += ss_CoMtraj_LIPMi.str();
        } else {
          std::stringstream ss_CoMtraj_LIPMi; ss_CoMtraj_LIPMi << CoMtraj_LIPM[i] <<",";
          __echo__ += ss_CoMtraj_LIPMi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"CoMtraj_SRGB\":[";
      for( uint32_t i = 0; i < 60; i++) {
        if( i == (60 - 1)) {
          std::stringstream ss_CoMtraj_SRGBi; ss_CoMtraj_SRGBi << CoMtraj_SRGB[i] <<"";
          __echo__ += ss_CoMtraj_SRGBi.str();
        } else {
          std::stringstream ss_CoMtraj_SRGBi; ss_CoMtraj_SRGBi << CoMtraj_SRGB[i] <<",";
          __echo__ += ss_CoMtraj_SRGBi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "controller_msgs/RobotTrajectory"; }
    static std::string getTypeStatic(){ return "controller_msgs/RobotTrajectory"; }
    virtual const std::string getMD5() const { return "c9542892bb15e426f48149320bea4a2e"; }
    static std::string getMD5Static(){ return "c9542892bb15e426f48149320bea4a2e"; }
    virtual const std::string getDefinition() const { return "int8 horizon\nfloat64[60] CoMtraj_Integral\nfloat64[60] CoMtraj_LIPM\nfloat64[60] CoMtraj_SRGB\n"; }
    static std::string getDefinitionStatic(){ return "int8 horizon\nfloat64[60] CoMtraj_Integral\nfloat64[60] CoMtraj_LIPM\nfloat64[60] CoMtraj_SRGB\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::controller_msgs::RobotTrajectory> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::RobotTrajectory const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::RobotTrajectory> RobotTrajectoryPtr;
typedef std::shared_ptr<mros::controller_msgs::RobotTrajectory const> RobotTrajectoryConstPtr;

}
}
#endif
