#ifndef _MROS_MSG_controller_msgs_PerceptionCmd_h
#define _MROS_MSG_controller_msgs_PerceptionCmd_h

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

  class PerceptionCmd : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef int8_t _cmd_type;
      _cmd_type cmd;



    PerceptionCmd():
      header(),
      cmd(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &cmd, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&cmd, __inbuffer__ + __offset__, 1);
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
        ((PerceptionCmd*)__msg__)->header.parse(&((PerceptionCmd*)__msg__)->header, __stream_header__.str());
        ((PerceptionCmd*)__msg__)->cmd = mros::json::Number(__root__["cmd"]).Value();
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
      std::stringstream ss_cmd; ss_cmd << "\"cmd\":" << (int16_t)cmd <<"";
      __echo__ += ss_cmd.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/PerceptionCmd"; }
    static std::string getTypeStatic(){ return "controller_msgs/PerceptionCmd"; }
    virtual const std::string getMD5() const { return "96d69b5d7ec20ad2ea96e00e9cdf8c75"; }
    static std::string getMD5Static(){ return "96d69b5d7ec20ad2ea96e00e9cdf8c75"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nint8 cmd\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nint8 cmd\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::PerceptionCmd> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::PerceptionCmd const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::PerceptionCmd> PerceptionCmdPtr;
typedef std::shared_ptr<mros::controller_msgs::PerceptionCmd const> PerceptionCmdConstPtr;

}
}
#endif
