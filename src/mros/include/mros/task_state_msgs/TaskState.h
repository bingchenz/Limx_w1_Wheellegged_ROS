#ifndef _MROS_MSG_task_state_msgs_TaskState_h
#define _MROS_MSG_task_state_msgs_TaskState_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace task_state_msgs
{

  class TaskState : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef int8_t _state_type;
      _state_type state;
      typedef std::string _data_type;
      _data_type data;

      #if defined(_WIN32) && defined(TASK_STATE_RUNNING)
        #undef TASK_STATE_RUNNING
      #endif
      #if defined(_WIN32) && defined(TASK_STATE_PAUSED)
        #undef TASK_STATE_PAUSED
      #endif
      #if defined(_WIN32) && defined(TASK_STATE_CANCELED)
        #undef TASK_STATE_CANCELED
      #endif
      #if defined(_WIN32) && defined(TASK_STATE_FINISHED)
        #undef TASK_STATE_FINISHED
      #endif
      #if defined(_WIN32) && defined(TASK_STATE_CHECK_VERSION)
        #undef TASK_STATE_CHECK_VERSION
      #endif
      #if defined(_WIN32) && defined(TASK_STATE_DOWNLOADING)
        #undef TASK_STATE_DOWNLOADING
      #endif
      #if defined(_WIN32) && defined(TASK_STATE_DOWNLOAD_FINISHED)
        #undef TASK_STATE_DOWNLOAD_FINISHED
      #endif
      #if defined(_WIN32) && defined(TASK_STATE_UPGRADING)
        #undef TASK_STATE_UPGRADING
      #endif
      #if defined(_WIN32) && defined(TASK_STATE_RESTART_SERVICE)
        #undef TASK_STATE_RESTART_SERVICE
      #endif
      #if defined(_WIN32) && defined(TASK_STATE_UPGRAD_FINISHED)
        #undef TASK_STATE_UPGRAD_FINISHED
      #endif
      #if defined(_WIN32) && defined(TASK_STATE_UPGRAD_FAILED)
        #undef TASK_STATE_UPGRAD_FAILED
      #endif

      enum { TASK_STATE_RUNNING =  0  };
      enum { TASK_STATE_PAUSED =  1  };
      enum { TASK_STATE_CANCELED =  2  };
      enum { TASK_STATE_FINISHED =  3  };
      enum { TASK_STATE_CHECK_VERSION =  4   };
      enum { TASK_STATE_DOWNLOADING =  5   };
      enum { TASK_STATE_DOWNLOAD_FINISHED =  6   };
      enum { TASK_STATE_UPGRADING =  7   };
      enum { TASK_STATE_RESTART_SERVICE =  8   };
      enum { TASK_STATE_UPGRAD_FINISHED =  9   };
      enum { TASK_STATE_UPGRAD_FAILED =  10  };

    TaskState():
      header(),
      state(0),
      data("")
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &state, 1);
      __offset__ += 1;
      uint32_t __length_data__ = this->data.size();
      memcpy(__outbuffer__ + __offset__, &__length_data__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->data.c_str(), __length_data__);
      __offset__ += __length_data__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&state, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      uint32_t __length_data__ = 0;
      memcpy(&__length_data__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->data.assign((const char*)&__inbuffer__[__offset__], __length_data__);
      __offset__ += __length_data__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 1;
      uint32_t __length_data__ = this->data.size();
      __length_ += 4;
      __length_ += __length_data__;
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
        ((TaskState*)__msg__)->header.parse(&((TaskState*)__msg__)->header, __stream_header__.str());
        ((TaskState*)__msg__)->state = mros::json::Number(__root__["state"]).Value();
        ((TaskState*)__msg__)->data = mros::json::String(__root__["data"]).Value();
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
      std::stringstream ss_state; ss_state << "\"state\":" << (int16_t)state <<",";
      __echo__ += ss_state.str();
      __echo__ += "\"data\":";
      __echo__ += matchString2(data);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "task_state_msgs/TaskState"; }
    static std::string getTypeStatic(){ return "task_state_msgs/TaskState"; }
    virtual const std::string getMD5() const { return "12e2b939762eccd12758c38a0293b215"; }
    static std::string getMD5Static(){ return "12e2b939762eccd12758c38a0293b215"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nint8 TASK_STATE_RUNNING  = 0\nint8 TASK_STATE_PAUSED   = 1\nint8 TASK_STATE_CANCELED = 2\nint8 TASK_STATE_FINISHED = 3\nint8 TASK_STATE_CHECK_VERSION     = 4\nint8 TASK_STATE_DOWNLOADING       = 5\nint8 TASK_STATE_DOWNLOAD_FINISHED = 6\nint8 TASK_STATE_UPGRADING         = 7\nint8 TASK_STATE_RESTART_SERVICE   = 8\nint8 TASK_STATE_UPGRAD_FINISHED   = 9\nint8 TASK_STATE_UPGRAD_FAILED     = 10\nint8 state\nstring data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nint8 TASK_STATE_RUNNING  = 0\nint8 TASK_STATE_PAUSED   = 1\nint8 TASK_STATE_CANCELED = 2\nint8 TASK_STATE_FINISHED = 3\nint8 TASK_STATE_CHECK_VERSION     = 4\nint8 TASK_STATE_DOWNLOADING       = 5\nint8 TASK_STATE_DOWNLOAD_FINISHED = 6\nint8 TASK_STATE_UPGRADING         = 7\nint8 TASK_STATE_RESTART_SERVICE   = 8\nint8 TASK_STATE_UPGRAD_FINISHED   = 9\nint8 TASK_STATE_UPGRAD_FAILED     = 10\nint8 state\nstring data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::task_state_msgs::TaskState> Ptr;
    typedef std::shared_ptr<mros::task_state_msgs::TaskState const> ConstPtr;
  };


typedef std::shared_ptr<mros::task_state_msgs::TaskState> TaskStatePtr;
typedef std::shared_ptr<mros::task_state_msgs::TaskState const> TaskStateConstPtr;

}
}
#endif
