#ifndef _MROS_MSG_controller_msgs_JointCmd_h
#define _MROS_MSG_controller_msgs_JointCmd_h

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

  class JointCmd : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef float _q_type;
      std::vector<_q_type> q;
      typedef float _v_type;
      std::vector<_v_type> v;
      typedef float _tau_type;
      std::vector<_tau_type> tau;
      typedef float _kp_type;
      std::vector<_kp_type> kp;
      typedef float _kd_type;
      std::vector<_kd_type> kd;
      typedef uint8_t _mode_type;
      std::vector<_mode_type> mode;
      typedef uint32_t _na_type;
      _na_type na;



    JointCmd():
      header(),
      q(0),
      v(0),
      tau(0),
      kp(0),
      kd(0),
      mode(0),
      na(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __q_length__ = this->q.size();
      memcpy(__outbuffer__ + __offset__, &__q_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->q.data(), __q_length__ * 4);
      __offset__ += __q_length__ * 4;
      uint32_t __v_length__ = this->v.size();
      memcpy(__outbuffer__ + __offset__, &__v_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->v.data(), __v_length__ * 4);
      __offset__ += __v_length__ * 4;
      uint32_t __tau_length__ = this->tau.size();
      memcpy(__outbuffer__ + __offset__, &__tau_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->tau.data(), __tau_length__ * 4);
      __offset__ += __tau_length__ * 4;
      uint32_t __kp_length__ = this->kp.size();
      memcpy(__outbuffer__ + __offset__, &__kp_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->kp.data(), __kp_length__ * 4);
      __offset__ += __kp_length__ * 4;
      uint32_t __kd_length__ = this->kd.size();
      memcpy(__outbuffer__ + __offset__, &__kd_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->kd.data(), __kd_length__ * 4);
      __offset__ += __kd_length__ * 4;
      uint32_t __mode_length__ = this->mode.size();
      memcpy(__outbuffer__ + __offset__, &__mode_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->mode.data(), __mode_length__ * 1);
      __offset__ += __mode_length__ * 1;
      memcpy(__outbuffer__ + __offset__, &na, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __q_length__ = 0; 
      memcpy(&__q_length__, __inbuffer__ + __offset__, 4);
      this->q.resize(__q_length__); 
      __offset__ += 4;
      memcpy(this->q.data(), __inbuffer__ + __offset__, __q_length__ * 4);
      __offset__ += __q_length__ * 4;
      uint32_t __v_length__ = 0; 
      memcpy(&__v_length__, __inbuffer__ + __offset__, 4);
      this->v.resize(__v_length__); 
      __offset__ += 4;
      memcpy(this->v.data(), __inbuffer__ + __offset__, __v_length__ * 4);
      __offset__ += __v_length__ * 4;
      uint32_t __tau_length__ = 0; 
      memcpy(&__tau_length__, __inbuffer__ + __offset__, 4);
      this->tau.resize(__tau_length__); 
      __offset__ += 4;
      memcpy(this->tau.data(), __inbuffer__ + __offset__, __tau_length__ * 4);
      __offset__ += __tau_length__ * 4;
      uint32_t __kp_length__ = 0; 
      memcpy(&__kp_length__, __inbuffer__ + __offset__, 4);
      this->kp.resize(__kp_length__); 
      __offset__ += 4;
      memcpy(this->kp.data(), __inbuffer__ + __offset__, __kp_length__ * 4);
      __offset__ += __kp_length__ * 4;
      uint32_t __kd_length__ = 0; 
      memcpy(&__kd_length__, __inbuffer__ + __offset__, 4);
      this->kd.resize(__kd_length__); 
      __offset__ += 4;
      memcpy(this->kd.data(), __inbuffer__ + __offset__, __kd_length__ * 4);
      __offset__ += __kd_length__ * 4;
      uint32_t __mode_length__ = 0; 
      memcpy(&__mode_length__, __inbuffer__ + __offset__, 4);
      this->mode.resize(__mode_length__); 
      __offset__ += 4;
      memcpy(this->mode.data(), __inbuffer__ + __offset__, __mode_length__ * 1);
      __offset__ += __mode_length__ * 1;
      memcpy(&na, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __q_length__ = this->q.size();
      __length_ += 4;
      __length_ += __q_length__ * 4;
      uint32_t __v_length__ = this->v.size();
      __length_ += 4;
      __length_ += __v_length__ * 4;
      uint32_t __tau_length__ = this->tau.size();
      __length_ += 4;
      __length_ += __tau_length__ * 4;
      uint32_t __kp_length__ = this->kp.size();
      __length_ += 4;
      __length_ += __kp_length__ * 4;
      uint32_t __kd_length__ = this->kd.size();
      __length_ += 4;
      __length_ += __kd_length__ * 4;
      uint32_t __mode_length__ = this->mode.size();
      __length_ += 4;
      __length_ += __mode_length__ * 1;
      __length_ += 4;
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
        ((JointCmd*)__msg__)->header.parse(&((JointCmd*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_q__ = mros::json::Array(__root__["q"]);
        ((JointCmd*)__msg__)->q.resize(__array_q__.Size()); 
        for( uint32_t i = 0; i < __array_q__.Size(); i++) {
          ((JointCmd*)__msg__)->q[i] = mros::json::Number(__root__["q"][i]).Value();
        }
        mros::json::Array __array_v__ = mros::json::Array(__root__["v"]);
        ((JointCmd*)__msg__)->v.resize(__array_v__.Size()); 
        for( uint32_t i = 0; i < __array_v__.Size(); i++) {
          ((JointCmd*)__msg__)->v[i] = mros::json::Number(__root__["v"][i]).Value();
        }
        mros::json::Array __array_tau__ = mros::json::Array(__root__["tau"]);
        ((JointCmd*)__msg__)->tau.resize(__array_tau__.Size()); 
        for( uint32_t i = 0; i < __array_tau__.Size(); i++) {
          ((JointCmd*)__msg__)->tau[i] = mros::json::Number(__root__["tau"][i]).Value();
        }
        mros::json::Array __array_kp__ = mros::json::Array(__root__["kp"]);
        ((JointCmd*)__msg__)->kp.resize(__array_kp__.Size()); 
        for( uint32_t i = 0; i < __array_kp__.Size(); i++) {
          ((JointCmd*)__msg__)->kp[i] = mros::json::Number(__root__["kp"][i]).Value();
        }
        mros::json::Array __array_kd__ = mros::json::Array(__root__["kd"]);
        ((JointCmd*)__msg__)->kd.resize(__array_kd__.Size()); 
        for( uint32_t i = 0; i < __array_kd__.Size(); i++) {
          ((JointCmd*)__msg__)->kd[i] = mros::json::Number(__root__["kd"][i]).Value();
        }
        mros::json::Array __array_mode__ = mros::json::Array(__root__["mode"]);
        ((JointCmd*)__msg__)->mode.resize(__array_mode__.Size()); 
        for( uint32_t i = 0; i < __array_mode__.Size(); i++) {
          ((JointCmd*)__msg__)->mode[i] = mros::json::Number(__root__["mode"][i]).Value();
        }
        ((JointCmd*)__msg__)->na = mros::json::Number(__root__["na"]).Value();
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
      uint32_t __q_length__ = this->q.size();
      __echo__ += "\"q\":[";
      for( uint32_t i = 0; i < __q_length__; i++) {
        if( i == (__q_length__ - 1)) {
          std::stringstream ss_qi; ss_qi << q[i] <<"";
          __echo__ += ss_qi.str();
        } else {
          std::stringstream ss_qi; ss_qi << q[i] <<",";
          __echo__ += ss_qi.str();
        }
      }
      __echo__ += "],";
      uint32_t __v_length__ = this->v.size();
      __echo__ += "\"v\":[";
      for( uint32_t i = 0; i < __v_length__; i++) {
        if( i == (__v_length__ - 1)) {
          std::stringstream ss_vi; ss_vi << v[i] <<"";
          __echo__ += ss_vi.str();
        } else {
          std::stringstream ss_vi; ss_vi << v[i] <<",";
          __echo__ += ss_vi.str();
        }
      }
      __echo__ += "],";
      uint32_t __tau_length__ = this->tau.size();
      __echo__ += "\"tau\":[";
      for( uint32_t i = 0; i < __tau_length__; i++) {
        if( i == (__tau_length__ - 1)) {
          std::stringstream ss_taui; ss_taui << tau[i] <<"";
          __echo__ += ss_taui.str();
        } else {
          std::stringstream ss_taui; ss_taui << tau[i] <<",";
          __echo__ += ss_taui.str();
        }
      }
      __echo__ += "],";
      uint32_t __kp_length__ = this->kp.size();
      __echo__ += "\"kp\":[";
      for( uint32_t i = 0; i < __kp_length__; i++) {
        if( i == (__kp_length__ - 1)) {
          std::stringstream ss_kpi; ss_kpi << kp[i] <<"";
          __echo__ += ss_kpi.str();
        } else {
          std::stringstream ss_kpi; ss_kpi << kp[i] <<",";
          __echo__ += ss_kpi.str();
        }
      }
      __echo__ += "],";
      uint32_t __kd_length__ = this->kd.size();
      __echo__ += "\"kd\":[";
      for( uint32_t i = 0; i < __kd_length__; i++) {
        if( i == (__kd_length__ - 1)) {
          std::stringstream ss_kdi; ss_kdi << kd[i] <<"";
          __echo__ += ss_kdi.str();
        } else {
          std::stringstream ss_kdi; ss_kdi << kd[i] <<",";
          __echo__ += ss_kdi.str();
        }
      }
      __echo__ += "],";
      uint32_t __mode_length__ = this->mode.size();
      __echo__ += "\"mode\":[";
      for( uint32_t i = 0; i < __mode_length__; i++) {
        if( i == (__mode_length__ - 1)) {
          std::stringstream ss_modei; ss_modei << (uint16_t)mode[i] <<"";
          __echo__ += ss_modei.str();
        } else {
          std::stringstream ss_modei; ss_modei << (uint16_t)mode[i] <<",";
          __echo__ += ss_modei.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_na; ss_na << "\"na\":" << na <<"";
      __echo__ += ss_na.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/JointCmd"; }
    static std::string getTypeStatic(){ return "controller_msgs/JointCmd"; }
    virtual const std::string getMD5() const { return "c53a069ea645dc95477ac6bef101f4b3"; }
    static std::string getMD5Static(){ return "c53a069ea645dc95477ac6bef101f4b3"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat32[] q\nfloat32[] v\nfloat32[] tau\nfloat32[] kp\nfloat32[] kd\nuint8[] mode\nuint32 na\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat32[] q\nfloat32[] v\nfloat32[] tau\nfloat32[] kp\nfloat32[] kd\nuint8[] mode\nuint32 na\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::JointCmd> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::JointCmd const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::JointCmd> JointCmdPtr;
typedef std::shared_ptr<mros::controller_msgs::JointCmd const> JointCmdConstPtr;

}
}
#endif
