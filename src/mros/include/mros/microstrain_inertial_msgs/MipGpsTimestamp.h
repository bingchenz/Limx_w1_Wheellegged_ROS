#ifndef _MROS_MSG_microstrain_inertial_msgs_MipGpsTimestamp_h
#define _MROS_MSG_microstrain_inertial_msgs_MipGpsTimestamp_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace microstrain_inertial_msgs
{

  class MipGpsTimestamp : public mros::Msg
  {
    public:
      typedef double _tow_type;
      _tow_type tow;
      typedef uint16_t _week_number_type;
      _week_number_type week_number;



    MipGpsTimestamp():
      tow(0),
      week_number(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &tow, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &week_number, 2);
      __offset__ += 2;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&tow, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&week_number, __inbuffer__ + __offset__, 2);
      __offset__ += 2;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 8;
      __length_ += 2;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((MipGpsTimestamp*)__msg__)->tow = mros::json::Number(__root__["tow"]).Value();
        ((MipGpsTimestamp*)__msg__)->week_number = mros::json::Number(__root__["week_number"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_tow; ss_tow << "\"tow\":" << tow <<",";
      __echo__ += ss_tow.str();
      std::stringstream ss_week_number; ss_week_number << "\"week_number\":" << week_number <<"";
      __echo__ += ss_week_number.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipGpsTimestamp"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipGpsTimestamp"; }
    virtual const std::string getMD5() const { return "88fe807e9d8e1c4b6a051b4ca1d32b50"; }
    static std::string getMD5Static(){ return "88fe807e9d8e1c4b6a051b4ca1d32b50"; }
    virtual const std::string getDefinition() const { return "float64 tow\nuint16 week_number\n"; }
    static std::string getDefinitionStatic(){ return "float64 tow\nuint16 week_number\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGpsTimestamp> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGpsTimestamp const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGpsTimestamp> MipGpsTimestampPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGpsTimestamp const> MipGpsTimestampConstPtr;

}
}
#endif
