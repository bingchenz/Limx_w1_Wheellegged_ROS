#ifndef _MROS_MSG_object_recognition_msgs_ObjectRecognitionGoal_h
#define _MROS_MSG_object_recognition_msgs_ObjectRecognitionGoal_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace object_recognition_msgs
{

  class ObjectRecognitionGoal : public mros::Msg
  {
    public:
      typedef bool _use_roi_type;
      _use_roi_type use_roi;
      typedef float _filter_limits_type;
      std::vector<_filter_limits_type> filter_limits;



    ObjectRecognitionGoal():
      use_roi(0),
      filter_limits(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      union {
        bool real__;
        uint8_t base__;
      } __u_use_roi__;
      __u_use_roi__.real__ = this->use_roi;
      *(__outbuffer__ + __offset__ + 0) = (__u_use_roi__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      uint32_t __filter_limits_length__ = this->filter_limits.size();
      memcpy(__outbuffer__ + __offset__, &__filter_limits_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->filter_limits.data(), __filter_limits_length__ * 4);
      __offset__ += __filter_limits_length__ * 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      union {
        bool real__;
        uint8_t base__;
      } __u_use_roi__;
      __u_use_roi__.base__ = 0;
      __u_use_roi__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->use_roi = __u_use_roi__.real__;
      __offset__ += 1;
      uint32_t __filter_limits_length__ = 0; 
      memcpy(&__filter_limits_length__, __inbuffer__ + __offset__, 4);
      this->filter_limits.resize(__filter_limits_length__); 
      __offset__ += 4;
      memcpy(this->filter_limits.data(), __inbuffer__ + __offset__, __filter_limits_length__ * 4);
      __offset__ += __filter_limits_length__ * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 1;
      uint32_t __filter_limits_length__ = this->filter_limits.size();
      __length_ += 4;
      __length_ += __filter_limits_length__ * 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((ObjectRecognitionGoal*)__msg__)->use_roi = mros::json::Number(__root__["use_roi"]).Value();
        mros::json::Array __array_filter_limits__ = mros::json::Array(__root__["filter_limits"]);
        ((ObjectRecognitionGoal*)__msg__)->filter_limits.resize(__array_filter_limits__.Size()); 
        for( uint32_t i = 0; i < __array_filter_limits__.Size(); i++) {
          ((ObjectRecognitionGoal*)__msg__)->filter_limits[i] = mros::json::Number(__root__["filter_limits"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_use_roi; ss_use_roi << "\"use_roi\":" << use_roi <<",";
      __echo__ += ss_use_roi.str();
      uint32_t __filter_limits_length__ = this->filter_limits.size();
      __echo__ += "\"filter_limits\":[";
      for( uint32_t i = 0; i < __filter_limits_length__; i++) {
        if( i == (__filter_limits_length__ - 1)) {
          std::stringstream ss_filter_limitsi; ss_filter_limitsi << filter_limits[i] <<"";
          __echo__ += ss_filter_limitsi.str();
        } else {
          std::stringstream ss_filter_limitsi; ss_filter_limitsi << filter_limits[i] <<",";
          __echo__ += ss_filter_limitsi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "object_recognition_msgs/ObjectRecognitionGoal"; }
    static std::string getTypeStatic(){ return "object_recognition_msgs/ObjectRecognitionGoal"; }
    virtual const std::string getMD5() const { return "49bea2f03a1bba0ad05926e01e3525fa"; }
    static std::string getMD5Static(){ return "49bea2f03a1bba0ad05926e01e3525fa"; }
    virtual const std::string getDefinition() const { return "bool use_roi\nfloat32[] filter_limits\n"; }
    static std::string getDefinitionStatic(){ return "bool use_roi\nfloat32[] filter_limits\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionGoal> Ptr;
    typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionGoal const> ConstPtr;
  };


typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionGoal> ObjectRecognitionGoalPtr;
typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionGoal const> ObjectRecognitionGoalConstPtr;

}
}
#endif
