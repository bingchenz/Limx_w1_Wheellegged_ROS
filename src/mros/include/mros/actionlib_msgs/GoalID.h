#ifndef _MROS_MSG_actionlib_msgs_GoalID_h
#define _MROS_MSG_actionlib_msgs_GoalID_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/os/time.h"

namespace mros
{
namespace actionlib_msgs
{

  class GoalID : public mros::Msg
  {
    public:
      typedef mros::Time _stamp_type;
      _stamp_type stamp;
      typedef std::string _id_type;
      _id_type id;



    GoalID():
      stamp(),
      id("")
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &stamp.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &stamp.nsec, 4);
      __offset__ += 4;
      uint32_t __length_id__ = this->id.size();
      memcpy(__outbuffer__ + __offset__, &__length_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->id.c_str(), __length_id__);
      __offset__ += __length_id__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&stamp.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&stamp.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __length_id__ = 0;
      memcpy(&__length_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->id.assign((const char*)&__inbuffer__[__offset__], __length_id__);
      __offset__ += __length_id__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 4;
      uint32_t __length_id__ = this->id.size();
      __length_ += 4;
      __length_ += __length_id__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((GoalID*)__msg__)->stamp.sec = mros::json::Number(__root__["stamp"]["sec"]).Value();
        ((GoalID*)__msg__)->stamp.nsec = mros::json::Number(__root__["stamp"]["nsec"]).Value();
        ((GoalID*)__msg__)->id = mros::json::String(__root__["id"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_stamp;
      ss_stamp << "\"stamp\":{\"sec\":" << stamp.sec;
      ss_stamp << ",\"nsec\":" << stamp.nsec << "},";
      __echo__ += ss_stamp.str();
      __echo__ += "\"id\":";
      __echo__ += matchString2(id);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "actionlib_msgs/GoalID"; }
    static std::string getTypeStatic(){ return "actionlib_msgs/GoalID"; }
    virtual const std::string getMD5() const { return "302881f31927c1df708a2dbab0e80ee8"; }
    static std::string getMD5Static(){ return "302881f31927c1df708a2dbab0e80ee8"; }
    virtual const std::string getDefinition() const { return "time stamp\nstring id\n"; }
    static std::string getDefinitionStatic(){ return "time stamp\nstring id\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::actionlib_msgs::GoalID> Ptr;
    typedef std::shared_ptr<mros::actionlib_msgs::GoalID const> ConstPtr;
  };


typedef std::shared_ptr<mros::actionlib_msgs::GoalID> GoalIDPtr;
typedef std::shared_ptr<mros::actionlib_msgs::GoalID const> GoalIDConstPtr;

}
}
#endif
