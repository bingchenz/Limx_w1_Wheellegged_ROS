#ifndef _MROS_SRV_limx_arm_msgs_desire_pos_h
#define _MROS_SRV_limx_arm_msgs_desire_pos_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace limx_arm_msgs
{

static const char DESIRE_POS[] = "limx_arm_msgs/desire_pos";

  class desire_posRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int32_t _taskNum_type;
      _taskNum_type taskNum;
      typedef float _desire_pos_type;
      std::vector<_desire_pos_type> desire_pos;
      typedef bool _co_control_type;
      _co_control_type co_control;



    desire_posRequest():
      taskNum(0),
      desire_pos(6, 0.0),
      co_control(0)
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
      memcpy(__outbuffer__ + __offset__, &taskNum, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->desire_pos.data(), 6 * 4);
      __offset__ += 6 * 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_co_control__;
      __u_co_control__.real__ = this->co_control;
      *(__outbuffer__ + __offset__ + 0) = (__u_co_control__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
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
      memcpy(&taskNum, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(this->desire_pos.data(), __inbuffer__ + __offset__, 6 * 4);
      __offset__ += 6 * 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_co_control__;
      __u_co_control__.base__ = 0;
      __u_co_control__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->co_control = __u_co_control__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 4;
      __length_ += 6 * 4;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((desire_posRequest*)__msg__)->taskNum = mros::json::Number(__root__["taskNum"]).Value();
        mros::json::Array __array_desire_pos__ = mros::json::Array(__root__["desire_pos"]);
        ((desire_posRequest*)__msg__)->desire_pos.resize(6); 
        for( uint32_t i = 0; i < __array_desire_pos__.Size() && i < 6; i++) {
          ((desire_posRequest*)__msg__)->desire_pos[i] = mros::json::Number(__root__["desire_pos"][i]).Value();
        }
        ((desire_posRequest*)__msg__)->co_control = mros::json::Number(__root__["co_control"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_taskNum; ss_taskNum << "\"taskNum\":" << taskNum <<",";
      __echo__ += ss_taskNum.str();
      __echo__ += "\"desire_pos\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_desire_posi; ss_desire_posi << desire_pos[i] <<"";
          __echo__ += ss_desire_posi.str();
        } else {
          std::stringstream ss_desire_posi; ss_desire_posi << desire_pos[i] <<",";
          __echo__ += ss_desire_posi.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_co_control; ss_co_control << "\"co_control\":" << co_control <<"";
      __echo__ += ss_co_control.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return DESIRE_POS; }
    static std::string getTypeStatic(){ return DESIRE_POS; }
    virtual const std::string getMD5() const { return "66df596b0ec651af3f62afa42d52c21b"; }
    static std::string getMD5Static(){ return "66df596b0ec651af3f62afa42d52c21b"; }
    virtual const std::string getDefinition() const { return "int32 taskNum\nfloat32[6] desire_pos\nbool co_control\n"; }
    static std::string getDefinitionStatic(){ return "int32 taskNum\nfloat32[6] desire_pos\nbool co_control\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::limx_arm_msgs::desire_posRequest> Ptr;
    typedef std::shared_ptr<mros::limx_arm_msgs::desire_posRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::limx_arm_msgs::desire_posRequest> desire_posRequestPtr;
typedef std::shared_ptr<mros::limx_arm_msgs::desire_posRequest const> desire_posRequestConstPtr;

  class desire_posResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _status_type;
      _status_type status;



    desire_posResponse():
      status(0)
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
      union {
        bool real__;
        uint8_t base__;
      } __u_status__;
      __u_status__.real__ = this->status;
      *(__outbuffer__ + __offset__ + 0) = (__u_status__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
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
      union {
        bool real__;
        uint8_t base__;
      } __u_status__;
      __u_status__.base__ = 0;
      __u_status__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->status = __u_status__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((desire_posResponse*)__msg__)->status = mros::json::Number(__root__["status"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_status; ss_status << "\"status\":" << status <<"";
      __echo__ += ss_status.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return DESIRE_POS; }
    static std::string getTypeStatic(){ return DESIRE_POS; }
    virtual const std::string getMD5() const { return "66df596b0ec651af3f62afa42d52c21b"; }
    static std::string getMD5Static(){ return "66df596b0ec651af3f62afa42d52c21b"; }
    virtual const std::string getDefinition() const { return "bool status\n"; }
    static std::string getDefinitionStatic(){ return "bool status\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::limx_arm_msgs::desire_posResponse> Ptr;
    typedef std::shared_ptr<mros::limx_arm_msgs::desire_posResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::limx_arm_msgs::desire_posResponse> desire_posResponsePtr;
typedef std::shared_ptr<mros::limx_arm_msgs::desire_posResponse const> desire_posResponseConstPtr;

  class desire_pos {
    public:
    typedef desire_posRequest Request;
    typedef desire_posResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
