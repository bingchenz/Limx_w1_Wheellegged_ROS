#ifndef _MROS_MSG_actionlib_TwoIntsResult_h
#define _MROS_MSG_actionlib_TwoIntsResult_h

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

  class TwoIntsResult : public mros::Msg
  {
    public:
      typedef int64_t _sum_type;
      _sum_type sum;



    TwoIntsResult():
      sum(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &sum, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&sum, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((TwoIntsResult*)__msg__)->sum = mros::json::Number(__root__["sum"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_sum; ss_sum << "\"sum\":" << sum <<"";
      __echo__ += ss_sum.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "actionlib/TwoIntsResult"; }
    static std::string getTypeStatic(){ return "actionlib/TwoIntsResult"; }
    virtual const std::string getMD5() const { return "b88405221c77b1878a3cbbfff53428d7"; }
    static std::string getMD5Static(){ return "b88405221c77b1878a3cbbfff53428d7"; }
    virtual const std::string getDefinition() const { return "int64 sum\n"; }
    static std::string getDefinitionStatic(){ return "int64 sum\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::actionlib::TwoIntsResult> Ptr;
    typedef std::shared_ptr<mros::actionlib::TwoIntsResult const> ConstPtr;
  };


typedef std::shared_ptr<mros::actionlib::TwoIntsResult> TwoIntsResultPtr;
typedef std::shared_ptr<mros::actionlib::TwoIntsResult const> TwoIntsResultConstPtr;

}
}
#endif
