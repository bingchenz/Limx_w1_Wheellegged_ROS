#ifndef _MROS_MSG_sensor_msgs_JoyH16_h
#define _MROS_MSG_sensor_msgs_JoyH16_h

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

  class JoyH16 : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef uint16_t _axes_type;
      std::vector<_axes_type> axes;
      typedef uint16_t _sws_type;
      std::vector<_sws_type> sws;
      typedef uint16_t _auxs_type;
      std::vector<_auxs_type> auxs;
      typedef bool _buttons_type;
      std::vector<_buttons_type> buttons;

      #if defined(_WIN32) && defined(SW_UP)
        #undef SW_UP
      #endif
      #if defined(_WIN32) && defined(SW_MID)
        #undef SW_MID
      #endif
      #if defined(_WIN32) && defined(SW_DOWN)
        #undef SW_DOWN
      #endif
      #if defined(_WIN32) && defined(AXES_MAX)
        #undef AXES_MAX
      #endif
      #if defined(_WIN32) && defined(AXES_MID)
        #undef AXES_MID
      #endif
      #if defined(_WIN32) && defined(AXES_MIN)
        #undef AXES_MIN
      #endif

      enum { SW_UP =  1950 };
      enum { SW_MID =  1500 };
      enum { SW_DOWN =  1050 };
      enum { AXES_MAX =  1950 };
      enum { AXES_MID =  1500 };
      enum { AXES_MIN =  1050 };

    JoyH16():
      header(),
      axes(0),
      sws(0),
      auxs(0),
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
      memcpy(__outbuffer__ + __offset__, this->axes.data(), __axes_length__ * 2);
      __offset__ += __axes_length__ * 2;
      uint32_t __sws_length__ = this->sws.size();
      memcpy(__outbuffer__ + __offset__, &__sws_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->sws.data(), __sws_length__ * 2);
      __offset__ += __sws_length__ * 2;
      uint32_t __auxs_length__ = this->auxs.size();
      memcpy(__outbuffer__ + __offset__, &__auxs_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->auxs.data(), __auxs_length__ * 2);
      __offset__ += __auxs_length__ * 2;
      uint32_t __buttons_length__ = this->buttons.size();
      memcpy(__outbuffer__ + __offset__, &__buttons_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __buttons_length__; i++) {
        union {
          bool real__;
          uint8_t base__;
        } __u_buttonsi__;
        __u_buttonsi__.real__ = this->buttons[i];
        *(__outbuffer__ + __offset__ + 0) = (__u_buttonsi__.base__ >> (8 * 0)) & 0xFF;
        __offset__ += 1;
      }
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
      memcpy(this->axes.data(), __inbuffer__ + __offset__, __axes_length__ * 2);
      __offset__ += __axes_length__ * 2;
      uint32_t __sws_length__ = 0; 
      memcpy(&__sws_length__, __inbuffer__ + __offset__, 4);
      this->sws.resize(__sws_length__); 
      __offset__ += 4;
      memcpy(this->sws.data(), __inbuffer__ + __offset__, __sws_length__ * 2);
      __offset__ += __sws_length__ * 2;
      uint32_t __auxs_length__ = 0; 
      memcpy(&__auxs_length__, __inbuffer__ + __offset__, 4);
      this->auxs.resize(__auxs_length__); 
      __offset__ += 4;
      memcpy(this->auxs.data(), __inbuffer__ + __offset__, __auxs_length__ * 2);
      __offset__ += __auxs_length__ * 2;
      uint32_t __buttons_length__ = 0; 
      memcpy(&__buttons_length__, __inbuffer__ + __offset__, 4);
      this->buttons.resize(__buttons_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __buttons_length__; i++) {
        union {
          bool real__;
          uint8_t base__;
        } __u_buttonsi__;
        __u_buttonsi__.base__ = 0;
        __u_buttonsi__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
        this->buttons[i] = __u_buttonsi__.real__;
        __offset__ += 1;
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __axes_length__ = this->axes.size();
      __length_ += 4;
      __length_ += __axes_length__ * 2;
      uint32_t __sws_length__ = this->sws.size();
      __length_ += 4;
      __length_ += __sws_length__ * 2;
      uint32_t __auxs_length__ = this->auxs.size();
      __length_ += 4;
      __length_ += __auxs_length__ * 2;
      uint32_t __buttons_length__ = this->buttons.size();
      __length_ += 4;
      __length_ += __buttons_length__ * 1;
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
        ((JoyH16*)__msg__)->header.parse(&((JoyH16*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_axes__ = mros::json::Array(__root__["axes"]);
        ((JoyH16*)__msg__)->axes.resize(__array_axes__.Size()); 
        for( uint32_t i = 0; i < __array_axes__.Size(); i++) {
          ((JoyH16*)__msg__)->axes[i] = mros::json::Number(__root__["axes"][i]).Value();
        }
        mros::json::Array __array_sws__ = mros::json::Array(__root__["sws"]);
        ((JoyH16*)__msg__)->sws.resize(__array_sws__.Size()); 
        for( uint32_t i = 0; i < __array_sws__.Size(); i++) {
          ((JoyH16*)__msg__)->sws[i] = mros::json::Number(__root__["sws"][i]).Value();
        }
        mros::json::Array __array_auxs__ = mros::json::Array(__root__["auxs"]);
        ((JoyH16*)__msg__)->auxs.resize(__array_auxs__.Size()); 
        for( uint32_t i = 0; i < __array_auxs__.Size(); i++) {
          ((JoyH16*)__msg__)->auxs[i] = mros::json::Number(__root__["auxs"][i]).Value();
        }
        mros::json::Array __array_buttons__ = mros::json::Array(__root__["buttons"]);
        ((JoyH16*)__msg__)->buttons.resize(__array_buttons__.Size()); 
        for( uint32_t i = 0; i < __array_buttons__.Size(); i++) {
          ((JoyH16*)__msg__)->buttons[i] = mros::json::Number(__root__["buttons"][i]).Value();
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
      uint32_t __sws_length__ = this->sws.size();
      __echo__ += "\"sws\":[";
      for( uint32_t i = 0; i < __sws_length__; i++) {
        if( i == (__sws_length__ - 1)) {
          std::stringstream ss_swsi; ss_swsi << sws[i] <<"";
          __echo__ += ss_swsi.str();
        } else {
          std::stringstream ss_swsi; ss_swsi << sws[i] <<",";
          __echo__ += ss_swsi.str();
        }
      }
      __echo__ += "],";
      uint32_t __auxs_length__ = this->auxs.size();
      __echo__ += "\"auxs\":[";
      for( uint32_t i = 0; i < __auxs_length__; i++) {
        if( i == (__auxs_length__ - 1)) {
          std::stringstream ss_auxsi; ss_auxsi << auxs[i] <<"";
          __echo__ += ss_auxsi.str();
        } else {
          std::stringstream ss_auxsi; ss_auxsi << auxs[i] <<",";
          __echo__ += ss_auxsi.str();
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
    virtual const std::string getType() const { return "sensor_msgs/JoyH16"; }
    static std::string getTypeStatic(){ return "sensor_msgs/JoyH16"; }
    virtual const std::string getMD5() const { return "c65ce9204f033c8f40297b950337e517"; }
    static std::string getMD5Static(){ return "c65ce9204f033c8f40297b950337e517"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nuint16[] axes\nuint16[] sws\nuint16[] auxs\nbool[] buttons\nuint16 SW_UP   = 1950\nuint16 SW_MID  = 1500\nuint16 SW_DOWN = 1050\nuint16 AXES_MAX = 1950\nuint16 AXES_MID = 1500\nuint16 AXES_MIN = 1050\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nuint16[] axes\nuint16[] sws\nuint16[] auxs\nbool[] buttons\nuint16 SW_UP   = 1950\nuint16 SW_MID  = 1500\nuint16 SW_DOWN = 1050\nuint16 AXES_MAX = 1950\nuint16 AXES_MID = 1500\nuint16 AXES_MIN = 1050\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::sensor_msgs::JoyH16> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::JoyH16 const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::JoyH16> JoyH16Ptr;
typedef std::shared_ptr<mros::sensor_msgs::JoyH16 const> JoyH16ConstPtr;

}
}
#endif
