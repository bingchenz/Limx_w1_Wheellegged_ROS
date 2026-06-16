#ifndef _MROS_MSG_actionlib_TestResult_h
#define _MROS_MSG_actionlib_TestResult_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace actionlib
{

  class TestResult : public mros::Msg
  {
    public:
      typedef int32_t _result_type;
      _result_type result;



    TestResult():
      result(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &result, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&result, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((TestResult*)__msg__)->result = mros::json::Number(__root__["result"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_result; ss_result << "\"result\":" << result <<"";
      __echo__ += ss_result.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "actionlib/TestResult"; }
    static std::string getTypeStatic(){ return "actionlib/TestResult"; }
    virtual const std::string getMD5() const { return "034a8e20d6a306665e3a5b340fab3f09"; }
    static std::string getMD5Static(){ return "034a8e20d6a306665e3a5b340fab3f09"; }
    virtual const std::string getDefinition() const { return "int32 result\n"; }
    static std::string getDefinitionStatic(){ return "int32 result\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::actionlib::TestResult> Ptr;
    typedef std::shared_ptr<mros::actionlib::TestResult const> ConstPtr;
  };


typedef std::shared_ptr<mros::actionlib::TestResult> TestResultPtr;
typedef std::shared_ptr<mros::actionlib::TestResult const> TestResultConstPtr;

}
}
#endif
