#ifndef _MROS_MSG_ocs2_msgs_mpc_flattened_controller_h
#define _MROS_MSG_ocs2_msgs_mpc_flattened_controller_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/ocs2_msgs/mpc_observation.h"
#include "mros/ocs2_msgs/mpc_target_trajectories.h"
#include "mros/ocs2_msgs/mpc_state.h"
#include "mros/ocs2_msgs/mpc_input.h"
#include "mros/ocs2_msgs/mode_schedule.h"
#include "mros/ocs2_msgs/controller_data.h"
#include "mros/ocs2_msgs/mpc_performance_indices.h"

namespace mros
{
namespace ocs2_msgs
{

  class mpc_flattened_controller : public mros::Msg
  {
    public:
      typedef uint8_t _controllerType_type;
      _controllerType_type controllerType;
      typedef mros::ocs2_msgs::mpc_observation _initObservation_type;
      _initObservation_type initObservation;
      typedef mros::ocs2_msgs::mpc_target_trajectories _planTargetTrajectories_type;
      _planTargetTrajectories_type planTargetTrajectories;
      typedef mros::ocs2_msgs::mpc_state _stateTrajectory_type;
      std::vector<_stateTrajectory_type> stateTrajectory;
      typedef mros::ocs2_msgs::mpc_input _inputTrajectory_type;
      std::vector<_inputTrajectory_type> inputTrajectory;
      typedef double _timeTrajectory_type;
      std::vector<_timeTrajectory_type> timeTrajectory;
      typedef uint16_t _postEventIndices_type;
      std::vector<_postEventIndices_type> postEventIndices;
      typedef mros::ocs2_msgs::mode_schedule _modeSchedule_type;
      _modeSchedule_type modeSchedule;
      typedef mros::ocs2_msgs::controller_data _data_type;
      std::vector<_data_type> data;
      typedef mros::ocs2_msgs::mpc_performance_indices _performanceIndices_type;
      _performanceIndices_type performanceIndices;

      #if defined(_WIN32) && defined(CONTROLLER_UNKNOWN)
        #undef CONTROLLER_UNKNOWN
      #endif
      #if defined(_WIN32) && defined(CONTROLLER_FEEDFORWARD)
        #undef CONTROLLER_FEEDFORWARD
      #endif
      #if defined(_WIN32) && defined(CONTROLLER_LINEAR)
        #undef CONTROLLER_LINEAR
      #endif

      enum { CONTROLLER_UNKNOWN = 0  };
      enum { CONTROLLER_FEEDFORWARD = 1 };
      enum { CONTROLLER_LINEAR = 2 };

    mpc_flattened_controller():
      controllerType(0),
      initObservation(),
      planTargetTrajectories(),
      stateTrajectory(0),
      inputTrajectory(0),
      timeTrajectory(0),
      postEventIndices(0),
      modeSchedule(),
      data(0),
      performanceIndices()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &controllerType, 1);
      __offset__ += 1;
      __offset__ += this->initObservation.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->planTargetTrajectories.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      uint32_t __timeTrajectory_length__ = this->timeTrajectory.size();
      memcpy(__outbuffer__ + __offset__, &__timeTrajectory_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->timeTrajectory.data(), __timeTrajectory_length__ * 8);
      __offset__ += __timeTrajectory_length__ * 8;
      uint32_t __postEventIndices_length__ = this->postEventIndices.size();
      memcpy(__outbuffer__ + __offset__, &__postEventIndices_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->postEventIndices.data(), __postEventIndices_length__ * 2);
      __offset__ += __postEventIndices_length__ * 2;
      __offset__ += this->modeSchedule.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __data_length__ = this->data.size();
      memcpy(__outbuffer__ + __offset__, &__data_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __data_length__; i++) {
        __offset__ += this->data[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->performanceIndices.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&controllerType, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      __offset__ += this->initObservation.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->planTargetTrajectories.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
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
      uint32_t __timeTrajectory_length__ = 0; 
      memcpy(&__timeTrajectory_length__, __inbuffer__ + __offset__, 4);
      this->timeTrajectory.resize(__timeTrajectory_length__); 
      __offset__ += 4;
      memcpy(this->timeTrajectory.data(), __inbuffer__ + __offset__, __timeTrajectory_length__ * 8);
      __offset__ += __timeTrajectory_length__ * 8;
      uint32_t __postEventIndices_length__ = 0; 
      memcpy(&__postEventIndices_length__, __inbuffer__ + __offset__, 4);
      this->postEventIndices.resize(__postEventIndices_length__); 
      __offset__ += 4;
      memcpy(this->postEventIndices.data(), __inbuffer__ + __offset__, __postEventIndices_length__ * 2);
      __offset__ += __postEventIndices_length__ * 2;
      __offset__ += this->modeSchedule.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __data_length__ = 0; 
      memcpy(&__data_length__, __inbuffer__ + __offset__, 4);
      this->data.resize(__data_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __data_length__; i++) {
        __offset__ += this->data[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->performanceIndices.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 1;
      __length_ += this->initObservation.serializedLength();
      __length_ += this->planTargetTrajectories.serializedLength();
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
      uint32_t __timeTrajectory_length__ = this->timeTrajectory.size();
      __length_ += 4;
      __length_ += __timeTrajectory_length__ * 8;
      uint32_t __postEventIndices_length__ = this->postEventIndices.size();
      __length_ += 4;
      __length_ += __postEventIndices_length__ * 2;
      __length_ += this->modeSchedule.serializedLength();
      uint32_t __data_length__ = this->data.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __data_length__; i++) {
        __length_ += this->data[i].serializedLength();
      }
      __length_ += this->performanceIndices.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((mpc_flattened_controller*)__msg__)->controllerType = mros::json::Number(__root__["controllerType"]).Value();
        std::stringstream __stream_initObservation__;
        mros::json::Writer::Write(__root__["initObservation"], __stream_initObservation__);
        ((mpc_flattened_controller*)__msg__)->initObservation.parse(&((mpc_flattened_controller*)__msg__)->initObservation, __stream_initObservation__.str());
        std::stringstream __stream_planTargetTrajectories__;
        mros::json::Writer::Write(__root__["planTargetTrajectories"], __stream_planTargetTrajectories__);
        ((mpc_flattened_controller*)__msg__)->planTargetTrajectories.parse(&((mpc_flattened_controller*)__msg__)->planTargetTrajectories, __stream_planTargetTrajectories__.str());
        mros::json::Array __array_stateTrajectory__ = mros::json::Array(__root__["stateTrajectory"]);
        ((mpc_flattened_controller*)__msg__)->stateTrajectory.resize(__array_stateTrajectory__.Size()); 
        for( uint32_t i = 0; i < __array_stateTrajectory__.Size(); i++) {
          std::stringstream __stream_stateTrajectory__;
          mros::json::Writer::Write(__root__["stateTrajectory"][i], __stream_stateTrajectory__);
          ((mpc_flattened_controller*)__msg__)->stateTrajectory[i].parse(&((mpc_flattened_controller*)__msg__)->stateTrajectory[i], __stream_stateTrajectory__.str());
        }
        mros::json::Array __array_inputTrajectory__ = mros::json::Array(__root__["inputTrajectory"]);
        ((mpc_flattened_controller*)__msg__)->inputTrajectory.resize(__array_inputTrajectory__.Size()); 
        for( uint32_t i = 0; i < __array_inputTrajectory__.Size(); i++) {
          std::stringstream __stream_inputTrajectory__;
          mros::json::Writer::Write(__root__["inputTrajectory"][i], __stream_inputTrajectory__);
          ((mpc_flattened_controller*)__msg__)->inputTrajectory[i].parse(&((mpc_flattened_controller*)__msg__)->inputTrajectory[i], __stream_inputTrajectory__.str());
        }
        mros::json::Array __array_timeTrajectory__ = mros::json::Array(__root__["timeTrajectory"]);
        ((mpc_flattened_controller*)__msg__)->timeTrajectory.resize(__array_timeTrajectory__.Size()); 
        for( uint32_t i = 0; i < __array_timeTrajectory__.Size(); i++) {
          ((mpc_flattened_controller*)__msg__)->timeTrajectory[i] = mros::json::Number(__root__["timeTrajectory"][i]).Value();
        }
        mros::json::Array __array_postEventIndices__ = mros::json::Array(__root__["postEventIndices"]);
        ((mpc_flattened_controller*)__msg__)->postEventIndices.resize(__array_postEventIndices__.Size()); 
        for( uint32_t i = 0; i < __array_postEventIndices__.Size(); i++) {
          ((mpc_flattened_controller*)__msg__)->postEventIndices[i] = mros::json::Number(__root__["postEventIndices"][i]).Value();
        }
        std::stringstream __stream_modeSchedule__;
        mros::json::Writer::Write(__root__["modeSchedule"], __stream_modeSchedule__);
        ((mpc_flattened_controller*)__msg__)->modeSchedule.parse(&((mpc_flattened_controller*)__msg__)->modeSchedule, __stream_modeSchedule__.str());
        mros::json::Array __array_data__ = mros::json::Array(__root__["data"]);
        ((mpc_flattened_controller*)__msg__)->data.resize(__array_data__.Size()); 
        for( uint32_t i = 0; i < __array_data__.Size(); i++) {
          std::stringstream __stream_data__;
          mros::json::Writer::Write(__root__["data"][i], __stream_data__);
          ((mpc_flattened_controller*)__msg__)->data[i].parse(&((mpc_flattened_controller*)__msg__)->data[i], __stream_data__.str());
        }
        std::stringstream __stream_performanceIndices__;
        mros::json::Writer::Write(__root__["performanceIndices"], __stream_performanceIndices__);
        ((mpc_flattened_controller*)__msg__)->performanceIndices.parse(&((mpc_flattened_controller*)__msg__)->performanceIndices, __stream_performanceIndices__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_controllerType; ss_controllerType << "\"controllerType\":" << (uint16_t)controllerType <<",";
      __echo__ += ss_controllerType.str();
      __echo__ += "\"initObservation\":";
      __echo__ += this->initObservation.echo();
      __echo__ += ",";
      __echo__ += "\"planTargetTrajectories\":";
      __echo__ += this->planTargetTrajectories.echo();
      __echo__ += ",";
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
      __echo__ += "],";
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
      uint32_t __postEventIndices_length__ = this->postEventIndices.size();
      __echo__ += "\"postEventIndices\":[";
      for( uint32_t i = 0; i < __postEventIndices_length__; i++) {
        if( i == (__postEventIndices_length__ - 1)) {
          std::stringstream ss_postEventIndicesi; ss_postEventIndicesi << postEventIndices[i] <<"";
          __echo__ += ss_postEventIndicesi.str();
        } else {
          std::stringstream ss_postEventIndicesi; ss_postEventIndicesi << postEventIndices[i] <<",";
          __echo__ += ss_postEventIndicesi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"modeSchedule\":";
      __echo__ += this->modeSchedule.echo();
      __echo__ += ",";
      uint32_t __data_length__ = this->data.size();
      __echo__ += "\"data\":[";
      for( uint32_t i = 0; i < __data_length__; i++) {
        if( i == (__data_length__ - 1)) {
          __echo__ += this->data[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->data[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"performanceIndices\":";
      __echo__ += this->performanceIndices.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "ocs2_msgs/mpc_flattened_controller"; }
    static std::string getTypeStatic(){ return "ocs2_msgs/mpc_flattened_controller"; }
    virtual const std::string getMD5() const { return "0badaa58c943e7cbbcc50c1bffc20262"; }
    static std::string getMD5Static(){ return "0badaa58c943e7cbbcc50c1bffc20262"; }
    virtual const std::string getDefinition() const { return "uint8 CONTROLLER_UNKNOWN=0\nuint8 CONTROLLER_FEEDFORWARD=1\nuint8 CONTROLLER_LINEAR=2\nuint8 controllerType\nocs2_msgs/mpc_observation initObservation\nocs2_msgs/mpc_target_trajectories planTargetTrajectories\nocs2_msgs/mpc_state[] stateTrajectory\nocs2_msgs/mpc_input[] inputTrajectory\nfloat64[] timeTrajectory\nuint16[] postEventIndices\nocs2_msgs/mode_schedule modeSchedule\nocs2_msgs/controller_data[] data\nocs2_msgs/mpc_performance_indices performanceIndices\n================================================================================\nMSG: ocs2_msgs/mpc_observation\nfloat64 time\nocs2_msgs/mpc_state state\nocs2_msgs/mpc_input input\nint8 mode\nfloat64 t_touchdown\n================================================================================\nMSG: ocs2_msgs/mpc_target_trajectories\nfloat64[] timeTrajectory\nocs2_msgs/mpc_state[] stateTrajectory\nocs2_msgs/mpc_input[] inputTrajectory\n================================================================================\nMSG: ocs2_msgs/mpc_state\nfloat32[] value\n================================================================================\nMSG: ocs2_msgs/mpc_input\nfloat32[] value\n================================================================================\nMSG: ocs2_msgs/mode_schedule\nfloat64[] eventTimes\nint8[] modeSequence\n================================================================================\nMSG: ocs2_msgs/controller_data\nfloat32[] data\n================================================================================\nMSG: ocs2_msgs/mpc_performance_indices\nfloat32 initTime\nfloat32 merit\nfloat32 cost\nfloat32 dynamicsViolationSSE\nfloat32 equalityConstraintsSSE\nfloat32 equalityLagrangian\nfloat32 inequalityLagrangian\n"; }
    static std::string getDefinitionStatic(){ return "uint8 CONTROLLER_UNKNOWN=0\nuint8 CONTROLLER_FEEDFORWARD=1\nuint8 CONTROLLER_LINEAR=2\nuint8 controllerType\nocs2_msgs/mpc_observation initObservation\nocs2_msgs/mpc_target_trajectories planTargetTrajectories\nocs2_msgs/mpc_state[] stateTrajectory\nocs2_msgs/mpc_input[] inputTrajectory\nfloat64[] timeTrajectory\nuint16[] postEventIndices\nocs2_msgs/mode_schedule modeSchedule\nocs2_msgs/controller_data[] data\nocs2_msgs/mpc_performance_indices performanceIndices\n================================================================================\nMSG: ocs2_msgs/mpc_observation\nfloat64 time\nocs2_msgs/mpc_state state\nocs2_msgs/mpc_input input\nint8 mode\nfloat64 t_touchdown\n================================================================================\nMSG: ocs2_msgs/mpc_target_trajectories\nfloat64[] timeTrajectory\nocs2_msgs/mpc_state[] stateTrajectory\nocs2_msgs/mpc_input[] inputTrajectory\n================================================================================\nMSG: ocs2_msgs/mpc_state\nfloat32[] value\n================================================================================\nMSG: ocs2_msgs/mpc_input\nfloat32[] value\n================================================================================\nMSG: ocs2_msgs/mode_schedule\nfloat64[] eventTimes\nint8[] modeSequence\n================================================================================\nMSG: ocs2_msgs/controller_data\nfloat32[] data\n================================================================================\nMSG: ocs2_msgs/mpc_performance_indices\nfloat32 initTime\nfloat32 merit\nfloat32 cost\nfloat32 dynamicsViolationSSE\nfloat32 equalityConstraintsSSE\nfloat32 equalityLagrangian\nfloat32 inequalityLagrangian\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::ocs2_msgs::mpc_flattened_controller> Ptr;
    typedef std::shared_ptr<mros::ocs2_msgs::mpc_flattened_controller const> ConstPtr;
  };


typedef std::shared_ptr<mros::ocs2_msgs::mpc_flattened_controller> mpc_flattened_controllerPtr;
typedef std::shared_ptr<mros::ocs2_msgs::mpc_flattened_controller const> mpc_flattened_controllerConstPtr;

}
}
#endif
