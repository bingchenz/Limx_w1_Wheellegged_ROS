#ifndef _MROS_MSG_controller_msgs_JointsStateHumanoid_h
#define _MROS_MSG_controller_msgs_JointsStateHumanoid_h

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

  class JointsStateHumanoid : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef float _qpos_type;
      std::vector<_qpos_type> qpos;
      typedef float _qvel_type;
      std::vector<_qvel_type> qvel;
      typedef float _qacc_type;
      std::vector<_qacc_type> qacc;
      typedef float _tau_type;
      std::vector<_tau_type> tau;



    JointsStateHumanoid():
      header(),
      qpos(18, 0.0),
      qvel(18, 0.0),
      qacc(18, 0.0),
      tau(18, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->qpos.data(), 18 * 4);
      __offset__ += 18 * 4;
      memcpy(__outbuffer__ + __offset__, this->qvel.data(), 18 * 4);
      __offset__ += 18 * 4;
      memcpy(__outbuffer__ + __offset__, this->qacc.data(), 18 * 4);
      __offset__ += 18 * 4;
      memcpy(__outbuffer__ + __offset__, this->tau.data(), 18 * 4);
      __offset__ += 18 * 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->qpos.data(), __inbuffer__ + __offset__, 18 * 4);
      __offset__ += 18 * 4;
      memcpy(this->qvel.data(), __inbuffer__ + __offset__, 18 * 4);
      __offset__ += 18 * 4;
      memcpy(this->qacc.data(), __inbuffer__ + __offset__, 18 * 4);
      __offset__ += 18 * 4;
      memcpy(this->tau.data(), __inbuffer__ + __offset__, 18 * 4);
      __offset__ += 18 * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 18 * 4;
      __length_ += 18 * 4;
      __length_ += 18 * 4;
      __length_ += 18 * 4;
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
        ((JointsStateHumanoid*)__msg__)->header.parse(&((JointsStateHumanoid*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_qpos__ = mros::json::Array(__root__["qpos"]);
        ((JointsStateHumanoid*)__msg__)->qpos.resize(18); 
        for( uint32_t i = 0; i < __array_qpos__.Size() && i < 18; i++) {
          ((JointsStateHumanoid*)__msg__)->qpos[i] = mros::json::Number(__root__["qpos"][i]).Value();
        }
        mros::json::Array __array_qvel__ = mros::json::Array(__root__["qvel"]);
        ((JointsStateHumanoid*)__msg__)->qvel.resize(18); 
        for( uint32_t i = 0; i < __array_qvel__.Size() && i < 18; i++) {
          ((JointsStateHumanoid*)__msg__)->qvel[i] = mros::json::Number(__root__["qvel"][i]).Value();
        }
        mros::json::Array __array_qacc__ = mros::json::Array(__root__["qacc"]);
        ((JointsStateHumanoid*)__msg__)->qacc.resize(18); 
        for( uint32_t i = 0; i < __array_qacc__.Size() && i < 18; i++) {
          ((JointsStateHumanoid*)__msg__)->qacc[i] = mros::json::Number(__root__["qacc"][i]).Value();
        }
        mros::json::Array __array_tau__ = mros::json::Array(__root__["tau"]);
        ((JointsStateHumanoid*)__msg__)->tau.resize(18); 
        for( uint32_t i = 0; i < __array_tau__.Size() && i < 18; i++) {
          ((JointsStateHumanoid*)__msg__)->tau[i] = mros::json::Number(__root__["tau"][i]).Value();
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
      __echo__ += "\"qpos\":[";
      for( uint32_t i = 0; i < 18; i++) {
        if( i == (18 - 1)) {
          std::stringstream ss_qposi; ss_qposi << qpos[i] <<"";
          __echo__ += ss_qposi.str();
        } else {
          std::stringstream ss_qposi; ss_qposi << qpos[i] <<",";
          __echo__ += ss_qposi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"qvel\":[";
      for( uint32_t i = 0; i < 18; i++) {
        if( i == (18 - 1)) {
          std::stringstream ss_qveli; ss_qveli << qvel[i] <<"";
          __echo__ += ss_qveli.str();
        } else {
          std::stringstream ss_qveli; ss_qveli << qvel[i] <<",";
          __echo__ += ss_qveli.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"qacc\":[";
      for( uint32_t i = 0; i < 18; i++) {
        if( i == (18 - 1)) {
          std::stringstream ss_qacci; ss_qacci << qacc[i] <<"";
          __echo__ += ss_qacci.str();
        } else {
          std::stringstream ss_qacci; ss_qacci << qacc[i] <<",";
          __echo__ += ss_qacci.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"tau\":[";
      for( uint32_t i = 0; i < 18; i++) {
        if( i == (18 - 1)) {
          std::stringstream ss_taui; ss_taui << tau[i] <<"";
          __echo__ += ss_taui.str();
        } else {
          std::stringstream ss_taui; ss_taui << tau[i] <<",";
          __echo__ += ss_taui.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/JointsStateHumanoid"; }
    static std::string getTypeStatic(){ return "controller_msgs/JointsStateHumanoid"; }
    virtual const std::string getMD5() const { return "e7e4757bf7222f84e8dbe59adc9235f2"; }
    static std::string getMD5Static(){ return "e7e4757bf7222f84e8dbe59adc9235f2"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat32[18] qpos\nfloat32[18] qvel\nfloat32[18] qacc\nfloat32[18] tau\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat32[18] qpos\nfloat32[18] qvel\nfloat32[18] qacc\nfloat32[18] tau\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::JointsStateHumanoid> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::JointsStateHumanoid const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::JointsStateHumanoid> JointsStateHumanoidPtr;
typedef std::shared_ptr<mros::controller_msgs::JointsStateHumanoid const> JointsStateHumanoidConstPtr;

}
}
#endif
