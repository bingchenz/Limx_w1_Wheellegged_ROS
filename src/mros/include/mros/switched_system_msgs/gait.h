#ifndef _MROS_MSG_switched_system_msgs_gait_h
#define _MROS_MSG_switched_system_msgs_gait_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace switched_system_msgs
{

  class gait : public mros::Msg
  {
    public:
      typedef float _eventPhases_type;
      std::vector<_eventPhases_type> eventPhases;
      typedef int8_t _modeSequence_type;
      std::vector<_modeSequence_type> modeSequence;
      typedef float _duration_type;
      _duration_type duration;



    gait():
      eventPhases(0),
      modeSequence(0),
      duration(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __eventPhases_length__ = this->eventPhases.size();
      memcpy(__outbuffer__ + __offset__, &__eventPhases_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->eventPhases.data(), __eventPhases_length__ * 4);
      __offset__ += __eventPhases_length__ * 4;
      uint32_t __modeSequence_length__ = this->modeSequence.size();
      memcpy(__outbuffer__ + __offset__, &__modeSequence_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->modeSequence.data(), __modeSequence_length__ * 1);
      __offset__ += __modeSequence_length__ * 1;
      memcpy(__outbuffer__ + __offset__, &duration, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __eventPhases_length__ = 0; 
      memcpy(&__eventPhases_length__, __inbuffer__ + __offset__, 4);
      this->eventPhases.resize(__eventPhases_length__); 
      __offset__ += 4;
      memcpy(this->eventPhases.data(), __inbuffer__ + __offset__, __eventPhases_length__ * 4);
      __offset__ += __eventPhases_length__ * 4;
      uint32_t __modeSequence_length__ = 0; 
      memcpy(&__modeSequence_length__, __inbuffer__ + __offset__, 4);
      this->modeSequence.resize(__modeSequence_length__); 
      __offset__ += 4;
      memcpy(this->modeSequence.data(), __inbuffer__ + __offset__, __modeSequence_length__ * 1);
      __offset__ += __modeSequence_length__ * 1;
      memcpy(&duration, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __eventPhases_length__ = this->eventPhases.size();
      __length_ += 4;
      __length_ += __eventPhases_length__ * 4;
      uint32_t __modeSequence_length__ = this->modeSequence.size();
      __length_ += 4;
      __length_ += __modeSequence_length__ * 1;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_eventPhases__ = mros::json::Array(__root__["eventPhases"]);
        ((gait*)__msg__)->eventPhases.resize(__array_eventPhases__.Size()); 
        for( uint32_t i = 0; i < __array_eventPhases__.Size(); i++) {
          ((gait*)__msg__)->eventPhases[i] = mros::json::Number(__root__["eventPhases"][i]).Value();
        }
        mros::json::Array __array_modeSequence__ = mros::json::Array(__root__["modeSequence"]);
        ((gait*)__msg__)->modeSequence.resize(__array_modeSequence__.Size()); 
        for( uint32_t i = 0; i < __array_modeSequence__.Size(); i++) {
          ((gait*)__msg__)->modeSequence[i] = mros::json::Number(__root__["modeSequence"][i]).Value();
        }
        ((gait*)__msg__)->duration = mros::json::Number(__root__["duration"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __eventPhases_length__ = this->eventPhases.size();
      __echo__ += "\"eventPhases\":[";
      for( uint32_t i = 0; i < __eventPhases_length__; i++) {
        if( i == (__eventPhases_length__ - 1)) {
          std::stringstream ss_eventPhasesi; ss_eventPhasesi << eventPhases[i] <<"";
          __echo__ += ss_eventPhasesi.str();
        } else {
          std::stringstream ss_eventPhasesi; ss_eventPhasesi << eventPhases[i] <<",";
          __echo__ += ss_eventPhasesi.str();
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
      __echo__ += "],";
      std::stringstream ss_duration; ss_duration << "\"duration\":" << duration <<"";
      __echo__ += ss_duration.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "switched_system_msgs/gait"; }
    static std::string getTypeStatic(){ return "switched_system_msgs/gait"; }
    virtual const std::string getMD5() const { return "39ee26bf486c61691754391866d847a3"; }
    static std::string getMD5Static(){ return "39ee26bf486c61691754391866d847a3"; }
    virtual const std::string getDefinition() const { return "float32[] eventPhases\nint8[] modeSequence\nfloat32 duration\n"; }
    static std::string getDefinitionStatic(){ return "float32[] eventPhases\nint8[] modeSequence\nfloat32 duration\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::switched_system_msgs::gait> Ptr;
    typedef std::shared_ptr<mros::switched_system_msgs::gait const> ConstPtr;
  };


typedef std::shared_ptr<mros::switched_system_msgs::gait> gaitPtr;
typedef std::shared_ptr<mros::switched_system_msgs::gait const> gaitConstPtr;

}
}
#endif
