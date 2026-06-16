#ifndef _MROS_MSG_actionlib_TwoIntsGoal_h
#define _MROS_MSG_actionlib_TwoIntsGoal_h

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

  class TwoIntsGoal : public mros::Msg
  {
    public:
      typedef int64_t _a_type;
      _a_type a;
      typedef int64_t _b_type;
      _b_type b;



    TwoIntsGoal():
      a(0),
      b(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &a, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &b, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&a, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&b, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 8;
      __length_ += 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((TwoIntsGoal*)__msg__)->a = mros::json::Number(__root__["a"]).Value();
        ((TwoIntsGoal*)__msg__)->b = mros::json::Number(__root__["b"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_a; ss_a << "\"a\":" << a <<",";
      __echo__ += ss_a.str();
      std::stringstream ss_b; ss_b << "\"b\":" << b <<"";
      __echo__ += ss_b.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "actionlib/TwoIntsGoal"; }
    static std::string getTypeStatic(){ return "actionlib/TwoIntsGoal"; }
    virtual const std::string getMD5() const { return "36d09b846be0b371c5f190354dd3153e"; }
    static std::string getMD5Static(){ return "36d09b846be0b371c5f190354dd3153e"; }
    virtual const std::string getDefinition() const { return "int64 a\nint64 b\n"; }
    static std::string getDefinitionStatic(){ return "int64 a\nint64 b\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::actionlib::TwoIntsGoal> Ptr;
    typedef std::shared_ptr<mros::actionlib::TwoIntsGoal const> ConstPtr;
  };


typedef std::shared_ptr<mros::actionlib::TwoIntsGoal> TwoIntsGoalPtr;
typedef std::shared_ptr<mros::actionlib::TwoIntsGoal const> TwoIntsGoalConstPtr;

}
}
#endif
