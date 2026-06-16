#ifndef _MROS_MSG_switched_system_msgs_gait_sequence_h
#define _MROS_MSG_switched_system_msgs_gait_sequence_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/switched_system_msgs/gait.h"

namespace mros
{
namespace switched_system_msgs
{

  class gait_sequence : public mros::Msg
  {
    public:
      typedef mros::switched_system_msgs::gait _gaits_type;
      std::vector<_gaits_type> gaits;



    gait_sequence():
      gaits(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __gaits_length__ = this->gaits.size();
      memcpy(__outbuffer__ + __offset__, &__gaits_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __gaits_length__; i++) {
        __offset__ += this->gaits[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __gaits_length__ = 0; 
      memcpy(&__gaits_length__, __inbuffer__ + __offset__, 4);
      this->gaits.resize(__gaits_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __gaits_length__; i++) {
        __offset__ += this->gaits[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __gaits_length__ = this->gaits.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __gaits_length__; i++) {
        __length_ += this->gaits[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_gaits__ = mros::json::Array(__root__["gaits"]);
        ((gait_sequence*)__msg__)->gaits.resize(__array_gaits__.Size()); 
        for( uint32_t i = 0; i < __array_gaits__.Size(); i++) {
          std::stringstream __stream_gaits__;
          mros::json::Writer::Write(__root__["gaits"][i], __stream_gaits__);
          ((gait_sequence*)__msg__)->gaits[i].parse(&((gait_sequence*)__msg__)->gaits[i], __stream_gaits__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __gaits_length__ = this->gaits.size();
      __echo__ += "\"gaits\":[";
      for( uint32_t i = 0; i < __gaits_length__; i++) {
        if( i == (__gaits_length__ - 1)) {
          __echo__ += this->gaits[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->gaits[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "switched_system_msgs/gait_sequence"; }
    static std::string getTypeStatic(){ return "switched_system_msgs/gait_sequence"; }
    virtual const std::string getMD5() const { return "a800e490540c784a7ca9cfd9b2097b40"; }
    static std::string getMD5Static(){ return "a800e490540c784a7ca9cfd9b2097b40"; }
    virtual const std::string getDefinition() const { return "switched_system_msgs/gait[] gaits\n================================================================================\nMSG: switched_system_msgs/gait\nfloat32[] eventPhases\nint8[] modeSequence\nfloat32 duration\n"; }
    static std::string getDefinitionStatic(){ return "switched_system_msgs/gait[] gaits\n================================================================================\nMSG: switched_system_msgs/gait\nfloat32[] eventPhases\nint8[] modeSequence\nfloat32 duration\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::switched_system_msgs::gait_sequence> Ptr;
    typedef std::shared_ptr<mros::switched_system_msgs::gait_sequence const> ConstPtr;
  };


typedef std::shared_ptr<mros::switched_system_msgs::gait_sequence> gait_sequencePtr;
typedef std::shared_ptr<mros::switched_system_msgs::gait_sequence const> gait_sequenceConstPtr;

}
}
#endif
