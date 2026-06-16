#ifndef _MROS_MSG_switched_system_msgs_scheduled_gait_sequence_h
#define _MROS_MSG_switched_system_msgs_scheduled_gait_sequence_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/switched_system_msgs/gait_sequence.h"

namespace mros
{
namespace switched_system_msgs
{

  class scheduled_gait_sequence : public mros::Msg
  {
    public:
      typedef float _startTime_type;
      _startTime_type startTime;
      typedef mros::switched_system_msgs::gait_sequence _gaitSequence_type;
      _gaitSequence_type gaitSequence;



    scheduled_gait_sequence():
      startTime(0),
      gaitSequence()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &startTime, 4);
      __offset__ += 4;
      __offset__ += this->gaitSequence.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&startTime, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      __offset__ += this->gaitSequence.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->gaitSequence.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((scheduled_gait_sequence*)__msg__)->startTime = mros::json::Number(__root__["startTime"]).Value();
        std::stringstream __stream_gaitSequence__;
        mros::json::Writer::Write(__root__["gaitSequence"], __stream_gaitSequence__);
        ((scheduled_gait_sequence*)__msg__)->gaitSequence.parse(&((scheduled_gait_sequence*)__msg__)->gaitSequence, __stream_gaitSequence__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_startTime; ss_startTime << "\"startTime\":" << startTime <<",";
      __echo__ += ss_startTime.str();
      __echo__ += "\"gaitSequence\":";
      __echo__ += this->gaitSequence.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "switched_system_msgs/scheduled_gait_sequence"; }
    static std::string getTypeStatic(){ return "switched_system_msgs/scheduled_gait_sequence"; }
    virtual const std::string getMD5() const { return "3987250b0303ceeb698998a8148a33b8"; }
    static std::string getMD5Static(){ return "3987250b0303ceeb698998a8148a33b8"; }
    virtual const std::string getDefinition() const { return "float32 startTime\nswitched_system_msgs/gait_sequence gaitSequence\n================================================================================\nMSG: switched_system_msgs/gait_sequence\nswitched_system_msgs/gait[] gaits\n================================================================================\nMSG: switched_system_msgs/gait\nfloat32[] eventPhases\nint8[] modeSequence\nfloat32 duration\n"; }
    static std::string getDefinitionStatic(){ return "float32 startTime\nswitched_system_msgs/gait_sequence gaitSequence\n================================================================================\nMSG: switched_system_msgs/gait_sequence\nswitched_system_msgs/gait[] gaits\n================================================================================\nMSG: switched_system_msgs/gait\nfloat32[] eventPhases\nint8[] modeSequence\nfloat32 duration\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::switched_system_msgs::scheduled_gait_sequence> Ptr;
    typedef std::shared_ptr<mros::switched_system_msgs::scheduled_gait_sequence const> ConstPtr;
  };


typedef std::shared_ptr<mros::switched_system_msgs::scheduled_gait_sequence> scheduled_gait_sequencePtr;
typedef std::shared_ptr<mros::switched_system_msgs::scheduled_gait_sequence const> scheduled_gait_sequenceConstPtr;

}
}
#endif
