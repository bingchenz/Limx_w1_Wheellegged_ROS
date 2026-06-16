#ifndef _MROS_MSG_ocs2_msgs_mode_schedule_h
#define _MROS_MSG_ocs2_msgs_mode_schedule_h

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

  class mode_schedule : public mros::Msg
  {
    public:
      typedef double _eventTimes_type;
      std::vector<_eventTimes_type> eventTimes;
      typedef int8_t _modeSequence_type;
      std::vector<_modeSequence_type> modeSequence;



    mode_schedule():
      eventTimes(0),
      modeSequence(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __eventTimes_length__ = this->eventTimes.size();
      memcpy(__outbuffer__ + __offset__, &__eventTimes_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->eventTimes.data(), __eventTimes_length__ * 8);
      __offset__ += __eventTimes_length__ * 8;
      uint32_t __modeSequence_length__ = this->modeSequence.size();
      memcpy(__outbuffer__ + __offset__, &__modeSequence_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->modeSequence.data(), __modeSequence_length__ * 1);
      __offset__ += __modeSequence_length__ * 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __eventTimes_length__ = 0; 
      memcpy(&__eventTimes_length__, __inbuffer__ + __offset__, 4);
      this->eventTimes.resize(__eventTimes_length__); 
      __offset__ += 4;
      memcpy(this->eventTimes.data(), __inbuffer__ + __offset__, __eventTimes_length__ * 8);
      __offset__ += __eventTimes_length__ * 8;
      uint32_t __modeSequence_length__ = 0; 
      memcpy(&__modeSequence_length__, __inbuffer__ + __offset__, 4);
      this->modeSequence.resize(__modeSequence_length__); 
      __offset__ += 4;
      memcpy(this->modeSequence.data(), __inbuffer__ + __offset__, __modeSequence_length__ * 1);
      __offset__ += __modeSequence_length__ * 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __eventTimes_length__ = this->eventTimes.size();
      __length_ += 4;
      __length_ += __eventTimes_length__ * 8;
      uint32_t __modeSequence_length__ = this->modeSequence.size();
      __length_ += 4;
      __length_ += __modeSequence_length__ * 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_eventTimes__ = mros::json::Array(__root__["eventTimes"]);
        ((mode_schedule*)__msg__)->eventTimes.resize(__array_eventTimes__.Size()); 
        for( uint32_t i = 0; i < __array_eventTimes__.Size(); i++) {
          ((mode_schedule*)__msg__)->eventTimes[i] = mros::json::Number(__root__["eventTimes"][i]).Value();
        }
        mros::json::Array __array_modeSequence__ = mros::json::Array(__root__["modeSequence"]);
        ((mode_schedule*)__msg__)->modeSequence.resize(__array_modeSequence__.Size()); 
        for( uint32_t i = 0; i < __array_modeSequence__.Size(); i++) {
          ((mode_schedule*)__msg__)->modeSequence[i] = mros::json::Number(__root__["modeSequence"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __eventTimes_length__ = this->eventTimes.size();
      __echo__ += "\"eventTimes\":[";
      for( uint32_t i = 0; i < __eventTimes_length__; i++) {
        if( i == (__eventTimes_length__ - 1)) {
          std::stringstream ss_eventTimesi; ss_eventTimesi << eventTimes[i] <<"";
          __echo__ += ss_eventTimesi.str();
        } else {
          std::stringstream ss_eventTimesi; ss_eventTimesi << eventTimes[i] <<",";
          __echo__ += ss_eventTimesi.str();
        }
      }
      __echo__ += "],";
      uint32_t __modeSequence_length__ = this->modeSequence.size();
      __echo__ += "\"modeSequence\":[";
      for( uint32_t i = 0; i < __modeSequence_length__; i++) {
        if( i == (__modeSequence_length__ - 1)) {
          std::stringstream ss_modeSequencei; ss_modeSequencei <<(int16_t)modeSequence[i] <<"";
          __echo__ += ss_modeSequencei.str();
        } else {
          std::stringstream ss_modeSequencei; ss_modeSequencei <<(int16_t)modeSequence[i] <<",";
          __echo__ += ss_modeSequencei.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "ocs2_msgs/mode_schedule"; }
    static std::string getTypeStatic(){ return "ocs2_msgs/mode_schedule"; }
    virtual const std::string getMD5() const { return "9aa75d28b36c292b797e36e87614038a"; }
    static std::string getMD5Static(){ return "9aa75d28b36c292b797e36e87614038a"; }
    virtual const std::string getDefinition() const { return "float64[] eventTimes\nint8[] modeSequence\n"; }
    static std::string getDefinitionStatic(){ return "float64[] eventTimes\nint8[] modeSequence\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::ocs2_msgs::mode_schedule> Ptr;
    typedef std::shared_ptr<mros::ocs2_msgs::mode_schedule const> ConstPtr;
  };


typedef std::shared_ptr<mros::ocs2_msgs::mode_schedule> mode_schedulePtr;
typedef std::shared_ptr<mros::ocs2_msgs::mode_schedule const> mode_scheduleConstPtr;

}
}
#endif
