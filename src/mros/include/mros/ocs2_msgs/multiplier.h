#ifndef _MROS_MSG_ocs2_msgs_multiplier_h
#define _MROS_MSG_ocs2_msgs_multiplier_h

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

  class multiplier : public mros::Msg
  {
    public:
      typedef float _time_type;
      _time_type time;
      typedef float _penalty_type;
      _penalty_type penalty;
      typedef float _lagrangian_type;
      std::vector<_lagrangian_type> lagrangian;



    multiplier():
      time(0),
      penalty(0),
      lagrangian(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &time, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &penalty, 4);
      __offset__ += 4;
      uint32_t __lagrangian_length__ = this->lagrangian.size();
      memcpy(__outbuffer__ + __offset__, &__lagrangian_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->lagrangian.data(), __lagrangian_length__ * 4);
      __offset__ += __lagrangian_length__ * 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&time, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&penalty, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __lagrangian_length__ = 0; 
      memcpy(&__lagrangian_length__, __inbuffer__ + __offset__, 4);
      this->lagrangian.resize(__lagrangian_length__); 
      __offset__ += 4;
      memcpy(this->lagrangian.data(), __inbuffer__ + __offset__, __lagrangian_length__ * 4);
      __offset__ += __lagrangian_length__ * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 4;
      uint32_t __lagrangian_length__ = this->lagrangian.size();
      __length_ += 4;
      __length_ += __lagrangian_length__ * 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((multiplier*)__msg__)->time = mros::json::Number(__root__["time"]).Value();
        ((multiplier*)__msg__)->penalty = mros::json::Number(__root__["penalty"]).Value();
        mros::json::Array __array_lagrangian__ = mros::json::Array(__root__["lagrangian"]);
        ((multiplier*)__msg__)->lagrangian.resize(__array_lagrangian__.Size()); 
        for( uint32_t i = 0; i < __array_lagrangian__.Size(); i++) {
          ((multiplier*)__msg__)->lagrangian[i] = mros::json::Number(__root__["lagrangian"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_time; ss_time << "\"time\":" << time <<",";
      __echo__ += ss_time.str();
      std::stringstream ss_penalty; ss_penalty << "\"penalty\":" << penalty <<",";
      __echo__ += ss_penalty.str();
      uint32_t __lagrangian_length__ = this->lagrangian.size();
      __echo__ += "\"lagrangian\":[";
      for( uint32_t i = 0; i < __lagrangian_length__; i++) {
        if( i == (__lagrangian_length__ - 1)) {
          std::stringstream ss_lagrangiani; ss_lagrangiani << lagrangian[i] <<"";
          __echo__ += ss_lagrangiani.str();
        } else {
          std::stringstream ss_lagrangiani; ss_lagrangiani << lagrangian[i] <<",";
          __echo__ += ss_lagrangiani.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "ocs2_msgs/multiplier"; }
    static std::string getTypeStatic(){ return "ocs2_msgs/multiplier"; }
    virtual const std::string getMD5() const { return "8284394e15f2038e54705abd91aee001"; }
    static std::string getMD5Static(){ return "8284394e15f2038e54705abd91aee001"; }
    virtual const std::string getDefinition() const { return "float32 time\nfloat32 penalty\nfloat32[] lagrangian\n"; }
    static std::string getDefinitionStatic(){ return "float32 time\nfloat32 penalty\nfloat32[] lagrangian\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::ocs2_msgs::multiplier> Ptr;
    typedef std::shared_ptr<mros::ocs2_msgs::multiplier const> ConstPtr;
  };


typedef std::shared_ptr<mros::ocs2_msgs::multiplier> multiplierPtr;
typedef std::shared_ptr<mros::ocs2_msgs::multiplier const> multiplierConstPtr;

}
}
#endif
