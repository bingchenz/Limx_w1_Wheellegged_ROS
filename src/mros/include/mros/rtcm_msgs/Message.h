#ifndef _MROS_MSG_rtcm_msgs_Message_h
#define _MROS_MSG_rtcm_msgs_Message_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace rtcm_msgs
{

  class Message : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef uint8_t _message_type;
      std::vector<_message_type> message;



    Message():
      header(),
      message(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __message_length__ = this->message.size();
      memcpy(__outbuffer__ + __offset__, &__message_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->message.data(), __message_length__ * 1);
      __offset__ += __message_length__ * 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __message_length__ = 0; 
      memcpy(&__message_length__, __inbuffer__ + __offset__, 4);
      this->message.resize(__message_length__); 
      __offset__ += 4;
      memcpy(this->message.data(), __inbuffer__ + __offset__, __message_length__ * 1);
      __offset__ += __message_length__ * 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __message_length__ = this->message.size();
      __length_ += 4;
      __length_ += __message_length__ * 1;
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
        ((Message*)__msg__)->header.parse(&((Message*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_message__ = mros::json::Array(__root__["message"]);
        ((Message*)__msg__)->message.resize(__array_message__.Size()); 
        for( uint32_t i = 0; i < __array_message__.Size(); i++) {
          ((Message*)__msg__)->message[i] = mros::json::Number(__root__["message"][i]).Value();
        }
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
      uint32_t __message_length__ = this->message.size();
      __echo__ += "\"message\":[";
      for( uint32_t i = 0; i < __message_length__; i++) {
        if( i == (__message_length__ - 1)) {
          std::stringstream ss_messagei; ss_messagei << (uint16_t)message[i] <<"";
          __echo__ += ss_messagei.str();
        } else {
          std::stringstream ss_messagei; ss_messagei << (uint16_t)message[i] <<",";
          __echo__ += ss_messagei.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "rtcm_msgs/Message"; }
    static std::string getTypeStatic(){ return "rtcm_msgs/Message"; }
    virtual const std::string getMD5() const { return "883b1fb65b83ccf75497c21f2d63052d"; }
    static std::string getMD5Static(){ return "883b1fb65b83ccf75497c21f2d63052d"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nuint8[] message\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nuint8[] message\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::rtcm_msgs::Message> Ptr;
    typedef std::shared_ptr<mros::rtcm_msgs::Message const> ConstPtr;
  };


typedef std::shared_ptr<mros::rtcm_msgs::Message> MessagePtr;
typedef std::shared_ptr<mros::rtcm_msgs::Message const> MessageConstPtr;

}
}
#endif
