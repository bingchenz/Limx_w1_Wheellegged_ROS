#ifndef _MROS_MSG_actionlib_TestRequestGoal_h
#define _MROS_MSG_actionlib_TestRequestGoal_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/os/duration.h"

namespace mros
{
namespace actionlib
{

  class TestRequestGoal : public mros::Msg
  {
    public:
      typedef int32_t _terminate_status_type;
      _terminate_status_type terminate_status;
      typedef bool _ignore_cancel_type;
      _ignore_cancel_type ignore_cancel;
      typedef std::string _result_text_type;
      _result_text_type result_text;
      typedef int32_t _the_result_type;
      _the_result_type the_result;
      typedef bool _is_simple_client_type;
      _is_simple_client_type is_simple_client;
      typedef mros::Duration _delay_accept_type;
      _delay_accept_type delay_accept;
      typedef mros::Duration _delay_terminate_type;
      _delay_terminate_type delay_terminate;
      typedef mros::Duration _pause_status_type;
      _pause_status_type pause_status;

      #if defined(_WIN32) && defined(TERMINATE_SUCCESS)
        #undef TERMINATE_SUCCESS
      #endif
      #if defined(_WIN32) && defined(TERMINATE_ABORTED)
        #undef TERMINATE_ABORTED
      #endif
      #if defined(_WIN32) && defined(TERMINATE_REJECTED)
        #undef TERMINATE_REJECTED
      #endif
      #if defined(_WIN32) && defined(TERMINATE_LOSE)
        #undef TERMINATE_LOSE
      #endif
      #if defined(_WIN32) && defined(TERMINATE_DROP)
        #undef TERMINATE_DROP
      #endif
      #if defined(_WIN32) && defined(TERMINATE_EXCEPTION)
        #undef TERMINATE_EXCEPTION
      #endif

      enum { TERMINATE_SUCCESS =  0 };
      enum { TERMINATE_ABORTED =  1 };
      enum { TERMINATE_REJECTED =  2 };
      enum { TERMINATE_LOSE =  3 };
      enum { TERMINATE_DROP =  4 };
      enum { TERMINATE_EXCEPTION =  5 };

    TestRequestGoal():
      terminate_status(0),
      ignore_cancel(0),
      result_text(""),
      the_result(0),
      is_simple_client(0),
      delay_accept(),
      delay_terminate(),
      pause_status()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &terminate_status, 4);
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_ignore_cancel__;
      __u_ignore_cancel__.real__ = this->ignore_cancel;
      *(__outbuffer__ + __offset__ + 0) = (__u_ignore_cancel__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      uint32_t __length_result_text__ = this->result_text.size();
      memcpy(__outbuffer__ + __offset__, &__length_result_text__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->result_text.c_str(), __length_result_text__);
      __offset__ += __length_result_text__;
      memcpy(__outbuffer__ + __offset__, &the_result, 4);
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_is_simple_client__;
      __u_is_simple_client__.real__ = this->is_simple_client;
      *(__outbuffer__ + __offset__ + 0) = (__u_is_simple_client__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &delay_accept.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &delay_accept.nsec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &delay_terminate.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &delay_terminate.nsec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &pause_status.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &pause_status.nsec, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&terminate_status, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_ignore_cancel__;
      __u_ignore_cancel__.base__ = 0;
      __u_ignore_cancel__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->ignore_cancel = __u_ignore_cancel__.real__;
      __offset__ += 1;
      uint32_t __length_result_text__ = 0;
      memcpy(&__length_result_text__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->result_text.assign((const char*)&__inbuffer__[__offset__], __length_result_text__);
      __offset__ += __length_result_text__;
      memcpy(&the_result, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_is_simple_client__;
      __u_is_simple_client__.base__ = 0;
      __u_is_simple_client__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->is_simple_client = __u_is_simple_client__.real__;
      __offset__ += 1;
      memcpy(&delay_accept.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&delay_accept.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&delay_terminate.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&delay_terminate.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&pause_status.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&pause_status.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      uint32_t __length_result_text__ = this->result_text.size();
      __length_ += 4;
      __length_ += __length_result_text__;
      __length_ += 4;
      __length_ += 1;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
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
        ((TestRequestGoal*)__msg__)->terminate_status = mros::json::Number(__root__["terminate_status"]).Value();
        ((TestRequestGoal*)__msg__)->ignore_cancel = mros::json::Number(__root__["ignore_cancel"]).Value();
        ((TestRequestGoal*)__msg__)->result_text = mros::json::String(__root__["result_text"]).Value();
        ((TestRequestGoal*)__msg__)->the_result = mros::json::Number(__root__["the_result"]).Value();
        ((TestRequestGoal*)__msg__)->is_simple_client = mros::json::Number(__root__["is_simple_client"]).Value();
        ((TestRequestGoal*)__msg__)->delay_accept.sec = mros::json::Number(__root__["delay_accept"]["sec"]).Value();
        ((TestRequestGoal*)__msg__)->delay_accept.nsec = mros::json::Number(__root__["delay_accept"]["nsec"]).Value();
        ((TestRequestGoal*)__msg__)->delay_terminate.sec = mros::json::Number(__root__["delay_terminate"]["sec"]).Value();
        ((TestRequestGoal*)__msg__)->delay_terminate.nsec = mros::json::Number(__root__["delay_terminate"]["nsec"]).Value();
        ((TestRequestGoal*)__msg__)->pause_status.sec = mros::json::Number(__root__["pause_status"]["sec"]).Value();
        ((TestRequestGoal*)__msg__)->pause_status.nsec = mros::json::Number(__root__["pause_status"]["nsec"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_terminate_status; ss_terminate_status << "\"terminate_status\":" << terminate_status <<",";
      __echo__ += ss_terminate_status.str();
      std::stringstream ss_ignore_cancel; ss_ignore_cancel << "\"ignore_cancel\":" << ignore_cancel <<",";
      __echo__ += ss_ignore_cancel.str();
      __echo__ += "\"result_text\":";
      __echo__ += matchString2(result_text);
      __echo__ += ",";
      std::stringstream ss_the_result; ss_the_result << "\"the_result\":" << the_result <<",";
      __echo__ += ss_the_result.str();
      std::stringstream ss_is_simple_client; ss_is_simple_client << "\"is_simple_client\":" << is_simple_client <<",";
      __echo__ += ss_is_simple_client.str();
      std::stringstream ss_delay_accept;
      ss_delay_accept << "\"delay_accept\":{\"sec\":" << delay_accept.sec;
      ss_delay_accept << ",\"nsec\":" << delay_accept.nsec << "},";
      __echo__ += ss_delay_accept.str();
      std::stringstream ss_delay_terminate;
      ss_delay_terminate << "\"delay_terminate\":{\"sec\":" << delay_terminate.sec;
      ss_delay_terminate << ",\"nsec\":" << delay_terminate.nsec << "},";
      __echo__ += ss_delay_terminate.str();
      std::stringstream ss_pause_status;
      ss_pause_status << "\"pause_status\":{\"sec\":" << pause_status.sec;
      ss_pause_status << ",\"nsec\":" << pause_status.nsec << "}";
      __echo__ += ss_pause_status.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "actionlib/TestRequestGoal"; }
    static std::string getTypeStatic(){ return "actionlib/TestRequestGoal"; }
    virtual const std::string getMD5() const { return "db5d00ba98302d6c6dd3737e9a03ceea"; }
    static std::string getMD5Static(){ return "db5d00ba98302d6c6dd3737e9a03ceea"; }
    virtual const std::string getDefinition() const { return "int32 TERMINATE_SUCCESS = 0\nint32 TERMINATE_ABORTED = 1\nint32 TERMINATE_REJECTED = 2\nint32 TERMINATE_LOSE = 3\nint32 TERMINATE_DROP = 4\nint32 TERMINATE_EXCEPTION = 5\nint32 terminate_status\nbool ignore_cancel\nstring result_text\nint32 the_result\nbool is_simple_client\nduration delay_accept\nduration delay_terminate\nduration pause_status\n"; }
    static std::string getDefinitionStatic(){ return "int32 TERMINATE_SUCCESS = 0\nint32 TERMINATE_ABORTED = 1\nint32 TERMINATE_REJECTED = 2\nint32 TERMINATE_LOSE = 3\nint32 TERMINATE_DROP = 4\nint32 TERMINATE_EXCEPTION = 5\nint32 terminate_status\nbool ignore_cancel\nstring result_text\nint32 the_result\nbool is_simple_client\nduration delay_accept\nduration delay_terminate\nduration pause_status\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::actionlib::TestRequestGoal> Ptr;
    typedef std::shared_ptr<mros::actionlib::TestRequestGoal const> ConstPtr;
  };


typedef std::shared_ptr<mros::actionlib::TestRequestGoal> TestRequestGoalPtr;
typedef std::shared_ptr<mros::actionlib::TestRequestGoal const> TestRequestGoalConstPtr;

}
}
#endif
