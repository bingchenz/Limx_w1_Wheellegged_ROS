#ifndef _MROS_SRV_algorithm_moveC_h
#define _MROS_SRV_algorithm_moveC_h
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

static const char MOVEC[] = "algorithm/moveC";

  class moveCRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef float _p1_type;
      std::vector<_p1_type> p1;
      typedef float _p2_type;
      std::vector<_p2_type> p2;
      typedef float _vLimt_type;
      _vLimt_type vLimt;



    moveCRequest():
      p1(6, 0.0),
      p2(6, 0.0),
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
      memcpy(__outbuffer__ + __offset__, this->p1.data(), 6 * 4);
      __offset__ += 6 * 4;
      memcpy(__outbuffer__ + __offset__, this->p2.data(), 6 * 4);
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
      memcpy(this->p1.data(), __inbuffer__ + __offset__, 6 * 4);
      __offset__ += 6 * 4;
      memcpy(this->p2.data(), __inbuffer__ + __offset__, 6 * 4);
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
        mros::json::Array __array_p1__ = mros::json::Array(__root__["p1"]);
        ((moveCRequest*)__msg__)->p1.resize(6); 
        for( uint32_t i = 0; i < __array_p1__.Size() && i < 6; i++) {
          ((moveCRequest*)__msg__)->p1[i] = mros::json::Number(__root__["p1"][i]).Value();
        }
        mros::json::Array __array_p2__ = mros::json::Array(__root__["p2"]);
        ((moveCRequest*)__msg__)->p2.resize(6); 
        for( uint32_t i = 0; i < __array_p2__.Size() && i < 6; i++) {
          ((moveCRequest*)__msg__)->p2[i] = mros::json::Number(__root__["p2"][i]).Value();
        }
        ((moveCRequest*)__msg__)->vLimt = mros::json::Number(__root__["vLimt"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"p1\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_p1i; ss_p1i << p1[i] <<"";
          __echo__ += ss_p1i.str();
        } else {
          std::stringstream ss_p1i; ss_p1i << p1[i] <<",";
          __echo__ += ss_p1i.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"p2\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_p2i; ss_p2i << p2[i] <<"";
          __echo__ += ss_p2i.str();
        } else {
          std::stringstream ss_p2i; ss_p2i << p2[i] <<",";
          __echo__ += ss_p2i.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_vLimt; ss_vLimt << "\"vLimt\":" << vLimt <<"";
      __echo__ += ss_vLimt.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return MOVEC; }
    static std::string getTypeStatic(){ return MOVEC; }
    virtual const std::string getMD5() const { return "14c1d983ec8ba153827de1b2a58476bf"; }
    static std::string getMD5Static(){ return "14c1d983ec8ba153827de1b2a58476bf"; }
    virtual const std::string getDefinition() const { return "float32[6] p1\nfloat32[6] p2\nfloat32 vLimt\n"; }
    static std::string getDefinitionStatic(){ return "float32[6] p1\nfloat32[6] p2\nfloat32 vLimt\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::algorithm::moveCRequest> Ptr;
    typedef std::shared_ptr<mros::algorithm::moveCRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::algorithm::moveCRequest> moveCRequestPtr;
typedef std::shared_ptr<mros::algorithm::moveCRequest const> moveCRequestConstPtr;

  class moveCResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int32_t _executionStatus_type;
      _executionStatus_type executionStatus;



    moveCResponse():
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
        ((moveCResponse*)__msg__)->executionStatus = mros::json::Number(__root__["executionStatus"]).Value();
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
    virtual const std::string getType() const { return MOVEC; }
    static std::string getTypeStatic(){ return MOVEC; }
    virtual const std::string getMD5() const { return "14c1d983ec8ba153827de1b2a58476bf"; }
    static std::string getMD5Static(){ return "14c1d983ec8ba153827de1b2a58476bf"; }
    virtual const std::string getDefinition() const { return "int32 executionStatus\n"; }
    static std::string getDefinitionStatic(){ return "int32 executionStatus\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::algorithm::moveCResponse> Ptr;
    typedef std::shared_ptr<mros::algorithm::moveCResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::algorithm::moveCResponse> moveCResponsePtr;
typedef std::shared_ptr<mros::algorithm::moveCResponse const> moveCResponseConstPtr;

  class moveC {
    public:
    typedef moveCRequest Request;
    typedef moveCResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
