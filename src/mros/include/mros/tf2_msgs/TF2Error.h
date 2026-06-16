#ifndef _MROS_MSG_tf2_msgs_TF2Error_h
#define _MROS_MSG_tf2_msgs_TF2Error_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace tf2_msgs
{

  class TF2Error : public mros::Msg
  {
    public:
      typedef uint8_t _error_type;
      _error_type error;
      typedef std::string _error_string_type;
      _error_string_type error_string;

      #if defined(_WIN32) && defined(NO_ERROR)
        #undef NO_ERROR
      #endif
      #if defined(_WIN32) && defined(LOOKUP_ERROR)
        #undef LOOKUP_ERROR
      #endif
      #if defined(_WIN32) && defined(CONNECTIVITY_ERROR)
        #undef CONNECTIVITY_ERROR
      #endif
      #if defined(_WIN32) && defined(EXTRAPOLATION_ERROR)
        #undef EXTRAPOLATION_ERROR
      #endif
      #if defined(_WIN32) && defined(INVALID_ARGUMENT_ERROR)
        #undef INVALID_ARGUMENT_ERROR
      #endif
      #if defined(_WIN32) && defined(TIMEOUT_ERROR)
        #undef TIMEOUT_ERROR
      #endif
      #if defined(_WIN32) && defined(TRANSFORM_ERROR)
        #undef TRANSFORM_ERROR
      #endif

      enum { NO_ERROR =  0 };
      enum { LOOKUP_ERROR =  1 };
      enum { CONNECTIVITY_ERROR =  2 };
      enum { EXTRAPOLATION_ERROR =  3 };
      enum { INVALID_ARGUMENT_ERROR =  4 };
      enum { TIMEOUT_ERROR =  5 };
      enum { TRANSFORM_ERROR =  6 };

    TF2Error():
      error(0),
      error_string("")
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &error, 1);
      __offset__ += 1;
      uint32_t __length_error_string__ = this->error_string.size();
      memcpy(__outbuffer__ + __offset__, &__length_error_string__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->error_string.c_str(), __length_error_string__);
      __offset__ += __length_error_string__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&error, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      uint32_t __length_error_string__ = 0;
      memcpy(&__length_error_string__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->error_string.assign((const char*)&__inbuffer__[__offset__], __length_error_string__);
      __offset__ += __length_error_string__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 1;
      uint32_t __length_error_string__ = this->error_string.size();
      __length_ += 4;
      __length_ += __length_error_string__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((TF2Error*)__msg__)->error = mros::json::Number(__root__["error"]).Value();
        ((TF2Error*)__msg__)->error_string = mros::json::String(__root__["error_string"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_error; ss_error << "\"error\":" << (uint16_t)error <<",";
      __echo__ += ss_error.str();
      __echo__ += "\"error_string\":";
      __echo__ += matchString2(error_string);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "tf2_msgs/TF2Error"; }
    static std::string getTypeStatic(){ return "tf2_msgs/TF2Error"; }
    virtual const std::string getMD5() const { return "bc6848fd6fd750c92e38575618a4917d"; }
    static std::string getMD5Static(){ return "bc6848fd6fd750c92e38575618a4917d"; }
    virtual const std::string getDefinition() const { return "uint8 NO_ERROR = 0\nuint8 LOOKUP_ERROR = 1\nuint8 CONNECTIVITY_ERROR = 2\nuint8 EXTRAPOLATION_ERROR = 3\nuint8 INVALID_ARGUMENT_ERROR = 4\nuint8 TIMEOUT_ERROR = 5\nuint8 TRANSFORM_ERROR = 6\nuint8 error\nstring error_string\n"; }
    static std::string getDefinitionStatic(){ return "uint8 NO_ERROR = 0\nuint8 LOOKUP_ERROR = 1\nuint8 CONNECTIVITY_ERROR = 2\nuint8 EXTRAPOLATION_ERROR = 3\nuint8 INVALID_ARGUMENT_ERROR = 4\nuint8 TIMEOUT_ERROR = 5\nuint8 TRANSFORM_ERROR = 6\nuint8 error\nstring error_string\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::tf2_msgs::TF2Error> Ptr;
    typedef std::shared_ptr<mros::tf2_msgs::TF2Error const> ConstPtr;
  };


typedef std::shared_ptr<mros::tf2_msgs::TF2Error> TF2ErrorPtr;
typedef std::shared_ptr<mros::tf2_msgs::TF2Error const> TF2ErrorConstPtr;

}
}
#endif
