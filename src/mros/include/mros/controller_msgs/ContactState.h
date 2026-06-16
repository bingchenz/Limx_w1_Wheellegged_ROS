#ifndef _MROS_MSG_controller_msgs_ContactState_h
#define _MROS_MSG_controller_msgs_ContactState_h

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

  class ContactState : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _name_type;
      std::vector<_name_type> name;
      typedef bool _state_type;
      std::vector<_state_type> state;



    ContactState():
      header(),
      name(0),
      state(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __name_length__ = this->name.size();
      memcpy(__outbuffer__ + __offset__, &__name_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __name_length__; i++) {
        uint32_t __length_namei__ = this->name[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_namei__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->name[i].c_str(), __length_namei__);
        __offset__ += __length_namei__;
      }
      uint32_t __state_length__ = this->state.size();
      memcpy(__outbuffer__ + __offset__, &__state_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __state_length__; i++) {
        union {
          bool real__;
          uint8_t base__;
        } __u_statei__;
        __u_statei__.real__ = this->state[i];
        *(__outbuffer__ + __offset__ + 0) = (__u_statei__.base__ >> (8 * 0)) & 0xFF;
        __offset__ += 1;
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __name_length__ = 0; 
      memcpy(&__name_length__, __inbuffer__ + __offset__, 4);
      this->name.resize(__name_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __name_length__; i++) {
        uint32_t __length_namei__ = 0;
        memcpy(&__length_namei__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->name[i].assign((const char*)&__inbuffer__[__offset__], __length_namei__);
        __offset__ += __length_namei__;
      }
      uint32_t __state_length__ = 0; 
      memcpy(&__state_length__, __inbuffer__ + __offset__, 4);
      this->state.resize(__state_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __state_length__; i++) {
        union {
          bool real__;
          uint8_t base__;
        } __u_statei__;
        __u_statei__.base__ = 0;
        __u_statei__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
        this->state[i] = __u_statei__.real__;
        __offset__ += 1;
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __name_length__ = this->name.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __name_length__; i++) {
        uint32_t __length_namei__ = this->name[i].size();
        __length_ += 4;
        __length_ += __length_namei__;
      }
      uint32_t __state_length__ = this->state.size();
      __length_ += 4;
      __length_ += __state_length__ * 1;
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
        ((ContactState*)__msg__)->header.parse(&((ContactState*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_name__ = mros::json::Array(__root__["name"]);
        ((ContactState*)__msg__)->name.resize(__array_name__.Size()); 
        for( uint32_t i = 0; i < __array_name__.Size(); i++) {
          ((ContactState*)__msg__)->name[i] = mros::json::String(__root__["name"][i]).Value();
        }
        mros::json::Array __array_state__ = mros::json::Array(__root__["state"]);
        ((ContactState*)__msg__)->state.resize(__array_state__.Size()); 
        for( uint32_t i = 0; i < __array_state__.Size(); i++) {
          ((ContactState*)__msg__)->state[i] = mros::json::Number(__root__["state"][i]).Value();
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
      uint32_t __name_length__ = this->name.size();
      __echo__ += "\"name\":[";
      for( uint32_t i = 0; i < __name_length__; i++) {
        if( i == (__name_length__ - 1)) {
          __echo__ += matchString2(name[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(name[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __state_length__ = this->state.size();
      __echo__ += "\"state\":[";
      for( uint32_t i = 0; i < __state_length__; i++) {
        if( i == (__state_length__ - 1)) {
          std::stringstream ss_statei; ss_statei << state[i] <<"";
          __echo__ += ss_statei.str();
        } else {
          std::stringstream ss_statei; ss_statei << state[i] <<",";
          __echo__ += ss_statei.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/ContactState"; }
    static std::string getTypeStatic(){ return "controller_msgs/ContactState"; }
    virtual const std::string getMD5() const { return "678afd95d51d5a66befdfa88bb0ec5d9"; }
    static std::string getMD5Static(){ return "678afd95d51d5a66befdfa88bb0ec5d9"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring[] name\nbool[] state\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring[] name\nbool[] state\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::ContactState> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::ContactState const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::ContactState> ContactStatePtr;
typedef std::shared_ptr<mros::controller_msgs::ContactState const> ContactStateConstPtr;

}
}
#endif
