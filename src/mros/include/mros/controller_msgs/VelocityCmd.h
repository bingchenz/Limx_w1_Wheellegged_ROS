#ifndef _MROS_MSG_controller_msgs_VelocityCmd_h
#define _MROS_MSG_controller_msgs_VelocityCmd_h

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

  class VelocityCmd : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef int8_t _type_type;
      _type_type type;
      typedef float _v_type;
      _v_type v;
      typedef float _w_type;
      _w_type w;



    VelocityCmd():
      header(),
      type(0),
      v(0),
      w(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &type, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &v, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &w, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&type, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&v, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&w, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 1;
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
        std::stringstream __stream_header__;
        mros::json::Writer::Write(__root__["header"], __stream_header__);
        ((VelocityCmd*)__msg__)->header.parse(&((VelocityCmd*)__msg__)->header, __stream_header__.str());
        ((VelocityCmd*)__msg__)->type = mros::json::Number(__root__["type"]).Value();
        ((VelocityCmd*)__msg__)->v = mros::json::Number(__root__["v"]).Value();
        ((VelocityCmd*)__msg__)->w = mros::json::Number(__root__["w"]).Value();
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
      std::stringstream ss_type; ss_type << "\"type\":" << (int16_t)type <<",";
      __echo__ += ss_type.str();
      std::stringstream ss_v; ss_v << "\"v\":" << v <<",";
      __echo__ += ss_v.str();
      std::stringstream ss_w; ss_w << "\"w\":" << w <<"";
      __echo__ += ss_w.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/VelocityCmd"; }
    static std::string getTypeStatic(){ return "controller_msgs/VelocityCmd"; }
    virtual const std::string getMD5() const { return "e54619c0029a0ef0f6fb89cbc6cf9298"; }
    static std::string getMD5Static(){ return "e54619c0029a0ef0f6fb89cbc6cf9298"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nint8 type\nfloat32 v\nfloat32 w\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nint8 type\nfloat32 v\nfloat32 w\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::VelocityCmd> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::VelocityCmd const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::VelocityCmd> VelocityCmdPtr;
typedef std::shared_ptr<mros::controller_msgs::VelocityCmd const> VelocityCmdConstPtr;

}
}
#endif
