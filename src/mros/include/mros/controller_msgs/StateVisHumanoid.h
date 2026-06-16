#ifndef _MROS_MSG_controller_msgs_StateVisHumanoid_h
#define _MROS_MSG_controller_msgs_StateVisHumanoid_h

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

  class StateVisHumanoid : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef double _qpos_type;
      std::vector<_qpos_type> qpos;
      typedef double _vbody_type;
      std::vector<_vbody_type> vbody;
      typedef double _contactPhaseDes_type;
      std::vector<_contactPhaseDes_type> contactPhaseDes;



    StateVisHumanoid():
      header(),
      qpos(25, 0.0),
      vbody(3, 0.0),
      contactPhaseDes(2, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->qpos.data(), 25 * 8);
      __offset__ += 25 * 8;
      memcpy(__outbuffer__ + __offset__, this->vbody.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, this->contactPhaseDes.data(), 2 * 8);
      __offset__ += 2 * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->qpos.data(), __inbuffer__ + __offset__, 25 * 8);
      __offset__ += 25 * 8;
      memcpy(this->vbody.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(this->contactPhaseDes.data(), __inbuffer__ + __offset__, 2 * 8);
      __offset__ += 2 * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 25 * 8;
      __length_ += 3 * 8;
      __length_ += 2 * 8;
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
        ((StateVisHumanoid*)__msg__)->header.parse(&((StateVisHumanoid*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_qpos__ = mros::json::Array(__root__["qpos"]);
        ((StateVisHumanoid*)__msg__)->qpos.resize(25); 
        for( uint32_t i = 0; i < __array_qpos__.Size() && i < 25; i++) {
          ((StateVisHumanoid*)__msg__)->qpos[i] = mros::json::Number(__root__["qpos"][i]).Value();
        }
        mros::json::Array __array_vbody__ = mros::json::Array(__root__["vbody"]);
        ((StateVisHumanoid*)__msg__)->vbody.resize(3); 
        for( uint32_t i = 0; i < __array_vbody__.Size() && i < 3; i++) {
          ((StateVisHumanoid*)__msg__)->vbody[i] = mros::json::Number(__root__["vbody"][i]).Value();
        }
        mros::json::Array __array_contactPhaseDes__ = mros::json::Array(__root__["contactPhaseDes"]);
        ((StateVisHumanoid*)__msg__)->contactPhaseDes.resize(2); 
        for( uint32_t i = 0; i < __array_contactPhaseDes__.Size() && i < 2; i++) {
          ((StateVisHumanoid*)__msg__)->contactPhaseDes[i] = mros::json::Number(__root__["contactPhaseDes"][i]).Value();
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
      for( uint32_t i = 0; i < 25; i++) {
        if( i == (25 - 1)) {
          std::stringstream ss_qposi; ss_qposi << qpos[i] <<"";
          __echo__ += ss_qposi.str();
        } else {
          std::stringstream ss_qposi; ss_qposi << qpos[i] <<",";
          __echo__ += ss_qposi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"vbody\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_vbodyi; ss_vbodyi << vbody[i] <<"";
          __echo__ += ss_vbodyi.str();
        } else {
          std::stringstream ss_vbodyi; ss_vbodyi << vbody[i] <<",";
          __echo__ += ss_vbodyi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"contactPhaseDes\":[";
      for( uint32_t i = 0; i < 2; i++) {
        if( i == (2 - 1)) {
          std::stringstream ss_contactPhaseDesi; ss_contactPhaseDesi << contactPhaseDes[i] <<"";
          __echo__ += ss_contactPhaseDesi.str();
        } else {
          std::stringstream ss_contactPhaseDesi; ss_contactPhaseDesi << contactPhaseDes[i] <<",";
          __echo__ += ss_contactPhaseDesi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/StateVisHumanoid"; }
    static std::string getTypeStatic(){ return "controller_msgs/StateVisHumanoid"; }
    virtual const std::string getMD5() const { return "ff94efcbc442215e4942660c4824248e"; }
    static std::string getMD5Static(){ return "ff94efcbc442215e4942660c4824248e"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat64[25] qpos\nfloat64[3] vbody\nfloat64[2] contactPhaseDes\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat64[25] qpos\nfloat64[3] vbody\nfloat64[2] contactPhaseDes\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::StateVisHumanoid> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::StateVisHumanoid const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::StateVisHumanoid> StateVisHumanoidPtr;
typedef std::shared_ptr<mros::controller_msgs::StateVisHumanoid const> StateVisHumanoidConstPtr;

}
}
#endif
