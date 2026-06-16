#ifndef _MROS_SRV_algorithm_moveL_h
#define _MROS_SRV_algorithm_moveL_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace algorithm
{

static const char MOVEL[] = "algorithm/moveL";

  class moveLRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef float _targetPos_type;
      std::vector<_targetPos_type> targetPos;
      typedef float _vLimt_type;
      _vLimt_type vLimt;



    moveLRequest():
      targetPos(6, 0.0),
      vLimt(0)
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->targetPos.data(), 6 * 4);
      __offset__ += 6 * 4;
      memcpy(__outbuffer__ + __offset__, &vLimt, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      memcpy(this->targetPos.data(), __inbuffer__ + __offset__, 6 * 4);
      __offset__ += 6 * 4;
      memcpy(&vLimt, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 6 * 4;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_targetPos__ = mros::json::Array(__root__["targetPos"]);
        ((moveLRequest*)__msg__)->targetPos.resize(6); 
        for( uint32_t i = 0; i < __array_targetPos__.Size() && i < 6; i++) {
          ((moveLRequest*)__msg__)->targetPos[i] = mros::json::Number(__root__["targetPos"][i]).Value();
        }
        ((moveLRequest*)__msg__)->vLimt = mros::json::Number(__root__["vLimt"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"targetPos\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_targetPosi; ss_targetPosi << targetPos[i] <<"";
          __echo__ += ss_targetPosi.str();
        } else {
          std::stringstream ss_targetPosi; ss_targetPosi << targetPos[i] <<",";
          __echo__ += ss_targetPosi.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_vLimt; ss_vLimt << "\"vLimt\":" << vLimt <<"";
      __echo__ += ss_vLimt.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return MOVEL; }
    static std::string getTypeStatic(){ return MOVEL; }
    virtual const std::string getMD5() const { return "846e7166b3b19a3a999415bf9e0ea2e4"; }
    static std::string getMD5Static(){ return "846e7166b3b19a3a999415bf9e0ea2e4"; }
    virtual const std::string getDefinition() const { return "float32[6] targetPos\nfloat32 vLimt\n"; }
    static std::string getDefinitionStatic(){ return "float32[6] targetPos\nfloat32 vLimt\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::algorithm::moveLRequest> Ptr;
    typedef std::shared_ptr<mros::algorithm::moveLRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::algorithm::moveLRequest> moveLRequestPtr;
typedef std::shared_ptr<mros::algorithm::moveLRequest const> moveLRequestConstPtr;

  class moveLResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int32_t _executionStatus_type;
      _executionStatus_type executionStatus;



    moveLResponse():
      executionStatus(0)
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &executionStatus, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      memcpy(&executionStatus, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((moveLResponse*)__msg__)->executionStatus = mros::json::Number(__root__["executionStatus"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_executionStatus; ss_executionStatus << "\"executionStatus\":" << executionStatus <<"";
      __echo__ += ss_executionStatus.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return MOVEL; }
    static std::string getTypeStatic(){ return MOVEL; }
    virtual const std::string getMD5() const { return "846e7166b3b19a3a999415bf9e0ea2e4"; }
    static std::string getMD5Static(){ return "846e7166b3b19a3a999415bf9e0ea2e4"; }
    virtual const std::string getDefinition() const { return "int32 executionStatus\n"; }
    static std::string getDefinitionStatic(){ return "int32 executionStatus\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::algorithm::moveLResponse> Ptr;
    typedef std::shared_ptr<mros::algorithm::moveLResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::algorithm::moveLResponse> moveLResponsePtr;
typedef std::shared_ptr<mros::algorithm::moveLResponse const> moveLResponseConstPtr;

  class moveL {
    public:
    typedef moveLRequest Request;
    typedef moveLResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
