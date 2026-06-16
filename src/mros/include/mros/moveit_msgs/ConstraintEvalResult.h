#ifndef _MROS_MSG_moveit_msgs_ConstraintEvalResult_h
#define _MROS_MSG_moveit_msgs_ConstraintEvalResult_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace moveit_msgs
{

  class ConstraintEvalResult : public mros::Msg
  {
    public:
      typedef bool _result_type;
      _result_type result;
      typedef double _distance_type;
      _distance_type distance;



    ConstraintEvalResult():
      result(0),
      distance(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      union {
        bool real__;
        uint8_t base__;
      } __u_result__;
      __u_result__.real__ = this->result;
      *(__outbuffer__ + __offset__ + 0) = (__u_result__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &distance, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      union {
        bool real__;
        uint8_t base__;
      } __u_result__;
      __u_result__.base__ = 0;
      __u_result__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->result = __u_result__.real__;
      __offset__ += 1;
      memcpy(&distance, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 1;
      __length_ += 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((ConstraintEvalResult*)__msg__)->result = mros::json::Number(__root__["result"]).Value();
        ((ConstraintEvalResult*)__msg__)->distance = mros::json::Number(__root__["distance"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_result; ss_result << "\"result\":" << result <<",";
      __echo__ += ss_result.str();
      std::stringstream ss_distance; ss_distance << "\"distance\":" << distance <<"";
      __echo__ += ss_distance.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/ConstraintEvalResult"; }
    static std::string getTypeStatic(){ return "moveit_msgs/ConstraintEvalResult"; }
    virtual const std::string getMD5() const { return "093643083d24f6488cb5a868bd47c090"; }
    static std::string getMD5Static(){ return "093643083d24f6488cb5a868bd47c090"; }
    virtual const std::string getDefinition() const { return "bool result\nfloat64 distance\n"; }
    static std::string getDefinitionStatic(){ return "bool result\nfloat64 distance\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::ConstraintEvalResult> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::ConstraintEvalResult const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::ConstraintEvalResult> ConstraintEvalResultPtr;
typedef std::shared_ptr<mros::moveit_msgs::ConstraintEvalResult const> ConstraintEvalResultConstPtr;

}
}
#endif
