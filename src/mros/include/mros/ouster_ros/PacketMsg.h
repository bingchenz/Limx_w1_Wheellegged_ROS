#ifndef _MROS_MSG_ouster_ros_PacketMsg_h
#define _MROS_MSG_ouster_ros_PacketMsg_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace ouster_ros
{

  class PacketMsg : public mros::Msg
  {
    public:
      typedef uint8_t _buf_type;
      std::vector<_buf_type> buf;



    PacketMsg():
      buf(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __buf_length__ = this->buf.size();
      memcpy(__outbuffer__ + __offset__, &__buf_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->buf.data(), __buf_length__ * 1);
      __offset__ += __buf_length__ * 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __buf_length__ = 0; 
      memcpy(&__buf_length__, __inbuffer__ + __offset__, 4);
      this->buf.resize(__buf_length__); 
      __offset__ += 4;
      memcpy(this->buf.data(), __inbuffer__ + __offset__, __buf_length__ * 1);
      __offset__ += __buf_length__ * 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __buf_length__ = this->buf.size();
      __length_ += 4;
      __length_ += __buf_length__ * 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_buf__ = mros::json::Array(__root__["buf"]);
        ((PacketMsg*)__msg__)->buf.resize(__array_buf__.Size()); 
        for( uint32_t i = 0; i < __array_buf__.Size(); i++) {
          ((PacketMsg*)__msg__)->buf[i] = mros::json::Number(__root__["buf"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __buf_length__ = this->buf.size();
      __echo__ += "\"buf\":[";
      for( uint32_t i = 0; i < __buf_length__; i++) {
        if( i == (__buf_length__ - 1)) {
          std::stringstream ss_bufi; ss_bufi << (uint16_t)buf[i] <<"";
          __echo__ += ss_bufi.str();
        } else {
          std::stringstream ss_bufi; ss_bufi << (uint16_t)buf[i] <<",";
          __echo__ += ss_bufi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "ouster_ros/PacketMsg"; }
    static std::string getTypeStatic(){ return "ouster_ros/PacketMsg"; }
    virtual const std::string getMD5() const { return "4f7b5949e76f86d01e96b0e33ba9b5e3"; }
    static std::string getMD5Static(){ return "4f7b5949e76f86d01e96b0e33ba9b5e3"; }
    virtual const std::string getDefinition() const { return "uint8[] buf\n"; }
    static std::string getDefinitionStatic(){ return "uint8[] buf\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::ouster_ros::PacketMsg> Ptr;
    typedef std::shared_ptr<mros::ouster_ros::PacketMsg const> ConstPtr;
  };


typedef std::shared_ptr<mros::ouster_ros::PacketMsg> PacketMsgPtr;
typedef std::shared_ptr<mros::ouster_ros::PacketMsg const> PacketMsgConstPtr;

}
}
#endif
