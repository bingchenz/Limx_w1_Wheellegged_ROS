#ifndef _MROS_SRV_gazebo_msgs_GetJointProperties_h
#define _MROS_SRV_gazebo_msgs_GetJointProperties_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace gazebo_msgs
{

static const char GETJOINTPROPERTIES[] = "gazebo_msgs/GetJointProperties";

  class GetJointPropertiesRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _joint_name_type;
      _joint_name_type joint_name;



    GetJointPropertiesRequest():
      joint_name("")
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      uint32_t __length_joint_name__ = this->joint_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_joint_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->joint_name.c_str(), __length_joint_name__);
      __offset__ += __length_joint_name__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      uint32_t __length_joint_name__ = 0;
      memcpy(&__length_joint_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->joint_name.assign((const char*)&__inbuffer__[__offset__], __length_joint_name__);
      __offset__ += __length_joint_name__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_joint_name__ = this->joint_name.size();
      __length_ += 4;
      __length_ += __length_joint_name__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((GetJointPropertiesRequest*)__msg__)->joint_name = mros::json::String(__root__["joint_name"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"joint_name\":";
      __echo__ += matchString2(joint_name);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETJOINTPROPERTIES; }
    static std::string getTypeStatic(){ return GETJOINTPROPERTIES; }
    virtual const std::string getMD5() const { return "7b30be900f50aa21efec4a0ec92d91c9"; }
    static std::string getMD5Static(){ return "7b30be900f50aa21efec4a0ec92d91c9"; }
    virtual const std::string getDefinition() const { return "string joint_name\n"; }
    static std::string getDefinitionStatic(){ return "string joint_name\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::GetJointPropertiesRequest> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::GetJointPropertiesRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::GetJointPropertiesRequest> GetJointPropertiesRequestPtr;
typedef std::shared_ptr<mros::gazebo_msgs::GetJointPropertiesRequest const> GetJointPropertiesRequestConstPtr;

  class GetJointPropertiesResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef uint8_t _type_type;
      _type_type type;
      typedef double _damping_type;
      std::vector<_damping_type> damping;
      typedef double _position_type;
      std::vector<_position_type> position;
      typedef double _rate_type;
      std::vector<_rate_type> rate;
      typedef bool _success_type;
      _success_type success;
      typedef std::string _status_message_type;
      _status_message_type status_message;

      #if defined(_WIN32) && defined(REVOLUTE)
        #undef REVOLUTE
      #endif
      #if defined(_WIN32) && defined(CONTINUOUS)
        #undef CONTINUOUS
      #endif
      #if defined(_WIN32) && defined(PRISMATIC)
        #undef PRISMATIC
      #endif
      #if defined(_WIN32) && defined(FIXED)
        #undef FIXED
      #endif
      #if defined(_WIN32) && defined(BALL)
        #undef BALL
      #endif
      #if defined(_WIN32) && defined(UNIVERSAL)
        #undef UNIVERSAL
      #endif

      enum { REVOLUTE =  0                 };
      enum { CONTINUOUS =  1                 };
      enum { PRISMATIC =  2                 };
      enum { FIXED =  3                 };
      enum { BALL =  4                 };
      enum { UNIVERSAL =  5                 };

    GetJointPropertiesResponse():
      type(0),
      damping(0),
      position(0),
      rate(0),
      success(0),
      status_message("")
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &type, 1);
      __offset__ += 1;
      uint32_t __damping_length__ = this->damping.size();
      memcpy(__outbuffer__ + __offset__, &__damping_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->damping.data(), __damping_length__ * 8);
      __offset__ += __damping_length__ * 8;
      uint32_t __position_length__ = this->position.size();
      memcpy(__outbuffer__ + __offset__, &__position_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->position.data(), __position_length__ * 8);
      __offset__ += __position_length__ * 8;
      uint32_t __rate_length__ = this->rate.size();
      memcpy(__outbuffer__ + __offset__, &__rate_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->rate.data(), __rate_length__ * 8);
      __offset__ += __rate_length__ * 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_success__;
      __u_success__.real__ = this->success;
      *(__outbuffer__ + __offset__ + 0) = (__u_success__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      uint32_t __length_status_message__ = this->status_message.size();
      memcpy(__outbuffer__ + __offset__, &__length_status_message__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->status_message.c_str(), __length_status_message__);
      __offset__ += __length_status_message__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      memcpy(&type, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      uint32_t __damping_length__ = 0; 
      memcpy(&__damping_length__, __inbuffer__ + __offset__, 4);
      this->damping.resize(__damping_length__); 
      __offset__ += 4;
      memcpy(this->damping.data(), __inbuffer__ + __offset__, __damping_length__ * 8);
      __offset__ += __damping_length__ * 8;
      uint32_t __position_length__ = 0; 
      memcpy(&__position_length__, __inbuffer__ + __offset__, 4);
      this->position.resize(__position_length__); 
      __offset__ += 4;
      memcpy(this->position.data(), __inbuffer__ + __offset__, __position_length__ * 8);
      __offset__ += __position_length__ * 8;
      uint32_t __rate_length__ = 0; 
      memcpy(&__rate_length__, __inbuffer__ + __offset__, 4);
      this->rate.resize(__rate_length__); 
      __offset__ += 4;
      memcpy(this->rate.data(), __inbuffer__ + __offset__, __rate_length__ * 8);
      __offset__ += __rate_length__ * 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_success__;
      __u_success__.base__ = 0;
      __u_success__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->success = __u_success__.real__;
      __offset__ += 1;
      uint32_t __length_status_message__ = 0;
      memcpy(&__length_status_message__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->status_message.assign((const char*)&__inbuffer__[__offset__], __length_status_message__);
      __offset__ += __length_status_message__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      uint32_t __damping_length__ = this->damping.size();
      __length_ += 4;
      __length_ += __damping_length__ * 8;
      uint32_t __position_length__ = this->position.size();
      __length_ += 4;
      __length_ += __position_length__ * 8;
      uint32_t __rate_length__ = this->rate.size();
      __length_ += 4;
      __length_ += __rate_length__ * 8;
      __length_ += 1;
      uint32_t __length_status_message__ = this->status_message.size();
      __length_ += 4;
      __length_ += __length_status_message__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((GetJointPropertiesResponse*)__msg__)->type = mros::json::Number(__root__["type"]).Value();
        mros::json::Array __array_damping__ = mros::json::Array(__root__["damping"]);
        ((GetJointPropertiesResponse*)__msg__)->damping.resize(__array_damping__.Size()); 
        for( uint32_t i = 0; i < __array_damping__.Size(); i++) {
          ((GetJointPropertiesResponse*)__msg__)->damping[i] = mros::json::Number(__root__["damping"][i]).Value();
        }
        mros::json::Array __array_position__ = mros::json::Array(__root__["position"]);
        ((GetJointPropertiesResponse*)__msg__)->position.resize(__array_position__.Size()); 
        for( uint32_t i = 0; i < __array_position__.Size(); i++) {
          ((GetJointPropertiesResponse*)__msg__)->position[i] = mros::json::Number(__root__["position"][i]).Value();
        }
        mros::json::Array __array_rate__ = mros::json::Array(__root__["rate"]);
        ((GetJointPropertiesResponse*)__msg__)->rate.resize(__array_rate__.Size()); 
        for( uint32_t i = 0; i < __array_rate__.Size(); i++) {
          ((GetJointPropertiesResponse*)__msg__)->rate[i] = mros::json::Number(__root__["rate"][i]).Value();
        }
        ((GetJointPropertiesResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
        ((GetJointPropertiesResponse*)__msg__)->status_message = mros::json::String(__root__["status_message"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_type; ss_type << "\"type\":" << (uint16_t)type <<",";
      __echo__ += ss_type.str();
      uint32_t __damping_length__ = this->damping.size();
      __echo__ += "\"damping\":[";
      for( uint32_t i = 0; i < __damping_length__; i++) {
        if( i == (__damping_length__ - 1)) {
          std::stringstream ss_dampingi; ss_dampingi << damping[i] <<"";
          __echo__ += ss_dampingi.str();
        } else {
          std::stringstream ss_dampingi; ss_dampingi << damping[i] <<",";
          __echo__ += ss_dampingi.str();
        }
      }
      __echo__ += "],";
      uint32_t __position_length__ = this->position.size();
      __echo__ += "\"position\":[";
      for( uint32_t i = 0; i < __position_length__; i++) {
        if( i == (__position_length__ - 1)) {
          std::stringstream ss_positioni; ss_positioni << position[i] <<"";
          __echo__ += ss_positioni.str();
        } else {
          std::stringstream ss_positioni; ss_positioni << position[i] <<",";
          __echo__ += ss_positioni.str();
        }
      }
      __echo__ += "],";
      uint32_t __rate_length__ = this->rate.size();
      __echo__ += "\"rate\":[";
      for( uint32_t i = 0; i < __rate_length__; i++) {
        if( i == (__rate_length__ - 1)) {
          std::stringstream ss_ratei; ss_ratei << rate[i] <<"";
          __echo__ += ss_ratei.str();
        } else {
          std::stringstream ss_ratei; ss_ratei << rate[i] <<",";
          __echo__ += ss_ratei.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_success; ss_success << "\"success\":" << success <<",";
      __echo__ += ss_success.str();
      __echo__ += "\"status_message\":";
      __echo__ += matchString2(status_message);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETJOINTPROPERTIES; }
    static std::string getTypeStatic(){ return GETJOINTPROPERTIES; }
    virtual const std::string getMD5() const { return "7b30be900f50aa21efec4a0ec92d91c9"; }
    static std::string getMD5Static(){ return "7b30be900f50aa21efec4a0ec92d91c9"; }
    virtual const std::string getDefinition() const { return "uint8 type\nuint8 REVOLUTE    = 0\nuint8 CONTINUOUS  = 1\nuint8 PRISMATIC   = 2\nuint8 FIXED       = 3\nuint8 BALL        = 4\nuint8 UNIVERSAL   = 5\nfloat64[] damping\nfloat64[] position\nfloat64[] rate\nbool success\nstring status_message\n"; }
    static std::string getDefinitionStatic(){ return "uint8 type\nuint8 REVOLUTE    = 0\nuint8 CONTINUOUS  = 1\nuint8 PRISMATIC   = 2\nuint8 FIXED       = 3\nuint8 BALL        = 4\nuint8 UNIVERSAL   = 5\nfloat64[] damping\nfloat64[] position\nfloat64[] rate\nbool success\nstring status_message\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::GetJointPropertiesResponse> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::GetJointPropertiesResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::GetJointPropertiesResponse> GetJointPropertiesResponsePtr;
typedef std::shared_ptr<mros::gazebo_msgs::GetJointPropertiesResponse const> GetJointPropertiesResponseConstPtr;

  class GetJointProperties {
    public:
    typedef GetJointPropertiesRequest Request;
    typedef GetJointPropertiesResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
