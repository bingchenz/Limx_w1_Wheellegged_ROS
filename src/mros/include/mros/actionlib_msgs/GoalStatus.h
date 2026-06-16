#ifndef _MROS_MSG_actionlib_msgs_GoalStatus_h
#define _MROS_MSG_actionlib_msgs_GoalStatus_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/actionlib_msgs/GoalID.h"

namespace mros
{
namespace actionlib_msgs
{

  class GoalStatus : public mros::Msg
  {
    public:
      typedef mros::actionlib_msgs::GoalID _goal_id_type;
      _goal_id_type goal_id;
      typedef uint8_t _status_type;
      _status_type status;
      typedef std::string _text_type;
      _text_type text;

      #if defined(_WIN32) && defined(PENDING)
        #undef PENDING
      #endif
      #if defined(_WIN32) && defined(ACTIVE)
        #undef ACTIVE
      #endif
      #if defined(_WIN32) && defined(PREEMPTED)
        #undef PREEMPTED
      #endif
      #if defined(_WIN32) && defined(SUCCEEDED)
        #undef SUCCEEDED
      #endif
      #if defined(_WIN32) && defined(ABORTED)
        #undef ABORTED
      #endif
      #if defined(_WIN32) && defined(REJECTED)
        #undef REJECTED
      #endif
      #if defined(_WIN32) && defined(PREEMPTING)
        #undef PREEMPTING
      #endif
      #if defined(_WIN32) && defined(RECALLING)
        #undef RECALLING
      #endif
      #if defined(_WIN32) && defined(RECALLED)
        #undef RECALLED
      #endif
      #if defined(_WIN32) && defined(LOST)
        #undef LOST
      #endif

      enum { PENDING =  0    };
      enum { ACTIVE =  1    };
      enum { PREEMPTED =  2    };
      enum { SUCCEEDED =  3    };
      enum { ABORTED =  4    };
      enum { REJECTED =  5    };
      enum { PREEMPTING =  6    };
      enum { RECALLING =  7    };
      enum { RECALLED =  8    };
      enum { LOST =  9    };

    GoalStatus():
      goal_id(),
      status(0),
      text("")
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->goal_id.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &status, 1);
      __offset__ += 1;
      uint32_t __length_text__ = this->text.size();
      memcpy(__outbuffer__ + __offset__, &__length_text__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->text.c_str(), __length_text__);
      __offset__ += __length_text__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->goal_id.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&status, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      uint32_t __length_text__ = 0;
      memcpy(&__length_text__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->text.assign((const char*)&__inbuffer__[__offset__], __length_text__);
      __offset__ += __length_text__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->goal_id.serializedLength();
      __length_ += 1;
      uint32_t __length_text__ = this->text.size();
      __length_ += 4;
      __length_ += __length_text__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_goal_id__;
        mros::json::Writer::Write(__root__["goal_id"], __stream_goal_id__);
        ((GoalStatus*)__msg__)->goal_id.parse(&((GoalStatus*)__msg__)->goal_id, __stream_goal_id__.str());
        ((GoalStatus*)__msg__)->status = mros::json::Number(__root__["status"]).Value();
        ((GoalStatus*)__msg__)->text = mros::json::String(__root__["text"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"goal_id\":";
      __echo__ += this->goal_id.echo();
      __echo__ += ",";
      std::stringstream ss_status; ss_status << "\"status\":" << (uint16_t)status <<",";
      __echo__ += ss_status.str();
      __echo__ += "\"text\":";
      __echo__ += matchString2(text);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "actionlib_msgs/GoalStatus"; }
    static std::string getTypeStatic(){ return "actionlib_msgs/GoalStatus"; }
    virtual const std::string getMD5() const { return "d388f9b87b3c471f784434d671988d4a"; }
    static std::string getMD5Static(){ return "d388f9b87b3c471f784434d671988d4a"; }
    virtual const std::string getDefinition() const { return "actionlib_msgs/GoalID goal_id\nuint8 status\nuint8 PENDING         = 0\nuint8 ACTIVE          = 1\nuint8 PREEMPTED       = 2\nuint8 SUCCEEDED       = 3\nuint8 ABORTED         = 4\nuint8 REJECTED        = 5\nuint8 PREEMPTING      = 6\nuint8 RECALLING       = 7\nuint8 RECALLED        = 8\nuint8 LOST            = 9\nstring text\n================================================================================\nMSG: actionlib_msgs/GoalID\ntime stamp\nstring id\n"; }
    static std::string getDefinitionStatic(){ return "actionlib_msgs/GoalID goal_id\nuint8 status\nuint8 PENDING         = 0\nuint8 ACTIVE          = 1\nuint8 PREEMPTED       = 2\nuint8 SUCCEEDED       = 3\nuint8 ABORTED         = 4\nuint8 REJECTED        = 5\nuint8 PREEMPTING      = 6\nuint8 RECALLING       = 7\nuint8 RECALLED        = 8\nuint8 LOST            = 9\nstring text\n================================================================================\nMSG: actionlib_msgs/GoalID\ntime stamp\nstring id\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::actionlib_msgs::GoalStatus> Ptr;
    typedef std::shared_ptr<mros::actionlib_msgs::GoalStatus const> ConstPtr;
  };


typedef std::shared_ptr<mros::actionlib_msgs::GoalStatus> GoalStatusPtr;
typedef std::shared_ptr<mros::actionlib_msgs::GoalStatus const> GoalStatusConstPtr;

}
}
#endif
