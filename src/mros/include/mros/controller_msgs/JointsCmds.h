#ifndef _MROS_MSG_controller_msgs_JointsCmds_h
#define _MROS_MSG_controller_msgs_JointsCmds_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace controller_msgs
{

  class JointsCmds : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef double _Kp_type;
      std::vector<_Kp_type> Kp;
      typedef double _Kd_type;
      std::vector<_Kd_type> Kd;
      typedef double _qpos_des_type;
      std::vector<_qpos_des_type> qpos_des;
      typedef double _qvel_des_type;
      std::vector<_qvel_des_type> qvel_des;
      typedef double _tau_ff_type;
      std::vector<_tau_ff_type> tau_ff;



    JointsCmds():
      header(),
      Kp(0),
      Kd(0),
      qpos_des(0),
      qvel_des(0),
      tau_ff(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __Kp_length__ = this->Kp.size();
      memcpy(__outbuffer__ + __offset__, &__Kp_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->Kp.data(), __Kp_length__ * 8);
      __offset__ += __Kp_length__ * 8;
      uint32_t __Kd_length__ = this->Kd.size();
      memcpy(__outbuffer__ + __offset__, &__Kd_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->Kd.data(), __Kd_length__ * 8);
      __offset__ += __Kd_length__ * 8;
      uint32_t __qpos_des_length__ = this->qpos_des.size();
      memcpy(__outbuffer__ + __offset__, &__qpos_des_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->qpos_des.data(), __qpos_des_length__ * 8);
      __offset__ += __qpos_des_length__ * 8;
      uint32_t __qvel_des_length__ = this->qvel_des.size();
      memcpy(__outbuffer__ + __offset__, &__qvel_des_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->qvel_des.data(), __qvel_des_length__ * 8);
      __offset__ += __qvel_des_length__ * 8;
      uint32_t __tau_ff_length__ = this->tau_ff.size();
      memcpy(__outbuffer__ + __offset__, &__tau_ff_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->tau_ff.data(), __tau_ff_length__ * 8);
      __offset__ += __tau_ff_length__ * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __Kp_length__ = 0; 
      memcpy(&__Kp_length__, __inbuffer__ + __offset__, 4);
      this->Kp.resize(__Kp_length__); 
      __offset__ += 4;
      memcpy(this->Kp.data(), __inbuffer__ + __offset__, __Kp_length__ * 8);
      __offset__ += __Kp_length__ * 8;
      uint32_t __Kd_length__ = 0; 
      memcpy(&__Kd_length__, __inbuffer__ + __offset__, 4);
      this->Kd.resize(__Kd_length__); 
      __offset__ += 4;
      memcpy(this->Kd.data(), __inbuffer__ + __offset__, __Kd_length__ * 8);
      __offset__ += __Kd_length__ * 8;
      uint32_t __qpos_des_length__ = 0; 
      memcpy(&__qpos_des_length__, __inbuffer__ + __offset__, 4);
      this->qpos_des.resize(__qpos_des_length__); 
      __offset__ += 4;
      memcpy(this->qpos_des.data(), __inbuffer__ + __offset__, __qpos_des_length__ * 8);
      __offset__ += __qpos_des_length__ * 8;
      uint32_t __qvel_des_length__ = 0; 
      memcpy(&__qvel_des_length__, __inbuffer__ + __offset__, 4);
      this->qvel_des.resize(__qvel_des_length__); 
      __offset__ += 4;
      memcpy(this->qvel_des.data(), __inbuffer__ + __offset__, __qvel_des_length__ * 8);
      __offset__ += __qvel_des_length__ * 8;
      uint32_t __tau_ff_length__ = 0; 
      memcpy(&__tau_ff_length__, __inbuffer__ + __offset__, 4);
      this->tau_ff.resize(__tau_ff_length__); 
      __offset__ += 4;
      memcpy(this->tau_ff.data(), __inbuffer__ + __offset__, __tau_ff_length__ * 8);
      __offset__ += __tau_ff_length__ * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __Kp_length__ = this->Kp.size();
      __length_ += 4;
      __length_ += __Kp_length__ * 8;
      uint32_t __Kd_length__ = this->Kd.size();
      __length_ += 4;
      __length_ += __Kd_length__ * 8;
      uint32_t __qpos_des_length__ = this->qpos_des.size();
      __length_ += 4;
      __length_ += __qpos_des_length__ * 8;
      uint32_t __qvel_des_length__ = this->qvel_des.size();
      __length_ += 4;
      __length_ += __qvel_des_length__ * 8;
      uint32_t __tau_ff_length__ = this->tau_ff.size();
      __length_ += 4;
      __length_ += __tau_ff_length__ * 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_header__;
        mros::json::Writer::Write(__root__["header"], __stream_header__);
        ((JointsCmds*)__msg__)->header.parse(&((JointsCmds*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_Kp__ = mros::json::Array(__root__["Kp"]);
        ((JointsCmds*)__msg__)->Kp.resize(__array_Kp__.Size()); 
        for( uint32_t i = 0; i < __array_Kp__.Size(); i++) {
          ((JointsCmds*)__msg__)->Kp[i] = mros::json::Number(__root__["Kp"][i]).Value();
        }
        mros::json::Array __array_Kd__ = mros::json::Array(__root__["Kd"]);
        ((JointsCmds*)__msg__)->Kd.resize(__array_Kd__.Size()); 
        for( uint32_t i = 0; i < __array_Kd__.Size(); i++) {
          ((JointsCmds*)__msg__)->Kd[i] = mros::json::Number(__root__["Kd"][i]).Value();
        }
        mros::json::Array __array_qpos_des__ = mros::json::Array(__root__["qpos_des"]);
        ((JointsCmds*)__msg__)->qpos_des.resize(__array_qpos_des__.Size()); 
        for( uint32_t i = 0; i < __array_qpos_des__.Size(); i++) {
          ((JointsCmds*)__msg__)->qpos_des[i] = mros::json::Number(__root__["qpos_des"][i]).Value();
        }
        mros::json::Array __array_qvel_des__ = mros::json::Array(__root__["qvel_des"]);
        ((JointsCmds*)__msg__)->qvel_des.resize(__array_qvel_des__.Size()); 
        for( uint32_t i = 0; i < __array_qvel_des__.Size(); i++) {
          ((JointsCmds*)__msg__)->qvel_des[i] = mros::json::Number(__root__["qvel_des"][i]).Value();
        }
        mros::json::Array __array_tau_ff__ = mros::json::Array(__root__["tau_ff"]);
        ((JointsCmds*)__msg__)->tau_ff.resize(__array_tau_ff__.Size()); 
        for( uint32_t i = 0; i < __array_tau_ff__.Size(); i++) {
          ((JointsCmds*)__msg__)->tau_ff[i] = mros::json::Number(__root__["tau_ff"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"header\":";
      __echo__ += this->header.echo();
      __echo__ += ",";
      uint32_t __Kp_length__ = this->Kp.size();
      __echo__ += "\"Kp\":[";
      for( uint32_t i = 0; i < __Kp_length__; i++) {
        if( i == (__Kp_length__ - 1)) {
          std::stringstream ss_Kpi; ss_Kpi << Kp[i] <<"";
          __echo__ += ss_Kpi.str();
        } else {
          std::stringstream ss_Kpi; ss_Kpi << Kp[i] <<",";
          __echo__ += ss_Kpi.str();
        }
      }
      __echo__ += "],";
      uint32_t __Kd_length__ = this->Kd.size();
      __echo__ += "\"Kd\":[";
      for( uint32_t i = 0; i < __Kd_length__; i++) {
        if( i == (__Kd_length__ - 1)) {
          std::stringstream ss_Kdi; ss_Kdi << Kd[i] <<"";
          __echo__ += ss_Kdi.str();
        } else {
          std::stringstream ss_Kdi; ss_Kdi << Kd[i] <<",";
          __echo__ += ss_Kdi.str();
        }
      }
      __echo__ += "],";
      uint32_t __qpos_des_length__ = this->qpos_des.size();
      __echo__ += "\"qpos_des\":[";
      for( uint32_t i = 0; i < __qpos_des_length__; i++) {
        if( i == (__qpos_des_length__ - 1)) {
          std::stringstream ss_qpos_desi; ss_qpos_desi << qpos_des[i] <<"";
          __echo__ += ss_qpos_desi.str();
        } else {
          std::stringstream ss_qpos_desi; ss_qpos_desi << qpos_des[i] <<",";
          __echo__ += ss_qpos_desi.str();
        }
      }
      __echo__ += "],";
      uint32_t __qvel_des_length__ = this->qvel_des.size();
      __echo__ += "\"qvel_des\":[";
      for( uint32_t i = 0; i < __qvel_des_length__; i++) {
        if( i == (__qvel_des_length__ - 1)) {
          std::stringstream ss_qvel_desi; ss_qvel_desi << qvel_des[i] <<"";
          __echo__ += ss_qvel_desi.str();
        } else {
          std::stringstream ss_qvel_desi; ss_qvel_desi << qvel_des[i] <<",";
          __echo__ += ss_qvel_desi.str();
        }
      }
      __echo__ += "],";
      uint32_t __tau_ff_length__ = this->tau_ff.size();
      __echo__ += "\"tau_ff\":[";
      for( uint32_t i = 0; i < __tau_ff_length__; i++) {
        if( i == (__tau_ff_length__ - 1)) {
          std::stringstream ss_tau_ffi; ss_tau_ffi << tau_ff[i] <<"";
          __echo__ += ss_tau_ffi.str();
        } else {
          std::stringstream ss_tau_ffi; ss_tau_ffi << tau_ff[i] <<",";
          __echo__ += ss_tau_ffi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/JointsCmds"; }
    static std::string getTypeStatic(){ return "controller_msgs/JointsCmds"; }
    virtual const std::string getMD5() const { return "983c368dff7c8f920057cd25b8dc09c7"; }
    static std::string getMD5Static(){ return "983c368dff7c8f920057cd25b8dc09c7"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat64[] Kp\nfloat64[] Kd\nfloat64[] qpos_des\nfloat64[] qvel_des\nfloat64[] tau_ff\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat64[] Kp\nfloat64[] Kd\nfloat64[] qpos_des\nfloat64[] qvel_des\nfloat64[] tau_ff\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::JointsCmds> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::JointsCmds const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::JointsCmds> JointsCmdsPtr;
typedef std::shared_ptr<mros::controller_msgs::JointsCmds const> JointsCmdsConstPtr;

}
}
#endif
