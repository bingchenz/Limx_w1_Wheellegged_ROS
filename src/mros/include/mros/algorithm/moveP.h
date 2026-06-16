#ifndef _MROS_SRV_algorithm_moveP_h
#define _MROS_SRV_algorithm_moveP_h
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

static const char MOVEP[] = "algorithm/moveP";

  class movePRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef float _pos_type;
      std::vector<_pos_type> pos;
      typedef float _totalTime_type;
      _totalTime_type totalTime;



    movePRequest():
      pos(6, 0.0),
      totalTime(0)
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
      memcpy(__outbuffer__ + __offset__, this->pos.data(), 6 * 4);
      __offset__ += 6 * 4;
      memcpy(__outbuffer__ + __offset__, &totalTime, 4);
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
      memcpy(this->pos.data(), __inbuffer__ + __offset__, 6 * 4);
      __offset__ += 6 * 4;
      memcpy(&totalTime, __inbuffer__ + __offset__, 4);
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
        mros::json::Array __array_pos__ = mros::json::Array(__root__["pos"]);
        ((movePRequest*)__msg__)->pos.resize(6); 
        for( uint32_t i = 0; i < __array_pos__.Size() && i < 6; i++) {
          ((movePRequest*)__msg__)->pos[i] = mros::json::Number(__root__["pos"][i]).Value();
        }
        ((movePRequest*)__msg__)->totalTime = mros::json::Number(__root__["totalTime"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"pos\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_posi; ss_posi << pos[i] <<"";
          __echo__ += ss_posi.str();
        } else {
          std::stringstream ss_posi; ss_posi << pos[i] <<",";
          __echo__ += ss_posi.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_totalTime; ss_totalTime << "\"totalTime\":" << totalTime <<"";
      __echo__ += ss_totalTime.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return MOVEP; }
    static std::string getTypeStatic(){ return MOVEP; }
    virtual const std::string getMD5() const { return "1e848888f920f74ff5f2ff27e0e8bee9"; }
    static std::string getMD5Static(){ return "1e848888f920f74ff5f2ff27e0e8bee9"; }
    virtual const std::string getDefinition() const { return "float32[6] pos\nfloat32 totalTime\n"; }
    static std::string getDefinitionStatic(){ return "float32[6] pos\nfloat32 totalTime\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::algorithm::movePRequest> Ptr;
    typedef std::shared_ptr<mros::algorithm::movePRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::algorithm::movePRequest> movePRequestPtr;
typedef std::shared_ptr<mros::algorithm::movePRequest const> movePRequestConstPtr;

  class movePResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int32_t _executionStatus_type;
      _executionStatus_type executionStatus;



    movePResponse():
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
        ((movePResponse*)__msg__)->executionStatus = mros::json::Number(__root__["executionStatus"]).Value();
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
    virtual const std::string getType() const { return MOVEP; }
    static std::string getTypeStatic(){ return MOVEP; }
    virtual const std::string getMD5() const { return "1e848888f920f74ff5f2ff27e0e8bee9"; }
    static std::string getMD5Static(){ return "1e848888f920f74ff5f2ff27e0e8bee9"; }
    virtual const std::string getDefinition() const { return "int32 executionStatus\n"; }
    static std::string getDefinitionStatic(){ return "int32 executionStatus\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::algorithm::movePResponse> Ptr;
    typedef std::shared_ptr<mros::algorithm::movePResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::algorithm::movePResponse> movePResponsePtr;
typedef std::shared_ptr<mros::algorithm::movePResponse const> movePResponseConstPtr;

  class moveP {
    public:
    typedef movePRequest Request;
    typedef movePResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
