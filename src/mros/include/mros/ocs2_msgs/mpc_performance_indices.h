#ifndef _MROS_MSG_ocs2_msgs_mpc_performance_indices_h
#define _MROS_MSG_ocs2_msgs_mpc_performance_indices_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace ocs2_msgs
{

  class mpc_performance_indices : public mros::Msg
  {
    public:
      typedef float _initTime_type;
      _initTime_type initTime;
      typedef float _merit_type;
      _merit_type merit;
      typedef float _cost_type;
      _cost_type cost;
      typedef float _dynamicsViolationSSE_type;
      _dynamicsViolationSSE_type dynamicsViolationSSE;
      typedef float _equalityConstraintsSSE_type;
      _equalityConstraintsSSE_type equalityConstraintsSSE;
      typedef float _equalityLagrangian_type;
      _equalityLagrangian_type equalityLagrangian;
      typedef float _inequalityLagrangian_type;
      _inequalityLagrangian_type inequalityLagrangian;



    mpc_performance_indices():
      initTime(0),
      merit(0),
      cost(0),
      dynamicsViolationSSE(0),
      equalityConstraintsSSE(0),
      equalityLagrangian(0),
      inequalityLagrangian(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &initTime, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &merit, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &cost, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &dynamicsViolationSSE, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &equalityConstraintsSSE, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &equalityLagrangian, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &inequalityLagrangian, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&initTime, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&merit, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&cost, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&dynamicsViolationSSE, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&equalityConstraintsSSE, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&equalityLagrangian, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&inequalityLagrangian, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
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
        ((mpc_performance_indices*)__msg__)->initTime = mros::json::Number(__root__["initTime"]).Value();
        ((mpc_performance_indices*)__msg__)->merit = mros::json::Number(__root__["merit"]).Value();
        ((mpc_performance_indices*)__msg__)->cost = mros::json::Number(__root__["cost"]).Value();
        ((mpc_performance_indices*)__msg__)->dynamicsViolationSSE = mros::json::Number(__root__["dynamicsViolationSSE"]).Value();
        ((mpc_performance_indices*)__msg__)->equalityConstraintsSSE = mros::json::Number(__root__["equalityConstraintsSSE"]).Value();
        ((mpc_performance_indices*)__msg__)->equalityLagrangian = mros::json::Number(__root__["equalityLagrangian"]).Value();
        ((mpc_performance_indices*)__msg__)->inequalityLagrangian = mros::json::Number(__root__["inequalityLagrangian"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_initTime; ss_initTime << "\"initTime\":" << initTime <<",";
      __echo__ += ss_initTime.str();
      std::stringstream ss_merit; ss_merit << "\"merit\":" << merit <<",";
      __echo__ += ss_merit.str();
      std::stringstream ss_cost; ss_cost << "\"cost\":" << cost <<",";
      __echo__ += ss_cost.str();
      std::stringstream ss_dynamicsViolationSSE; ss_dynamicsViolationSSE << "\"dynamicsViolationSSE\":" << dynamicsViolationSSE <<",";
      __echo__ += ss_dynamicsViolationSSE.str();
      std::stringstream ss_equalityConstraintsSSE; ss_equalityConstraintsSSE << "\"equalityConstraintsSSE\":" << equalityConstraintsSSE <<",";
      __echo__ += ss_equalityConstraintsSSE.str();
      std::stringstream ss_equalityLagrangian; ss_equalityLagrangian << "\"equalityLagrangian\":" << equalityLagrangian <<",";
      __echo__ += ss_equalityLagrangian.str();
      std::stringstream ss_inequalityLagrangian; ss_inequalityLagrangian << "\"inequalityLagrangian\":" << inequalityLagrangian <<"";
      __echo__ += ss_inequalityLagrangian.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "ocs2_msgs/mpc_performance_indices"; }
    static std::string getTypeStatic(){ return "ocs2_msgs/mpc_performance_indices"; }
    virtual const std::string getMD5() const { return "d3efdce4c946e170e65e642157f48398"; }
    static std::string getMD5Static(){ return "d3efdce4c946e170e65e642157f48398"; }
    virtual const std::string getDefinition() const { return "float32 initTime\nfloat32 merit\nfloat32 cost\nfloat32 dynamicsViolationSSE\nfloat32 equalityConstraintsSSE\nfloat32 equalityLagrangian\nfloat32 inequalityLagrangian\n"; }
    static std::string getDefinitionStatic(){ return "float32 initTime\nfloat32 merit\nfloat32 cost\nfloat32 dynamicsViolationSSE\nfloat32 equalityConstraintsSSE\nfloat32 equalityLagrangian\nfloat32 inequalityLagrangian\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::ocs2_msgs::mpc_performance_indices> Ptr;
    typedef std::shared_ptr<mros::ocs2_msgs::mpc_performance_indices const> ConstPtr;
  };


typedef std::shared_ptr<mros::ocs2_msgs::mpc_performance_indices> mpc_performance_indicesPtr;
typedef std::shared_ptr<mros::ocs2_msgs::mpc_performance_indices const> mpc_performance_indicesConstPtr;

}
}
#endif
