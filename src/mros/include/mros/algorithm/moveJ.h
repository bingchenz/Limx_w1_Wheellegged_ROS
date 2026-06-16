#ifndef _MROS_SRV_algorithm_moveJ_h
#define _MROS_SRV_algorithm_moveJ_h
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

static const char MOVEJ[] = "algorithm/moveJ";

  class moveJRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef float _joints_type;
      std::vector<_joints_type> joints;
      typedef float _totalTime_type;
      _totalTime_type totalTime;
      typedef bool _ifABSmove_type;
      _ifABSmove_type ifABSmove;



    moveJRequest():
      joints(6, 0.0),
      totalTime(0),
      ifABSmove(0)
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
      memcpy(__outbuffer__ + __offset__, this->joints.data(), 6 * 4);
      __offset__ += 6 * 4;
      memcpy(__outbuffer__ + __offset__, &totalTime, 4);
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_ifABSmove__;
      __u_ifABSmove__.real__ = this->ifABSmove;
      *(__outbuffer__ + __offset__ + 0) = (__u_ifABSmove__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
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
      memcpy(this->joints.data(), __inbuffer__ + __offset__, 6 * 4);
      __offset__ += 6 * 4;
      memcpy(&totalTime, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_ifABSmove__;
      __u_ifABSmove__.base__ = 0;
      __u_ifABSmove__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->ifABSmove = __u_ifABSmove__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 6 * 4;
      __length_ += 4;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_joints__ = mros::json::Array(__root__["joints"]);
        ((moveJRequest*)__msg__)->joints.resize(6); 
        for( uint32_t i = 0; i < __array_joints__.Size() && i < 6; i++) {
          ((moveJRequest*)__msg__)->joints[i] = mros::json::Number(__root__["joints"][i]).Value();
        }
        ((moveJRequest*)__msg__)->totalTime = mros::json::Number(__root__["totalTime"]).Value();
        ((moveJRequest*)__msg__)->ifABSmove = mros::json::Number(__root__["ifABSmove"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"joints\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_jointsi; ss_jointsi << joints[i] <<"";
          __echo__ += ss_jointsi.str();
        } else {
          std::stringstream ss_jointsi; ss_jointsi << joints[i] <<",";
          __echo__ += ss_jointsi.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_totalTime; ss_totalTime << "\"totalTime\":" << totalTime <<",";
      __echo__ += ss_totalTime.str();
      std::stringstream ss_ifABSmove; ss_ifABSmove << "\"ifABSmove\":" << ifABSmove <<"";
      __echo__ += ss_ifABSmove.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return MOVEJ; }
    static std::string getTypeStatic(){ return MOVEJ; }
    virtual const std::string getMD5() const { return "81765171b634159b0ca8e65d233950ea"; }
    static std::string getMD5Static(){ return "81765171b634159b0ca8e65d233950ea"; }
    virtual const std::string getDefinition() const { return "float32[6] joints\nfloat32 totalTime\nbool ifABSmove\n"; }
    static std::string getDefinitionStatic(){ return "float32[6] joints\nfloat32 totalTime\nbool ifABSmove\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::algorithm::moveJRequest> Ptr;
    typedef std::shared_ptr<mros::algorithm::moveJRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::algorithm::moveJRequest> moveJRequestPtr;
typedef std::shared_ptr<mros::algorithm::moveJRequest const> moveJRequestConstPtr;

  class moveJResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _executionStatus_type;
      _executionStatus_type executionStatus;



    moveJResponse():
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
      union {
        bool real__;
        uint8_t base__;
      } __u_executionStatus__;
      __u_executionStatus__.real__ = this->executionStatus;
      *(__outbuffer__ + __offset__ + 0) = (__u_executionStatus__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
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
      union {
        bool real__;
        uint8_t base__;
      } __u_executionStatus__;
      __u_executionStatus__.base__ = 0;
      __u_executionStatus__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->executionStatus = __u_executionStatus__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((moveJResponse*)__msg__)->executionStatus = mros::json::Number(__root__["executionStatus"]).Value();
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
    virtual const std::string getType() const { return MOVEJ; }
    static std::string getTypeStatic(){ return MOVEJ; }
    virtual const std::string getMD5() const { return "81765171b634159b0ca8e65d233950ea"; }
    static std::string getMD5Static(){ return "81765171b634159b0ca8e65d233950ea"; }
    virtual const std::string getDefinition() const { return "bool executionStatus\n"; }
    static std::string getDefinitionStatic(){ return "bool executionStatus\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::algorithm::moveJResponse> Ptr;
    typedef std::shared_ptr<mros::algorithm::moveJResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::algorithm::moveJResponse> moveJResponsePtr;
typedef std::shared_ptr<mros::algorithm::moveJResponse const> moveJResponseConstPtr;

  class moveJ {
    public:
    typedef moveJRequest Request;
    typedef moveJResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
