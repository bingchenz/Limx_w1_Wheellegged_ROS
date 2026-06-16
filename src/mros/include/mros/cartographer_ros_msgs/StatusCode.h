#ifndef _MROS_MSG_cartographer_ros_msgs_StatusCode_h
#define _MROS_MSG_cartographer_ros_msgs_StatusCode_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace cartographer_ros_msgs
{

  class StatusCode : public mros::Msg
  {
    public:

      #if defined(_WIN32) && defined(OK)
        #undef OK
      #endif
      #if defined(_WIN32) && defined(CANCELLED)
        #undef CANCELLED
      #endif
      #if defined(_WIN32) && defined(UNKNOWN)
        #undef UNKNOWN
      #endif
      #if defined(_WIN32) && defined(INVALID_ARGUMENT)
        #undef INVALID_ARGUMENT
      #endif
      #if defined(_WIN32) && defined(DEADLINE_EXCEEDED)
        #undef DEADLINE_EXCEEDED
      #endif
      #if defined(_WIN32) && defined(NOT_FOUND)
        #undef NOT_FOUND
      #endif
      #if defined(_WIN32) && defined(ALREADY_EXISTS)
        #undef ALREADY_EXISTS
      #endif
      #if defined(_WIN32) && defined(PERMISSION_DENIED)
        #undef PERMISSION_DENIED
      #endif
      #if defined(_WIN32) && defined(RESOURCE_EXHAUSTED)
        #undef RESOURCE_EXHAUSTED
      #endif
      #if defined(_WIN32) && defined(FAILED_PRECONDITION)
        #undef FAILED_PRECONDITION
      #endif
      #if defined(_WIN32) && defined(ABORTED)
        #undef ABORTED
      #endif
      #if defined(_WIN32) && defined(OUT_OF_RANGE)
        #undef OUT_OF_RANGE
      #endif
      #if defined(_WIN32) && defined(UNIMPLEMENTED)
        #undef UNIMPLEMENTED
      #endif
      #if defined(_WIN32) && defined(INTERNAL)
        #undef INTERNAL
      #endif
      #if defined(_WIN32) && defined(UNAVAILABLE)
        #undef UNAVAILABLE
      #endif
      #if defined(_WIN32) && defined(DATA_LOSS)
        #undef DATA_LOSS
      #endif

      enum { OK = 0 };
      enum { CANCELLED = 1 };
      enum { UNKNOWN = 2 };
      enum { INVALID_ARGUMENT = 3 };
      enum { DEADLINE_EXCEEDED = 4 };
      enum { NOT_FOUND = 5 };
      enum { ALREADY_EXISTS = 6 };
      enum { PERMISSION_DENIED = 7 };
      enum { RESOURCE_EXHAUSTED = 8 };
      enum { FAILED_PRECONDITION = 9 };
      enum { ABORTED = 10 };
      enum { OUT_OF_RANGE = 11 };
      enum { UNIMPLEMENTED = 12 };
      enum { INTERNAL = 13 };
      enum { UNAVAILABLE = 14 };
      enum { DATA_LOSS = 15 };

    StatusCode()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "cartographer_ros_msgs/StatusCode"; }
    static std::string getTypeStatic(){ return "cartographer_ros_msgs/StatusCode"; }
    virtual const std::string getMD5() const { return "90c460dc6da71af1a19af6615a8dc9a4"; }
    static std::string getMD5Static(){ return "90c460dc6da71af1a19af6615a8dc9a4"; }
    virtual const std::string getDefinition() const { return "uint8 OK=0\nuint8 CANCELLED=1\nuint8 UNKNOWN=2\nuint8 INVALID_ARGUMENT=3\nuint8 DEADLINE_EXCEEDED=4\nuint8 NOT_FOUND=5\nuint8 ALREADY_EXISTS=6\nuint8 PERMISSION_DENIED=7\nuint8 RESOURCE_EXHAUSTED=8\nuint8 FAILED_PRECONDITION=9\nuint8 ABORTED=10\nuint8 OUT_OF_RANGE=11\nuint8 UNIMPLEMENTED=12\nuint8 INTERNAL=13\nuint8 UNAVAILABLE=14\nuint8 DATA_LOSS=15\n"; }
    static std::string getDefinitionStatic(){ return "uint8 OK=0\nuint8 CANCELLED=1\nuint8 UNKNOWN=2\nuint8 INVALID_ARGUMENT=3\nuint8 DEADLINE_EXCEEDED=4\nuint8 NOT_FOUND=5\nuint8 ALREADY_EXISTS=6\nuint8 PERMISSION_DENIED=7\nuint8 RESOURCE_EXHAUSTED=8\nuint8 FAILED_PRECONDITION=9\nuint8 ABORTED=10\nuint8 OUT_OF_RANGE=11\nuint8 UNIMPLEMENTED=12\nuint8 INTERNAL=13\nuint8 UNAVAILABLE=14\nuint8 DATA_LOSS=15\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::StatusCode> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::StatusCode const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::StatusCode> StatusCodePtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::StatusCode const> StatusCodeConstPtr;

}
}
#endif
