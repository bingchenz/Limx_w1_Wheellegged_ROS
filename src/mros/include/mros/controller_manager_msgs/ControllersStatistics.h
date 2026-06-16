#ifndef _MROS_MSG_controller_manager_msgs_ControllersStatistics_h
#define _MROS_MSG_controller_manager_msgs_ControllersStatistics_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/controller_manager_msgs/ControllerStatistics.h"

namespace mros
{
namespace controller_manager_msgs
{

  class ControllersStatistics : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::controller_manager_msgs::ControllerStatistics _controller_type;
      std::vector<_controller_type> controller;



    ControllersStatistics():
      header(),
      controller(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __controller_length__ = this->controller.size();
      memcpy(__outbuffer__ + __offset__, &__controller_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __controller_length__; i++) {
        __offset__ += this->controller[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __controller_length__ = 0; 
      memcpy(&__controller_length__, __inbuffer__ + __offset__, 4);
      this->controller.resize(__controller_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __controller_length__; i++) {
        __offset__ += this->controller[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __controller_length__ = this->controller.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __controller_length__; i++) {
        __length_ += this->controller[i].serializedLength();
      }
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
        ((ControllersStatistics*)__msg__)->header.parse(&((ControllersStatistics*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_controller__ = mros::json::Array(__root__["controller"]);
        ((ControllersStatistics*)__msg__)->controller.resize(__array_controller__.Size()); 
        for( uint32_t i = 0; i < __array_controller__.Size(); i++) {
          std::stringstream __stream_controller__;
          mros::json::Writer::Write(__root__["controller"][i], __stream_controller__);
          ((ControllersStatistics*)__msg__)->controller[i].parse(&((ControllersStatistics*)__msg__)->controller[i], __stream_controller__.str());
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
      uint32_t __controller_length__ = this->controller.size();
      __echo__ += "\"controller\":[";
      for( uint32_t i = 0; i < __controller_length__; i++) {
        if( i == (__controller_length__ - 1)) {
          __echo__ += this->controller[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->controller[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_manager_msgs/ControllersStatistics"; }
    static std::string getTypeStatic(){ return "controller_manager_msgs/ControllersStatistics"; }
    virtual const std::string getMD5() const { return "a154c347736773e3700d1719105df29d"; }
    static std::string getMD5Static(){ return "a154c347736773e3700d1719105df29d"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ncontroller_manager_msgs/ControllerStatistics[] controller\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: controller_manager_msgs/ControllerStatistics\nstring name\nstring type\ntime timestamp\nbool running\nduration max_time\nduration mean_time\nduration variance_time\nint32 num_control_loop_overruns\ntime time_last_control_loop_overrun\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ncontroller_manager_msgs/ControllerStatistics[] controller\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: controller_manager_msgs/ControllerStatistics\nstring name\nstring type\ntime timestamp\nbool running\nduration max_time\nduration mean_time\nduration variance_time\nint32 num_control_loop_overruns\ntime time_last_control_loop_overrun\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_manager_msgs::ControllersStatistics> Ptr;
    typedef std::shared_ptr<mros::controller_manager_msgs::ControllersStatistics const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_manager_msgs::ControllersStatistics> ControllersStatisticsPtr;
typedef std::shared_ptr<mros::controller_manager_msgs::ControllersStatistics const> ControllersStatisticsConstPtr;

}
}
#endif
