#ifndef _MROS_MSG_sensor_msgs_Joy_h
#define _MROS_MSG_sensor_msgs_Joy_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace sensor_msgs
{

  class Joy : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef float _axes_type;
      std::vector<_axes_type> axes;
      typedef int32_t _buttons_type;
      std::vector<_buttons_type> buttons;



    Joy():
      header(),
      axes(0),
      buttons(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __axes_length__ = this->axes.size();
      memcpy(__outbuffer__ + __offset__, &__axes_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->axes.data(), __axes_length__ * 4);
      __offset__ += __axes_length__ * 4;
      uint32_t __buttons_length__ = this->buttons.size();
      memcpy(__outbuffer__ + __offset__, &__buttons_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->buttons.data(), __buttons_length__ * 4);
      __offset__ += __buttons_length__ * 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __axes_length__ = 0; 
      memcpy(&__axes_length__, __inbuffer__ + __offset__, 4);
      this->axes.resize(__axes_length__); 
      __offset__ += 4;
      memcpy(this->axes.data(), __inbuffer__ + __offset__, __axes_length__ * 4);
      __offset__ += __axes_length__ * 4;
      uint32_t __buttons_length__ = 0; 
      memcpy(&__buttons_length__, __inbuffer__ + __offset__, 4);
      this->buttons.resize(__buttons_length__); 
      __offset__ += 4;
      memcpy(this->buttons.data(), __inbuffer__ + __offset__, __buttons_length__ * 4);
      __offset__ += __buttons_length__ * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __axes_length__ = this->axes.size();
      __length_ += 4;
      __length_ += __axes_length__ * 4;
      uint32_t __buttons_length__ = this->buttons.size();
      __length_ += 4;
      __length_ += __buttons_length__ * 4;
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
        ((Joy*)__msg__)->header.parse(&((Joy*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_axes__ = mros::json::Array(__root__["axes"]);
        ((Joy*)__msg__)->axes.resize(__array_axes__.Size()); 
        for( uint32_t i = 0; i < __array_axes__.Size(); i++) {
          ((Joy*)__msg__)->axes[i] = mros::json::Number(__root__["axes"][i]).Value();
        }
        mros::json::Array __array_buttons__ = mros::json::Array(__root__["buttons"]);
        ((Joy*)__msg__)->buttons.resize(__array_buttons__.Size()); 
        for( uint32_t i = 0; i < __array_buttons__.Size(); i++) {
          ((Joy*)__msg__)->buttons[i] = mros::json::Number(__root__["buttons"][i]).Value();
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
      uint32_t __axes_length__ = this->axes.size();
      __echo__ += "\"axes\":[";
      for( uint32_t i = 0; i < __axes_length__; i++) {
        if( i == (__axes_length__ - 1)) {
          std::stringstream ss_axesi; ss_axesi << axes[i] <<"";
          __echo__ += ss_axesi.str();
        } else {
          std::stringstream ss_axesi; ss_axesi << axes[i] <<",";
          __echo__ += ss_axesi.str();
        }
      }
      __echo__ += "],";
      uint32_t __buttons_length__ = this->buttons.size();
      __echo__ += "\"buttons\":[";
      for( uint32_t i = 0; i < __buttons_length__; i++) {
        if( i == (__buttons_length__ - 1)) {
          std::stringstream ss_buttonsi; ss_buttonsi << buttons[i] <<"";
          __echo__ += ss_buttonsi.str();
        } else {
          std::stringstream ss_buttonsi; ss_buttonsi << buttons[i] <<",";
          __echo__ += ss_buttonsi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "sensor_msgs/Joy"; }
    static std::string getTypeStatic(){ return "sensor_msgs/Joy"; }
    virtual const std::string getMD5() const { return "5a9ea5f83505693b71e785041e67a8bb"; }
    static std::string getMD5Static(){ return "5a9ea5f83505693b71e785041e67a8bb"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat32[] axes\nint32[] buttons\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat32[] axes\nint32[] buttons\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::sensor_msgs::Joy> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::Joy const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::Joy> JoyPtr;
typedef std::shared_ptr<mros::sensor_msgs::Joy const> JoyConstPtr;

}
}
#endif
