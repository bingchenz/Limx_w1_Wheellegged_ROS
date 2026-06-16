#ifndef _MROS_MSG_gazebo_msgs_ODEJointProperties_h
#define _MROS_MSG_gazebo_msgs_ODEJointProperties_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace gazebo_msgs
{

  class ODEJointProperties : public mros::Msg
  {
    public:
      typedef double _damping_type;
      std::vector<_damping_type> damping;
      typedef double _hiStop_type;
      std::vector<_hiStop_type> hiStop;
      typedef double _loStop_type;
      std::vector<_loStop_type> loStop;
      typedef double _erp_type;
      std::vector<_erp_type> erp;
      typedef double _cfm_type;
      std::vector<_cfm_type> cfm;
      typedef double _stop_erp_type;
      std::vector<_stop_erp_type> stop_erp;
      typedef double _stop_cfm_type;
      std::vector<_stop_cfm_type> stop_cfm;
      typedef double _fudge_factor_type;
      std::vector<_fudge_factor_type> fudge_factor;
      typedef double _fmax_type;
      std::vector<_fmax_type> fmax;
      typedef double _vel_type;
      std::vector<_vel_type> vel;



    ODEJointProperties():
      damping(0),
      hiStop(0),
      loStop(0),
      erp(0),
      cfm(0),
      stop_erp(0),
      stop_cfm(0),
      fudge_factor(0),
      fmax(0),
      vel(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __damping_length__ = this->damping.size();
      memcpy(__outbuffer__ + __offset__, &__damping_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->damping.data(), __damping_length__ * 8);
      __offset__ += __damping_length__ * 8;
      uint32_t __hiStop_length__ = this->hiStop.size();
      memcpy(__outbuffer__ + __offset__, &__hiStop_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->hiStop.data(), __hiStop_length__ * 8);
      __offset__ += __hiStop_length__ * 8;
      uint32_t __loStop_length__ = this->loStop.size();
      memcpy(__outbuffer__ + __offset__, &__loStop_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->loStop.data(), __loStop_length__ * 8);
      __offset__ += __loStop_length__ * 8;
      uint32_t __erp_length__ = this->erp.size();
      memcpy(__outbuffer__ + __offset__, &__erp_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->erp.data(), __erp_length__ * 8);
      __offset__ += __erp_length__ * 8;
      uint32_t __cfm_length__ = this->cfm.size();
      memcpy(__outbuffer__ + __offset__, &__cfm_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->cfm.data(), __cfm_length__ * 8);
      __offset__ += __cfm_length__ * 8;
      uint32_t __stop_erp_length__ = this->stop_erp.size();
      memcpy(__outbuffer__ + __offset__, &__stop_erp_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->stop_erp.data(), __stop_erp_length__ * 8);
      __offset__ += __stop_erp_length__ * 8;
      uint32_t __stop_cfm_length__ = this->stop_cfm.size();
      memcpy(__outbuffer__ + __offset__, &__stop_cfm_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->stop_cfm.data(), __stop_cfm_length__ * 8);
      __offset__ += __stop_cfm_length__ * 8;
      uint32_t __fudge_factor_length__ = this->fudge_factor.size();
      memcpy(__outbuffer__ + __offset__, &__fudge_factor_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->fudge_factor.data(), __fudge_factor_length__ * 8);
      __offset__ += __fudge_factor_length__ * 8;
      uint32_t __fmax_length__ = this->fmax.size();
      memcpy(__outbuffer__ + __offset__, &__fmax_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->fmax.data(), __fmax_length__ * 8);
      __offset__ += __fmax_length__ * 8;
      uint32_t __vel_length__ = this->vel.size();
      memcpy(__outbuffer__ + __offset__, &__vel_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->vel.data(), __vel_length__ * 8);
      __offset__ += __vel_length__ * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __damping_length__ = 0; 
      memcpy(&__damping_length__, __inbuffer__ + __offset__, 4);
      this->damping.resize(__damping_length__); 
      __offset__ += 4;
      memcpy(this->damping.data(), __inbuffer__ + __offset__, __damping_length__ * 8);
      __offset__ += __damping_length__ * 8;
      uint32_t __hiStop_length__ = 0; 
      memcpy(&__hiStop_length__, __inbuffer__ + __offset__, 4);
      this->hiStop.resize(__hiStop_length__); 
      __offset__ += 4;
      memcpy(this->hiStop.data(), __inbuffer__ + __offset__, __hiStop_length__ * 8);
      __offset__ += __hiStop_length__ * 8;
      uint32_t __loStop_length__ = 0; 
      memcpy(&__loStop_length__, __inbuffer__ + __offset__, 4);
      this->loStop.resize(__loStop_length__); 
      __offset__ += 4;
      memcpy(this->loStop.data(), __inbuffer__ + __offset__, __loStop_length__ * 8);
      __offset__ += __loStop_length__ * 8;
      uint32_t __erp_length__ = 0; 
      memcpy(&__erp_length__, __inbuffer__ + __offset__, 4);
      this->erp.resize(__erp_length__); 
      __offset__ += 4;
      memcpy(this->erp.data(), __inbuffer__ + __offset__, __erp_length__ * 8);
      __offset__ += __erp_length__ * 8;
      uint32_t __cfm_length__ = 0; 
      memcpy(&__cfm_length__, __inbuffer__ + __offset__, 4);
      this->cfm.resize(__cfm_length__); 
      __offset__ += 4;
      memcpy(this->cfm.data(), __inbuffer__ + __offset__, __cfm_length__ * 8);
      __offset__ += __cfm_length__ * 8;
      uint32_t __stop_erp_length__ = 0; 
      memcpy(&__stop_erp_length__, __inbuffer__ + __offset__, 4);
      this->stop_erp.resize(__stop_erp_length__); 
      __offset__ += 4;
      memcpy(this->stop_erp.data(), __inbuffer__ + __offset__, __stop_erp_length__ * 8);
      __offset__ += __stop_erp_length__ * 8;
      uint32_t __stop_cfm_length__ = 0; 
      memcpy(&__stop_cfm_length__, __inbuffer__ + __offset__, 4);
      this->stop_cfm.resize(__stop_cfm_length__); 
      __offset__ += 4;
      memcpy(this->stop_cfm.data(), __inbuffer__ + __offset__, __stop_cfm_length__ * 8);
      __offset__ += __stop_cfm_length__ * 8;
      uint32_t __fudge_factor_length__ = 0; 
      memcpy(&__fudge_factor_length__, __inbuffer__ + __offset__, 4);
      this->fudge_factor.resize(__fudge_factor_length__); 
      __offset__ += 4;
      memcpy(this->fudge_factor.data(), __inbuffer__ + __offset__, __fudge_factor_length__ * 8);
      __offset__ += __fudge_factor_length__ * 8;
      uint32_t __fmax_length__ = 0; 
      memcpy(&__fmax_length__, __inbuffer__ + __offset__, 4);
      this->fmax.resize(__fmax_length__); 
      __offset__ += 4;
      memcpy(this->fmax.data(), __inbuffer__ + __offset__, __fmax_length__ * 8);
      __offset__ += __fmax_length__ * 8;
      uint32_t __vel_length__ = 0; 
      memcpy(&__vel_length__, __inbuffer__ + __offset__, 4);
      this->vel.resize(__vel_length__); 
      __offset__ += 4;
      memcpy(this->vel.data(), __inbuffer__ + __offset__, __vel_length__ * 8);
      __offset__ += __vel_length__ * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __damping_length__ = this->damping.size();
      __length_ += 4;
      __length_ += __damping_length__ * 8;
      uint32_t __hiStop_length__ = this->hiStop.size();
      __length_ += 4;
      __length_ += __hiStop_length__ * 8;
      uint32_t __loStop_length__ = this->loStop.size();
      __length_ += 4;
      __length_ += __loStop_length__ * 8;
      uint32_t __erp_length__ = this->erp.size();
      __length_ += 4;
      __length_ += __erp_length__ * 8;
      uint32_t __cfm_length__ = this->cfm.size();
      __length_ += 4;
      __length_ += __cfm_length__ * 8;
      uint32_t __stop_erp_length__ = this->stop_erp.size();
      __length_ += 4;
      __length_ += __stop_erp_length__ * 8;
      uint32_t __stop_cfm_length__ = this->stop_cfm.size();
      __length_ += 4;
      __length_ += __stop_cfm_length__ * 8;
      uint32_t __fudge_factor_length__ = this->fudge_factor.size();
      __length_ += 4;
      __length_ += __fudge_factor_length__ * 8;
      uint32_t __fmax_length__ = this->fmax.size();
      __length_ += 4;
      __length_ += __fmax_length__ * 8;
      uint32_t __vel_length__ = this->vel.size();
      __length_ += 4;
      __length_ += __vel_length__ * 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_damping__ = mros::json::Array(__root__["damping"]);
        ((ODEJointProperties*)__msg__)->damping.resize(__array_damping__.Size()); 
        for( uint32_t i = 0; i < __array_damping__.Size(); i++) {
          ((ODEJointProperties*)__msg__)->damping[i] = mros::json::Number(__root__["damping"][i]).Value();
        }
        mros::json::Array __array_hiStop__ = mros::json::Array(__root__["hiStop"]);
        ((ODEJointProperties*)__msg__)->hiStop.resize(__array_hiStop__.Size()); 
        for( uint32_t i = 0; i < __array_hiStop__.Size(); i++) {
          ((ODEJointProperties*)__msg__)->hiStop[i] = mros::json::Number(__root__["hiStop"][i]).Value();
        }
        mros::json::Array __array_loStop__ = mros::json::Array(__root__["loStop"]);
        ((ODEJointProperties*)__msg__)->loStop.resize(__array_loStop__.Size()); 
        for( uint32_t i = 0; i < __array_loStop__.Size(); i++) {
          ((ODEJointProperties*)__msg__)->loStop[i] = mros::json::Number(__root__["loStop"][i]).Value();
        }
        mros::json::Array __array_erp__ = mros::json::Array(__root__["erp"]);
        ((ODEJointProperties*)__msg__)->erp.resize(__array_erp__.Size()); 
        for( uint32_t i = 0; i < __array_erp__.Size(); i++) {
          ((ODEJointProperties*)__msg__)->erp[i] = mros::json::Number(__root__["erp"][i]).Value();
        }
        mros::json::Array __array_cfm__ = mros::json::Array(__root__["cfm"]);
        ((ODEJointProperties*)__msg__)->cfm.resize(__array_cfm__.Size()); 
        for( uint32_t i = 0; i < __array_cfm__.Size(); i++) {
          ((ODEJointProperties*)__msg__)->cfm[i] = mros::json::Number(__root__["cfm"][i]).Value();
        }
        mros::json::Array __array_stop_erp__ = mros::json::Array(__root__["stop_erp"]);
        ((ODEJointProperties*)__msg__)->stop_erp.resize(__array_stop_erp__.Size()); 
        for( uint32_t i = 0; i < __array_stop_erp__.Size(); i++) {
          ((ODEJointProperties*)__msg__)->stop_erp[i] = mros::json::Number(__root__["stop_erp"][i]).Value();
        }
        mros::json::Array __array_stop_cfm__ = mros::json::Array(__root__["stop_cfm"]);
        ((ODEJointProperties*)__msg__)->stop_cfm.resize(__array_stop_cfm__.Size()); 
        for( uint32_t i = 0; i < __array_stop_cfm__.Size(); i++) {
          ((ODEJointProperties*)__msg__)->stop_cfm[i] = mros::json::Number(__root__["stop_cfm"][i]).Value();
        }
        mros::json::Array __array_fudge_factor__ = mros::json::Array(__root__["fudge_factor"]);
        ((ODEJointProperties*)__msg__)->fudge_factor.resize(__array_fudge_factor__.Size()); 
        for( uint32_t i = 0; i < __array_fudge_factor__.Size(); i++) {
          ((ODEJointProperties*)__msg__)->fudge_factor[i] = mros::json::Number(__root__["fudge_factor"][i]).Value();
        }
        mros::json::Array __array_fmax__ = mros::json::Array(__root__["fmax"]);
        ((ODEJointProperties*)__msg__)->fmax.resize(__array_fmax__.Size()); 
        for( uint32_t i = 0; i < __array_fmax__.Size(); i++) {
          ((ODEJointProperties*)__msg__)->fmax[i] = mros::json::Number(__root__["fmax"][i]).Value();
        }
        mros::json::Array __array_vel__ = mros::json::Array(__root__["vel"]);
        ((ODEJointProperties*)__msg__)->vel.resize(__array_vel__.Size()); 
        for( uint32_t i = 0; i < __array_vel__.Size(); i++) {
          ((ODEJointProperties*)__msg__)->vel[i] = mros::json::Number(__root__["vel"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __damping_length__ = this->damping.size();
      __echo__ += "\"damping\":[";
      for( uint32_t i = 0; i < __damping_length__; i++) {
        if( i == (__damping_length__ - 1)) {
          std::stringstream ss_dampingi; ss_dampingi << damping[i] <<"";
          __echo__ += ss_dampingi.str();
        } else {
          std::stringstream ss_dampingi; ss_dampingi << damping[i] <<",";
          __echo__ += ss_dampingi.str();
        }
      }
      __echo__ += "],";
      uint32_t __hiStop_length__ = this->hiStop.size();
      __echo__ += "\"hiStop\":[";
      for( uint32_t i = 0; i < __hiStop_length__; i++) {
        if( i == (__hiStop_length__ - 1)) {
          std::stringstream ss_hiStopi; ss_hiStopi << hiStop[i] <<"";
          __echo__ += ss_hiStopi.str();
        } else {
          std::stringstream ss_hiStopi; ss_hiStopi << hiStop[i] <<",";
          __echo__ += ss_hiStopi.str();
        }
      }
      __echo__ += "],";
      uint32_t __loStop_length__ = this->loStop.size();
      __echo__ += "\"loStop\":[";
      for( uint32_t i = 0; i < __loStop_length__; i++) {
        if( i == (__loStop_length__ - 1)) {
          std::stringstream ss_loStopi; ss_loStopi << loStop[i] <<"";
          __echo__ += ss_loStopi.str();
        } else {
          std::stringstream ss_loStopi; ss_loStopi << loStop[i] <<",";
          __echo__ += ss_loStopi.str();
        }
      }
      __echo__ += "],";
      uint32_t __erp_length__ = this->erp.size();
      __echo__ += "\"erp\":[";
      for( uint32_t i = 0; i < __erp_length__; i++) {
        if( i == (__erp_length__ - 1)) {
          std::stringstream ss_erpi; ss_erpi << erp[i] <<"";
          __echo__ += ss_erpi.str();
        } else {
          std::stringstream ss_erpi; ss_erpi << erp[i] <<",";
          __echo__ += ss_erpi.str();
        }
      }
      __echo__ += "],";
      uint32_t __cfm_length__ = this->cfm.size();
      __echo__ += "\"cfm\":[";
      for( uint32_t i = 0; i < __cfm_length__; i++) {
        if( i == (__cfm_length__ - 1)) {
          std::stringstream ss_cfmi; ss_cfmi << cfm[i] <<"";
          __echo__ += ss_cfmi.str();
        } else {
          std::stringstream ss_cfmi; ss_cfmi << cfm[i] <<",";
          __echo__ += ss_cfmi.str();
        }
      }
      __echo__ += "],";
      uint32_t __stop_erp_length__ = this->stop_erp.size();
      __echo__ += "\"stop_erp\":[";
      for( uint32_t i = 0; i < __stop_erp_length__; i++) {
        if( i == (__stop_erp_length__ - 1)) {
          std::stringstream ss_stop_erpi; ss_stop_erpi << stop_erp[i] <<"";
          __echo__ += ss_stop_erpi.str();
        } else {
          std::stringstream ss_stop_erpi; ss_stop_erpi << stop_erp[i] <<",";
          __echo__ += ss_stop_erpi.str();
        }
      }
      __echo__ += "],";
      uint32_t __stop_cfm_length__ = this->stop_cfm.size();
      __echo__ += "\"stop_cfm\":[";
      for( uint32_t i = 0; i < __stop_cfm_length__; i++) {
        if( i == (__stop_cfm_length__ - 1)) {
          std::stringstream ss_stop_cfmi; ss_stop_cfmi << stop_cfm[i] <<"";
          __echo__ += ss_stop_cfmi.str();
        } else {
          std::stringstream ss_stop_cfmi; ss_stop_cfmi << stop_cfm[i] <<",";
          __echo__ += ss_stop_cfmi.str();
        }
      }
      __echo__ += "],";
      uint32_t __fudge_factor_length__ = this->fudge_factor.size();
      __echo__ += "\"fudge_factor\":[";
      for( uint32_t i = 0; i < __fudge_factor_length__; i++) {
        if( i == (__fudge_factor_length__ - 1)) {
          std::stringstream ss_fudge_factori; ss_fudge_factori << fudge_factor[i] <<"";
          __echo__ += ss_fudge_factori.str();
        } else {
          std::stringstream ss_fudge_factori; ss_fudge_factori << fudge_factor[i] <<",";
          __echo__ += ss_fudge_factori.str();
        }
      }
      __echo__ += "],";
      uint32_t __fmax_length__ = this->fmax.size();
      __echo__ += "\"fmax\":[";
      for( uint32_t i = 0; i < __fmax_length__; i++) {
        if( i == (__fmax_length__ - 1)) {
          std::stringstream ss_fmaxi; ss_fmaxi << fmax[i] <<"";
          __echo__ += ss_fmaxi.str();
        } else {
          std::stringstream ss_fmaxi; ss_fmaxi << fmax[i] <<",";
          __echo__ += ss_fmaxi.str();
        }
      }
      __echo__ += "],";
      uint32_t __vel_length__ = this->vel.size();
      __echo__ += "\"vel\":[";
      for( uint32_t i = 0; i < __vel_length__; i++) {
        if( i == (__vel_length__ - 1)) {
          std::stringstream ss_veli; ss_veli << vel[i] <<"";
          __echo__ += ss_veli.str();
        } else {
          std::stringstream ss_veli; ss_veli << vel[i] <<",";
          __echo__ += ss_veli.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "gazebo_msgs/ODEJointProperties"; }
    static std::string getTypeStatic(){ return "gazebo_msgs/ODEJointProperties"; }
    virtual const std::string getMD5() const { return "1b744c32a920af979f53afe2f9c3511f"; }
    static std::string getMD5Static(){ return "1b744c32a920af979f53afe2f9c3511f"; }
    virtual const std::string getDefinition() const { return "float64[] damping\nfloat64[] hiStop\nfloat64[] loStop\nfloat64[] erp\nfloat64[] cfm\nfloat64[] stop_erp\nfloat64[] stop_cfm\nfloat64[] fudge_factor\nfloat64[] fmax\nfloat64[] vel\n"; }
    static std::string getDefinitionStatic(){ return "float64[] damping\nfloat64[] hiStop\nfloat64[] loStop\nfloat64[] erp\nfloat64[] cfm\nfloat64[] stop_erp\nfloat64[] stop_cfm\nfloat64[] fudge_factor\nfloat64[] fmax\nfloat64[] vel\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::gazebo_msgs::ODEJointProperties> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::ODEJointProperties const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::ODEJointProperties> ODEJointPropertiesPtr;
typedef std::shared_ptr<mros::gazebo_msgs::ODEJointProperties const> ODEJointPropertiesConstPtr;

}
}
#endif
