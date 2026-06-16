#ifndef _MROS_MSG_controller_msgs_JointState_h
#define _MROS_MSG_controller_msgs_JointState_h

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

  class JointState : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef float _q_type;
      std::vector<_q_type> q;
      typedef float _v_type;
      std::vector<_v_type> v;
      typedef float _vd_type;
      std::vector<_vd_type> vd;
      typedef float _tau_type;
      std::vector<_tau_type> tau;
      typedef uint32_t _na_type;
      _na_type na;



    JointState():
      header(),
      q(0),
      v(0),
      vd(0),
      tau(0),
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
      uint32_t __vd_length__ = this->vd.size();
      memcpy(__outbuffer__ + __offset__, &__vd_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->vd.data(), __vd_length__ * 4);
      __offset__ += __vd_length__ * 4;
      uint32_t __tau_length__ = this->tau.size();
      memcpy(__outbuffer__ + __offset__, &__tau_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->tau.data(), __tau_length__ * 4);
      __offset__ += __tau_length__ * 4;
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
      uint32_t __vd_length__ = 0; 
      memcpy(&__vd_length__, __inbuffer__ + __offset__, 4);
      this->vd.resize(__vd_length__); 
      __offset__ += 4;
      memcpy(this->vd.data(), __inbuffer__ + __offset__, __vd_length__ * 4);
      __offset__ += __vd_length__ * 4;
      uint32_t __tau_length__ = 0; 
      memcpy(&__tau_length__, __inbuffer__ + __offset__, 4);
      this->tau.resize(__tau_length__); 
      __offset__ += 4;
      memcpy(this->tau.data(), __inbuffer__ + __offset__, __tau_length__ * 4);
      __offset__ += __tau_length__ * 4;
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
      uint32_t __vd_length__ = this->vd.size();
      __length_ += 4;
      __length_ += __vd_length__ * 4;
      uint32_t __tau_length__ = this->tau.size();
      __length_ += 4;
      __length_ += __tau_length__ * 4;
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
        ((JointState*)__msg__)->header.parse(&((JointState*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_q__ = mros::json::Array(__root__["q"]);
        ((JointState*)__msg__)->q.resize(__array_q__.Size()); 
        for( uint32_t i = 0; i < __array_q__.Size(); i++) {
          ((JointState*)__msg__)->q[i] = mros::json::Number(__root__["q"][i]).Value();
        }
        mros::json::Array __array_v__ = mros::json::Array(__root__["v"]);
        ((JointState*)__msg__)->v.resize(__array_v__.Size()); 
        for( uint32_t i = 0; i < __array_v__.Size(); i++) {
          ((JointState*)__msg__)->v[i] = mros::json::Number(__root__["v"][i]).Value();
        }
        mros::json::Array __array_vd__ = mros::json::Array(__root__["vd"]);
        ((JointState*)__msg__)->vd.resize(__array_vd__.Size()); 
        for( uint32_t i = 0; i < __array_vd__.Size(); i++) {
          ((JointState*)__msg__)->vd[i] = mros::json::Number(__root__["vd"][i]).Value();
        }
        mros::json::Array __array_tau__ = mros::json::Array(__root__["tau"]);
        ((JointState*)__msg__)->tau.resize(__array_tau__.Size()); 
        for( uint32_t i = 0; i < __array_tau__.Size(); i++) {
          ((JointState*)__msg__)->tau[i] = mros::json::Number(__root__["tau"][i]).Value();
        }
        ((JointState*)__msg__)->na = mros::json::Number(__root__["na"]).Value();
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
      uint32_t __vd_length__ = this->vd.size();
      __echo__ += "\"vd\":[";
      for( uint32_t i = 0; i < __vd_length__; i++) {
        if( i == (__vd_length__ - 1)) {
          std::stringstream ss_vdi; ss_vdi << vd[i] <<"";
          __echo__ += ss_vdi.str();
        } else {
          std::stringstream ss_vdi; ss_vdi << vd[i] <<",";
          __echo__ += ss_vdi.str();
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
      std::stringstream ss_na; ss_na << "\"na\":" << na <<"";
      __echo__ += ss_na.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/JointState"; }
    static std::string getTypeStatic(){ return "controller_msgs/JointState"; }
    virtual const std::string getMD5() const { return "7a460b0c30f3ca4e908b766f147bdf72"; }
    static std::string getMD5Static(){ return "7a460b0c30f3ca4e908b766f147bdf72"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat32[] q\nfloat32[] v\nfloat32[] vd\nfloat32[] tau\nuint32 na\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat32[] q\nfloat32[] v\nfloat32[] vd\nfloat32[] tau\nuint32 na\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::JointState> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::JointState const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::JointState> JointStatePtr;
typedef std::shared_ptr<mros::controller_msgs::JointState const> JointStateConstPtr;

}
}
#endif
