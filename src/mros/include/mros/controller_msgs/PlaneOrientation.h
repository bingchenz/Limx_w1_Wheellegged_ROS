#ifndef _MROS_MSG_controller_msgs_PlaneOrientation_h
#define _MROS_MSG_controller_msgs_PlaneOrientation_h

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

  class PlaneOrientation : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef double _yaw_type;
      _yaw_type yaw;



    PlaneOrientation():
      header(),
      yaw(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &yaw, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&yaw, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 8;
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
        ((PlaneOrientation*)__msg__)->header.parse(&((PlaneOrientation*)__msg__)->header, __stream_header__.str());
        ((PlaneOrientation*)__msg__)->yaw = mros::json::Number(__root__["yaw"]).Value();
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
      std::stringstream ss_yaw; ss_yaw << "\"yaw\":" << yaw <<"";
      __echo__ += ss_yaw.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/PlaneOrientation"; }
    static std::string getTypeStatic(){ return "controller_msgs/PlaneOrientation"; }
    virtual const std::string getMD5() const { return "95d6c154a5055002a9266173c44bd459"; }
    static std::string getMD5Static(){ return "95d6c154a5055002a9266173c44bd459"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat64 yaw\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat64 yaw\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::PlaneOrientation> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::PlaneOrientation const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::PlaneOrientation> PlaneOrientationPtr;
typedef std::shared_ptr<mros::controller_msgs::PlaneOrientation const> PlaneOrientationConstPtr;

}
}
#endif
