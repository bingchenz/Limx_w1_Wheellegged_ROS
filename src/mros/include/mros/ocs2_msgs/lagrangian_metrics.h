#ifndef _MROS_MSG_ocs2_msgs_lagrangian_metrics_h
#define _MROS_MSG_ocs2_msgs_lagrangian_metrics_h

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

  class lagrangian_metrics : public mros::Msg
  {
    public:
      typedef float _time_type;
      _time_type time;
      typedef float _penalty_type;
      _penalty_type penalty;
      typedef float _constraint_type;
      std::vector<_constraint_type> constraint;



    lagrangian_metrics():
      time(0),
      penalty(0),
      constraint(0)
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
      uint32_t __constraint_length__ = this->constraint.size();
      memcpy(__outbuffer__ + __offset__, &__constraint_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->constraint.data(), __constraint_length__ * 4);
      __offset__ += __constraint_length__ * 4;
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
      uint32_t __constraint_length__ = 0; 
      memcpy(&__constraint_length__, __inbuffer__ + __offset__, 4);
      this->constraint.resize(__constraint_length__); 
      __offset__ += 4;
      memcpy(this->constraint.data(), __inbuffer__ + __offset__, __constraint_length__ * 4);
      __offset__ += __constraint_length__ * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 4;
      uint32_t __constraint_length__ = this->constraint.size();
      __length_ += 4;
      __length_ += __constraint_length__ * 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((lagrangian_metrics*)__msg__)->time = mros::json::Number(__root__["time"]).Value();
        ((lagrangian_metrics*)__msg__)->penalty = mros::json::Number(__root__["penalty"]).Value();
        mros::json::Array __array_constraint__ = mros::json::Array(__root__["constraint"]);
        ((lagrangian_metrics*)__msg__)->constraint.resize(__array_constraint__.Size()); 
        for( uint32_t i = 0; i < __array_constraint__.Size(); i++) {
          ((lagrangian_metrics*)__msg__)->constraint[i] = mros::json::Number(__root__["constraint"][i]).Value();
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
      uint32_t __constraint_length__ = this->constraint.size();
      __echo__ += "\"constraint\":[";
      for( uint32_t i = 0; i < __constraint_length__; i++) {
        if( i == (__constraint_length__ - 1)) {
          std::stringstream ss_constrainti; ss_constrainti << constraint[i] <<"";
          __echo__ += ss_constrainti.str();
        } else {
          std::stringstream ss_constrainti; ss_constrainti << constraint[i] <<",";
          __echo__ += ss_constrainti.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "ocs2_msgs/lagrangian_metrics"; }
    static std::string getTypeStatic(){ return "ocs2_msgs/lagrangian_metrics"; }
    virtual const std::string getMD5() const { return "1734f3665afb7d38e9db59de18711863"; }
    static std::string getMD5Static(){ return "1734f3665afb7d38e9db59de18711863"; }
    virtual const std::string getDefinition() const { return "float32 time\nfloat32 penalty\nfloat32[] constraint\n"; }
    static std::string getDefinitionStatic(){ return "float32 time\nfloat32 penalty\nfloat32[] constraint\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::ocs2_msgs::lagrangian_metrics> Ptr;
    typedef std::shared_ptr<mros::ocs2_msgs::lagrangian_metrics const> ConstPtr;
  };


typedef std::shared_ptr<mros::ocs2_msgs::lagrangian_metrics> lagrangian_metricsPtr;
typedef std::shared_ptr<mros::ocs2_msgs::lagrangian_metrics const> lagrangian_metricsConstPtr;

}
}
#endif
