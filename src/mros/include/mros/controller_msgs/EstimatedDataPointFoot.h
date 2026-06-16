#ifndef _MROS_MSG_controller_msgs_EstimatedDataPointFoot_h
#define _MROS_MSG_controller_msgs_EstimatedDataPointFoot_h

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

  class EstimatedDataPointFoot : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef float _posBase_type;
      std::vector<_posBase_type> posBase;
      typedef float _rpyBase_type;
      std::vector<_rpyBase_type> rpyBase;
      typedef float _vWorldBase_type;
      std::vector<_vWorldBase_type> vWorldBase;
      typedef float _omegaWorldBase_type;
      std::vector<_omegaWorldBase_type> omegaWorldBase;
      typedef float _posFoot_type;
      std::vector<_posFoot_type> posFoot;
      typedef int16_t _contactState_type;
      std::vector<_contactState_type> contactState;



    EstimatedDataPointFoot():
      header(),
      posBase(3, 0.0),
      rpyBase(3, 0.0),
      vWorldBase(3, 0.0),
      omegaWorldBase(3, 0.0),
      posFoot(6, 0.0),
      contactState(2, 0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->posBase.data(), 3 * 4);
      __offset__ += 3 * 4;
      memcpy(__outbuffer__ + __offset__, this->rpyBase.data(), 3 * 4);
      __offset__ += 3 * 4;
      memcpy(__outbuffer__ + __offset__, this->vWorldBase.data(), 3 * 4);
      __offset__ += 3 * 4;
      memcpy(__outbuffer__ + __offset__, this->omegaWorldBase.data(), 3 * 4);
      __offset__ += 3 * 4;
      memcpy(__outbuffer__ + __offset__, this->posFoot.data(), 6 * 4);
      __offset__ += 6 * 4;
      memcpy(__outbuffer__ + __offset__, this->contactState.data(), 2 * 2);
      __offset__ += 2 * 2;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->posBase.data(), __inbuffer__ + __offset__, 3 * 4);
      __offset__ += 3 * 4;
      memcpy(this->rpyBase.data(), __inbuffer__ + __offset__, 3 * 4);
      __offset__ += 3 * 4;
      memcpy(this->vWorldBase.data(), __inbuffer__ + __offset__, 3 * 4);
      __offset__ += 3 * 4;
      memcpy(this->omegaWorldBase.data(), __inbuffer__ + __offset__, 3 * 4);
      __offset__ += 3 * 4;
      memcpy(this->posFoot.data(), __inbuffer__ + __offset__, 6 * 4);
      __offset__ += 6 * 4;
      memcpy(this->contactState.data(), __inbuffer__ + __offset__, 2 * 2);
      __offset__ += 2 * 2;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 3 * 4;
      __length_ += 3 * 4;
      __length_ += 3 * 4;
      __length_ += 3 * 4;
      __length_ += 6 * 4;
      __length_ += 2 * 2;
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
        ((EstimatedDataPointFoot*)__msg__)->header.parse(&((EstimatedDataPointFoot*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_posBase__ = mros::json::Array(__root__["posBase"]);
        ((EstimatedDataPointFoot*)__msg__)->posBase.resize(3); 
        for( uint32_t i = 0; i < __array_posBase__.Size() && i < 3; i++) {
          ((EstimatedDataPointFoot*)__msg__)->posBase[i] = mros::json::Number(__root__["posBase"][i]).Value();
        }
        mros::json::Array __array_rpyBase__ = mros::json::Array(__root__["rpyBase"]);
        ((EstimatedDataPointFoot*)__msg__)->rpyBase.resize(3); 
        for( uint32_t i = 0; i < __array_rpyBase__.Size() && i < 3; i++) {
          ((EstimatedDataPointFoot*)__msg__)->rpyBase[i] = mros::json::Number(__root__["rpyBase"][i]).Value();
        }
        mros::json::Array __array_vWorldBase__ = mros::json::Array(__root__["vWorldBase"]);
        ((EstimatedDataPointFoot*)__msg__)->vWorldBase.resize(3); 
        for( uint32_t i = 0; i < __array_vWorldBase__.Size() && i < 3; i++) {
          ((EstimatedDataPointFoot*)__msg__)->vWorldBase[i] = mros::json::Number(__root__["vWorldBase"][i]).Value();
        }
        mros::json::Array __array_omegaWorldBase__ = mros::json::Array(__root__["omegaWorldBase"]);
        ((EstimatedDataPointFoot*)__msg__)->omegaWorldBase.resize(3); 
        for( uint32_t i = 0; i < __array_omegaWorldBase__.Size() && i < 3; i++) {
          ((EstimatedDataPointFoot*)__msg__)->omegaWorldBase[i] = mros::json::Number(__root__["omegaWorldBase"][i]).Value();
        }
        mros::json::Array __array_posFoot__ = mros::json::Array(__root__["posFoot"]);
        ((EstimatedDataPointFoot*)__msg__)->posFoot.resize(6); 
        for( uint32_t i = 0; i < __array_posFoot__.Size() && i < 6; i++) {
          ((EstimatedDataPointFoot*)__msg__)->posFoot[i] = mros::json::Number(__root__["posFoot"][i]).Value();
        }
        mros::json::Array __array_contactState__ = mros::json::Array(__root__["contactState"]);
        ((EstimatedDataPointFoot*)__msg__)->contactState.resize(2); 
        for( uint32_t i = 0; i < __array_contactState__.Size() && i < 2; i++) {
          ((EstimatedDataPointFoot*)__msg__)->contactState[i] = mros::json::Number(__root__["contactState"][i]).Value();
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
      __echo__ += "\"posBase\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_posBasei; ss_posBasei << posBase[i] <<"";
          __echo__ += ss_posBasei.str();
        } else {
          std::stringstream ss_posBasei; ss_posBasei << posBase[i] <<",";
          __echo__ += ss_posBasei.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"rpyBase\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_rpyBasei; ss_rpyBasei << rpyBase[i] <<"";
          __echo__ += ss_rpyBasei.str();
        } else {
          std::stringstream ss_rpyBasei; ss_rpyBasei << rpyBase[i] <<",";
          __echo__ += ss_rpyBasei.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"vWorldBase\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_vWorldBasei; ss_vWorldBasei << vWorldBase[i] <<"";
          __echo__ += ss_vWorldBasei.str();
        } else {
          std::stringstream ss_vWorldBasei; ss_vWorldBasei << vWorldBase[i] <<",";
          __echo__ += ss_vWorldBasei.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"omegaWorldBase\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_omegaWorldBasei; ss_omegaWorldBasei << omegaWorldBase[i] <<"";
          __echo__ += ss_omegaWorldBasei.str();
        } else {
          std::stringstream ss_omegaWorldBasei; ss_omegaWorldBasei << omegaWorldBase[i] <<",";
          __echo__ += ss_omegaWorldBasei.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"posFoot\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_posFooti; ss_posFooti << posFoot[i] <<"";
          __echo__ += ss_posFooti.str();
        } else {
          std::stringstream ss_posFooti; ss_posFooti << posFoot[i] <<",";
          __echo__ += ss_posFooti.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"contactState\":[";
      for( uint32_t i = 0; i < 2; i++) {
        if( i == (2 - 1)) {
          std::stringstream ss_contactStatei; ss_contactStatei << contactState[i] <<"";
          __echo__ += ss_contactStatei.str();
        } else {
          std::stringstream ss_contactStatei; ss_contactStatei << contactState[i] <<",";
          __echo__ += ss_contactStatei.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/EstimatedDataPointFoot"; }
    static std::string getTypeStatic(){ return "controller_msgs/EstimatedDataPointFoot"; }
    virtual const std::string getMD5() const { return "d33b32b3e287fd54d2fab041a13ca6d1"; }
    static std::string getMD5Static(){ return "d33b32b3e287fd54d2fab041a13ca6d1"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat32[3] posBase\nfloat32[3] rpyBase\nfloat32[3] vWorldBase\nfloat32[3] omegaWorldBase\nfloat32[6] posFoot\nint16[2] contactState\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat32[3] posBase\nfloat32[3] rpyBase\nfloat32[3] vWorldBase\nfloat32[3] omegaWorldBase\nfloat32[6] posFoot\nint16[2] contactState\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::EstimatedDataPointFoot> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::EstimatedDataPointFoot const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::EstimatedDataPointFoot> EstimatedDataPointFootPtr;
typedef std::shared_ptr<mros::controller_msgs::EstimatedDataPointFoot const> EstimatedDataPointFootConstPtr;

}
}
#endif
