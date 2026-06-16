#ifndef _MROS_MSG_mros_msgs_SyncTime_h
#define _MROS_MSG_mros_msgs_SyncTime_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/os/time.h"

namespace mros
{
namespace mros_msgs
{

  class SyncTime : public mros::Msg
  {
    public:
      typedef uint32_t _tick_type;
      _tick_type tick;
      typedef mros::Time _data_type;
      _data_type data;



    SyncTime():
      tick(0),
      data()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &tick, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &data.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &data.nsec, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&tick, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&data.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&data.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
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
        ((SyncTime*)__msg__)->tick = mros::json::Number(__root__["tick"]).Value();
        ((SyncTime*)__msg__)->data.sec = mros::json::Number(__root__["data"]["sec"]).Value();
        ((SyncTime*)__msg__)->data.nsec = mros::json::Number(__root__["data"]["nsec"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_tick; ss_tick << "\"tick\":" << tick <<",";
      __echo__ += ss_tick.str();
      std::stringstream ss_data;
      ss_data << "\"data\":{\"sec\":" << data.sec;
      ss_data << ",\"nsec\":" << data.nsec << "}";
      __echo__ += ss_data.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "mros_msgs/SyncTime"; }
    static std::string getTypeStatic(){ return "mros_msgs/SyncTime"; }
    virtual const std::string getMD5() const { return "d0212386bed985e1a7072d5f5744b651"; }
    static std::string getMD5Static(){ return "d0212386bed985e1a7072d5f5744b651"; }
    virtual const std::string getDefinition() const { return "uint32 tick\ntime data\n"; }
    static std::string getDefinitionStatic(){ return "uint32 tick\ntime data\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::mros_msgs::SyncTime> Ptr;
    typedef std::shared_ptr<mros::mros_msgs::SyncTime const> ConstPtr;
  };


typedef std::shared_ptr<mros::mros_msgs::SyncTime> SyncTimePtr;
typedef std::shared_ptr<mros::mros_msgs::SyncTime const> SyncTimeConstPtr;

}
}
#endif
