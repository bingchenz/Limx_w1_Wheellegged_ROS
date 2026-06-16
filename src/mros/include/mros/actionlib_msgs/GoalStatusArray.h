#ifndef _MROS_MSG_actionlib_msgs_GoalStatusArray_h
#define _MROS_MSG_actionlib_msgs_GoalStatusArray_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/actionlib_msgs/GoalStatus.h"

namespace mros
{
namespace actionlib_msgs
{

  class GoalStatusArray : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::actionlib_msgs::GoalStatus _status_list_type;
      std::vector<_status_list_type> status_list;



    GoalStatusArray():
      header(),
      status_list(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __status_list_length__ = this->status_list.size();
      memcpy(__outbuffer__ + __offset__, &__status_list_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __status_list_length__; i++) {
        __offset__ += this->status_list[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __status_list_length__ = 0; 
      memcpy(&__status_list_length__, __inbuffer__ + __offset__, 4);
      this->status_list.resize(__status_list_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __status_list_length__; i++) {
        __offset__ += this->status_list[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __status_list_length__ = this->status_list.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __status_list_length__; i++) {
        __length_ += this->status_list[i].serializedLength();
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
        ((GoalStatusArray*)__msg__)->header.parse(&((GoalStatusArray*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_status_list__ = mros::json::Array(__root__["status_list"]);
        ((GoalStatusArray*)__msg__)->status_list.resize(__array_status_list__.Size()); 
        for( uint32_t i = 0; i < __array_status_list__.Size(); i++) {
          std::stringstream __stream_status_list__;
          mros::json::Writer::Write(__root__["status_list"][i], __stream_status_list__);
          ((GoalStatusArray*)__msg__)->status_list[i].parse(&((GoalStatusArray*)__msg__)->status_list[i], __stream_status_list__.str());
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
      uint32_t __status_list_length__ = this->status_list.size();
      __echo__ += "\"status_list\":[";
      for( uint32_t i = 0; i < __status_list_length__; i++) {
        if( i == (__status_list_length__ - 1)) {
          __echo__ += this->status_list[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->status_list[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "actionlib_msgs/GoalStatusArray"; }
    static std::string getTypeStatic(){ return "actionlib_msgs/GoalStatusArray"; }
    virtual const std::string getMD5() const { return "8b2b82f13216d0a8ea88bd3af735e619"; }
    static std::string getMD5Static(){ return "8b2b82f13216d0a8ea88bd3af735e619"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nactionlib_msgs/GoalStatus[] status_list\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: actionlib_msgs/GoalStatus\nactionlib_msgs/GoalID goal_id\nuint8 status\nuint8 PENDING         = 0\nuint8 ACTIVE          = 1\nuint8 PREEMPTED       = 2\nuint8 SUCCEEDED       = 3\nuint8 ABORTED         = 4\nuint8 REJECTED        = 5\nuint8 PREEMPTING      = 6\nuint8 RECALLING       = 7\nuint8 RECALLED        = 8\nuint8 LOST            = 9\nstring text\n================================================================================\nMSG: actionlib_msgs/GoalID\ntime stamp\nstring id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nactionlib_msgs/GoalStatus[] status_list\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: actionlib_msgs/GoalStatus\nactionlib_msgs/GoalID goal_id\nuint8 status\nuint8 PENDING         = 0\nuint8 ACTIVE          = 1\nuint8 PREEMPTED       = 2\nuint8 SUCCEEDED       = 3\nuint8 ABORTED         = 4\nuint8 REJECTED        = 5\nuint8 PREEMPTING      = 6\nuint8 RECALLING       = 7\nuint8 RECALLED        = 8\nuint8 LOST            = 9\nstring text\n================================================================================\nMSG: actionlib_msgs/GoalID\ntime stamp\nstring id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::actionlib_msgs::GoalStatusArray> Ptr;
    typedef std::shared_ptr<mros::actionlib_msgs::GoalStatusArray const> ConstPtr;
  };


typedef std::shared_ptr<mros::actionlib_msgs::GoalStatusArray> GoalStatusArrayPtr;
typedef std::shared_ptr<mros::actionlib_msgs::GoalStatusArray const> GoalStatusArrayConstPtr;

}
}
#endif
