#ifndef _MROS_MSG_actionlib_TestGoal_h
#define _MROS_MSG_actionlib_TestGoal_h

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

  class TestGoal : public mros::Msg
  {
    public:
      typedef int32_t _goal_type;
      _goal_type goal;



    TestGoal():
      goal(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &goal, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&goal, __inbuffer__ + __offset__, 4);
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
        ((TestGoal*)__msg__)->goal = mros::json::Number(__root__["goal"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_goal; ss_goal << "\"goal\":" << goal <<"";
      __echo__ += ss_goal.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "actionlib/TestGoal"; }
    static std::string getTypeStatic(){ return "actionlib/TestGoal"; }
    virtual const std::string getMD5() const { return "18df0149936b7aa95588e3862476ebde"; }
    static std::string getMD5Static(){ return "18df0149936b7aa95588e3862476ebde"; }
    virtual const std::string getDefinition() const { return "int32 goal\n"; }
    static std::string getDefinitionStatic(){ return "int32 goal\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::actionlib::TestGoal> Ptr;
    typedef std::shared_ptr<mros::actionlib::TestGoal const> ConstPtr;
  };


typedef std::shared_ptr<mros::actionlib::TestGoal> TestGoalPtr;
typedef std::shared_ptr<mros::actionlib::TestGoal const> TestGoalConstPtr;

}
}
#endif
