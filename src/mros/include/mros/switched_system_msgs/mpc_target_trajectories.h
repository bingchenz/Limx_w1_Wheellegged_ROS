#ifndef _MROS_MSG_switched_system_msgs_mpc_target_trajectories_h
#define _MROS_MSG_switched_system_msgs_mpc_target_trajectories_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/switched_system_msgs/mpc_state.h"
#include "mros/switched_system_msgs/mpc_input.h"

namespace mros
{
namespace switched_system_msgs
{

  class mpc_target_trajectories : public mros::Msg
  {
    public:
      typedef double _timeTrajectory_type;
      std::vector<_timeTrajectory_type> timeTrajectory;
      typedef mros::switched_system_msgs::mpc_state _stateTrajectory_type;
      std::vector<_stateTrajectory_type> stateTrajectory;
      typedef mros::switched_system_msgs::mpc_input _inputTrajectory_type;
      std::vector<_inputTrajectory_type> inputTrajectory;



    mpc_target_trajectories():
      timeTrajectory(0),
      stateTrajectory(0),
      inputTrajectory(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __timeTrajectory_length__ = this->timeTrajectory.size();
      memcpy(__outbuffer__ + __offset__, &__timeTrajectory_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->timeTrajectory.data(), __timeTrajectory_length__ * 8);
      __offset__ += __timeTrajectory_length__ * 8;
      uint32_t __stateTrajectory_length__ = this->stateTrajectory.size();
      memcpy(__outbuffer__ + __offset__, &__stateTrajectory_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __stateTrajectory_length__; i++) {
        __offset__ += this->stateTrajectory[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __inputTrajectory_length__ = this->inputTrajectory.size();
      memcpy(__outbuffer__ + __offset__, &__inputTrajectory_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __inputTrajectory_length__; i++) {
        __offset__ += this->inputTrajectory[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __timeTrajectory_length__ = 0; 
      memcpy(&__timeTrajectory_length__, __inbuffer__ + __offset__, 4);
      this->timeTrajectory.resize(__timeTrajectory_length__); 
      __offset__ += 4;
      memcpy(this->timeTrajectory.data(), __inbuffer__ + __offset__, __timeTrajectory_length__ * 8);
      __offset__ += __timeTrajectory_length__ * 8;
      uint32_t __stateTrajectory_length__ = 0; 
      memcpy(&__stateTrajectory_length__, __inbuffer__ + __offset__, 4);
      this->stateTrajectory.resize(__stateTrajectory_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __stateTrajectory_length__; i++) {
        __offset__ += this->stateTrajectory[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __inputTrajectory_length__ = 0; 
      memcpy(&__inputTrajectory_length__, __inbuffer__ + __offset__, 4);
      this->inputTrajectory.resize(__inputTrajectory_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __inputTrajectory_length__; i++) {
        __offset__ += this->inputTrajectory[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __timeTrajectory_length__ = this->timeTrajectory.size();
      __length_ += 4;
      __length_ += __timeTrajectory_length__ * 8;
      uint32_t __stateTrajectory_length__ = this->stateTrajectory.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __stateTrajectory_length__; i++) {
        __length_ += this->stateTrajectory[i].serializedLength();
      }
      uint32_t __inputTrajectory_length__ = this->inputTrajectory.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __inputTrajectory_length__; i++) {
        __length_ += this->inputTrajectory[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_timeTrajectory__ = mros::json::Array(__root__["timeTrajectory"]);
        ((mpc_target_trajectories*)__msg__)->timeTrajectory.resize(__array_timeTrajectory__.Size()); 
        for( uint32_t i = 0; i < __array_timeTrajectory__.Size(); i++) {
          ((mpc_target_trajectories*)__msg__)->timeTrajectory[i] = mros::json::Number(__root__["timeTrajectory"][i]).Value();
        }
        mros::json::Array __array_stateTrajectory__ = mros::json::Array(__root__["stateTrajectory"]);
        ((mpc_target_trajectories*)__msg__)->stateTrajectory.resize(__array_stateTrajectory__.Size()); 
        for( uint32_t i = 0; i < __array_stateTrajectory__.Size(); i++) {
          std::stringstream __stream_stateTrajectory__;
          mros::json::Writer::Write(__root__["stateTrajectory"][i], __stream_stateTrajectory__);
          ((mpc_target_trajectories*)__msg__)->stateTrajectory[i].parse(&((mpc_target_trajectories*)__msg__)->stateTrajectory[i], __stream_stateTrajectory__.str());
        }
        mros::json::Array __array_inputTrajectory__ = mros::json::Array(__root__["inputTrajectory"]);
        ((mpc_target_trajectories*)__msg__)->inputTrajectory.resize(__array_inputTrajectory__.Size()); 
        for( uint32_t i = 0; i < __array_inputTrajectory__.Size(); i++) {
          std::stringstream __stream_inputTrajectory__;
          mros::json::Writer::Write(__root__["inputTrajectory"][i], __stream_inputTrajectory__);
          ((mpc_target_trajectories*)__msg__)->inputTrajectory[i].parse(&((mpc_target_trajectories*)__msg__)->inputTrajectory[i], __stream_inputTrajectory__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __timeTrajectory_length__ = this->timeTrajectory.size();
      __echo__ += "\"timeTrajectory\":[";
      for( uint32_t i = 0; i < __timeTrajectory_length__; i++) {
        if( i == (__timeTrajectory_length__ - 1)) {
          std::stringstream ss_timeTrajectoryi; ss_timeTrajectoryi << timeTrajectory[i] <<"";
          __echo__ += ss_timeTrajectoryi.str();
        } else {
          std::stringstream ss_timeTrajectoryi; ss_timeTrajectoryi << timeTrajectory[i] <<",";
          __echo__ += ss_timeTrajectoryi.str();
        }
      }
      __echo__ += "],";
      uint32_t __stateTrajectory_length__ = this->stateTrajectory.size();
      __echo__ += "\"stateTrajectory\":[";
      for( uint32_t i = 0; i < __stateTrajectory_length__; i++) {
        if( i == (__stateTrajectory_length__ - 1)) {
          __echo__ += this->stateTrajectory[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->stateTrajectory[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __inputTrajectory_length__ = this->inputTrajectory.size();
      __echo__ += "\"inputTrajectory\":[";
      for( uint32_t i = 0; i < __inputTrajectory_length__; i++) {
        if( i == (__inputTrajectory_length__ - 1)) {
          __echo__ += this->inputTrajectory[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->inputTrajectory[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "switched_system_msgs/mpc_target_trajectories"; }
    static std::string getTypeStatic(){ return "switched_system_msgs/mpc_target_trajectories"; }
    virtual const std::string getMD5() const { return "2d8da69ddfcd018a998edad053f8c7b6"; }
    static std::string getMD5Static(){ return "2d8da69ddfcd018a998edad053f8c7b6"; }
    virtual const std::string getDefinition() const { return "float64[] timeTrajectory\nswitched_system_msgs/mpc_state[] stateTrajectory\nswitched_system_msgs/mpc_input[] inputTrajectory\n================================================================================\nMSG: switched_system_msgs/mpc_state\nfloat32[] value\n================================================================================\nMSG: switched_system_msgs/mpc_input\nfloat32[] value\n"; }
    static std::string getDefinitionStatic(){ return "float64[] timeTrajectory\nswitched_system_msgs/mpc_state[] stateTrajectory\nswitched_system_msgs/mpc_input[] inputTrajectory\n================================================================================\nMSG: switched_system_msgs/mpc_state\nfloat32[] value\n================================================================================\nMSG: switched_system_msgs/mpc_input\nfloat32[] value\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::switched_system_msgs::mpc_target_trajectories> Ptr;
    typedef std::shared_ptr<mros::switched_system_msgs::mpc_target_trajectories const> ConstPtr;
  };


typedef std::shared_ptr<mros::switched_system_msgs::mpc_target_trajectories> mpc_target_trajectoriesPtr;
typedef std::shared_ptr<mros::switched_system_msgs::mpc_target_trajectories const> mpc_target_trajectoriesConstPtr;

}
}
#endif
