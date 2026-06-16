#ifndef _MROS_MSG_controller_msgs_StairClimbState_h
#define _MROS_MSG_controller_msgs_StairClimbState_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace controller_msgs
{

  class StairClimbState : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef bool _finish_climb_type;
      _finish_climb_type finish_climb;



    StairClimbState():
      header(),
      finish_climb(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_finish_climb__;
      __u_finish_climb__.real__ = this->finish_climb;
      *(__outbuffer__ + __offset__ + 0) = (__u_finish_climb__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_finish_climb__;
      __u_finish_climb__.base__ = 0;
      __u_finish_climb__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->finish_climb = __u_finish_climb__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_header__;
        mros::json::Writer::Write(__root__["header"], __stream_header__);
        ((StairClimbState*)__msg__)->header.parse(&((StairClimbState*)__msg__)->header, __stream_header__.str());
        ((StairClimbState*)__msg__)->finish_climb = mros::json::Number(__root__["finish_climb"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"header\":";
      __echo__ += this->header.echo();
      __echo__ += ",";
      std::stringstream ss_finish_climb; ss_finish_climb << "\"finish_climb\":" << finish_climb <<"";
      __echo__ += ss_finish_climb.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/StairClimbState"; }
    static std::string getTypeStatic(){ return "controller_msgs/StairClimbState"; }
    virtual const std::string getMD5() const { return "02efc04110bd80baf7b54945202ae661"; }
    static std::string getMD5Static(){ return "02efc04110bd80baf7b54945202ae661"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nbool finish_climb\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nbool finish_climb\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::StairClimbState> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::StairClimbState const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::StairClimbState> StairClimbStatePtr;
typedef std::shared_ptr<mros::controller_msgs::StairClimbState const> StairClimbStateConstPtr;

}
}
#endif
