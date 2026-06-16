#ifndef _MROS_SRV_moveit_msgs_ChangeControlDimensions_h
#define _MROS_SRV_moveit_msgs_ChangeControlDimensions_h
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

static const char CHANGECONTROLDIMENSIONS[] = "moveit_msgs/ChangeControlDimensions";

  class ChangeControlDimensionsRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _control_x_translation_type;
      _control_x_translation_type control_x_translation;
      typedef bool _control_y_translation_type;
      _control_y_translation_type control_y_translation;
      typedef bool _control_z_translation_type;
      _control_z_translation_type control_z_translation;
      typedef bool _control_x_rotation_type;
      _control_x_rotation_type control_x_rotation;
      typedef bool _control_y_rotation_type;
      _control_y_rotation_type control_y_rotation;
      typedef bool _control_z_rotation_type;
      _control_z_rotation_type control_z_rotation;



    ChangeControlDimensionsRequest():
      control_x_translation(0),
      control_y_translation(0),
      control_z_translation(0),
      control_x_rotation(0),
      control_y_rotation(0),
      control_z_rotation(0)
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
      } __u_control_x_translation__;
      __u_control_x_translation__.real__ = this->control_x_translation;
      *(__outbuffer__ + __offset__ + 0) = (__u_control_x_translation__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_control_y_translation__;
      __u_control_y_translation__.real__ = this->control_y_translation;
      *(__outbuffer__ + __offset__ + 0) = (__u_control_y_translation__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_control_z_translation__;
      __u_control_z_translation__.real__ = this->control_z_translation;
      *(__outbuffer__ + __offset__ + 0) = (__u_control_z_translation__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_control_x_rotation__;
      __u_control_x_rotation__.real__ = this->control_x_rotation;
      *(__outbuffer__ + __offset__ + 0) = (__u_control_x_rotation__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_control_y_rotation__;
      __u_control_y_rotation__.real__ = this->control_y_rotation;
      *(__outbuffer__ + __offset__ + 0) = (__u_control_y_rotation__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_control_z_rotation__;
      __u_control_z_rotation__.real__ = this->control_z_rotation;
      *(__outbuffer__ + __offset__ + 0) = (__u_control_z_rotation__.base__ >> (8 * 0)) & 0xFF;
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
      } __u_control_x_translation__;
      __u_control_x_translation__.base__ = 0;
      __u_control_x_translation__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->control_x_translation = __u_control_x_translation__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_control_y_translation__;
      __u_control_y_translation__.base__ = 0;
      __u_control_y_translation__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->control_y_translation = __u_control_y_translation__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_control_z_translation__;
      __u_control_z_translation__.base__ = 0;
      __u_control_z_translation__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->control_z_translation = __u_control_z_translation__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_control_x_rotation__;
      __u_control_x_rotation__.base__ = 0;
      __u_control_x_rotation__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->control_x_rotation = __u_control_x_rotation__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_control_y_rotation__;
      __u_control_y_rotation__.base__ = 0;
      __u_control_y_rotation__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->control_y_rotation = __u_control_y_rotation__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_control_z_rotation__;
      __u_control_z_rotation__.base__ = 0;
      __u_control_z_rotation__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->control_z_rotation = __u_control_z_rotation__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((ChangeControlDimensionsRequest*)__msg__)->control_x_translation = mros::json::Number(__root__["control_x_translation"]).Value();
        ((ChangeControlDimensionsRequest*)__msg__)->control_y_translation = mros::json::Number(__root__["control_y_translation"]).Value();
        ((ChangeControlDimensionsRequest*)__msg__)->control_z_translation = mros::json::Number(__root__["control_z_translation"]).Value();
        ((ChangeControlDimensionsRequest*)__msg__)->control_x_rotation = mros::json::Number(__root__["control_x_rotation"]).Value();
        ((ChangeControlDimensionsRequest*)__msg__)->control_y_rotation = mros::json::Number(__root__["control_y_rotation"]).Value();
        ((ChangeControlDimensionsRequest*)__msg__)->control_z_rotation = mros::json::Number(__root__["control_z_rotation"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_control_x_translation; ss_control_x_translation << "\"control_x_translation\":" << control_x_translation <<",";
      __echo__ += ss_control_x_translation.str();
      std::stringstream ss_control_y_translation; ss_control_y_translation << "\"control_y_translation\":" << control_y_translation <<",";
      __echo__ += ss_control_y_translation.str();
      std::stringstream ss_control_z_translation; ss_control_z_translation << "\"control_z_translation\":" << control_z_translation <<",";
      __echo__ += ss_control_z_translation.str();
      std::stringstream ss_control_x_rotation; ss_control_x_rotation << "\"control_x_rotation\":" << control_x_rotation <<",";
      __echo__ += ss_control_x_rotation.str();
      std::stringstream ss_control_y_rotation; ss_control_y_rotation << "\"control_y_rotation\":" << control_y_rotation <<",";
      __echo__ += ss_control_y_rotation.str();
      std::stringstream ss_control_z_rotation; ss_control_z_rotation << "\"control_z_rotation\":" << control_z_rotation <<"";
      __echo__ += ss_control_z_rotation.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return CHANGECONTROLDIMENSIONS; }
    static std::string getTypeStatic(){ return CHANGECONTROLDIMENSIONS; }
    virtual const std::string getMD5() const { return "35b43a24f32e4654e4afa7596399fc3c"; }
    static std::string getMD5Static(){ return "35b43a24f32e4654e4afa7596399fc3c"; }
    virtual const std::string getDefinition() const { return "bool control_x_translation\nbool control_y_translation\nbool control_z_translation\nbool control_x_rotation\nbool control_y_rotation\nbool control_z_rotation\n"; }
    static std::string getDefinitionStatic(){ return "bool control_x_translation\nbool control_y_translation\nbool control_z_translation\nbool control_x_rotation\nbool control_y_rotation\nbool control_z_rotation\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::ChangeControlDimensionsRequest> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::ChangeControlDimensionsRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::ChangeControlDimensionsRequest> ChangeControlDimensionsRequestPtr;
typedef std::shared_ptr<mros::moveit_msgs::ChangeControlDimensionsRequest const> ChangeControlDimensionsRequestConstPtr;

  class ChangeControlDimensionsResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _success_type;
      _success_type success;



    ChangeControlDimensionsResponse():
      success(0)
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
      } __u_success__;
      __u_success__.real__ = this->success;
      *(__outbuffer__ + __offset__ + 0) = (__u_success__.base__ >> (8 * 0)) & 0xFF;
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
      } __u_success__;
      __u_success__.base__ = 0;
      __u_success__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->success = __u_success__.real__;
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
        ((ChangeControlDimensionsResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_success; ss_success << "\"success\":" << success <<"";
      __echo__ += ss_success.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return CHANGECONTROLDIMENSIONS; }
    static std::string getTypeStatic(){ return CHANGECONTROLDIMENSIONS; }
    virtual const std::string getMD5() const { return "35b43a24f32e4654e4afa7596399fc3c"; }
    static std::string getMD5Static(){ return "35b43a24f32e4654e4afa7596399fc3c"; }
    virtual const std::string getDefinition() const { return "bool success\n"; }
    static std::string getDefinitionStatic(){ return "bool success\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::ChangeControlDimensionsResponse> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::ChangeControlDimensionsResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::ChangeControlDimensionsResponse> ChangeControlDimensionsResponsePtr;
typedef std::shared_ptr<mros::moveit_msgs::ChangeControlDimensionsResponse const> ChangeControlDimensionsResponseConstPtr;

  class ChangeControlDimensions {
    public:
    typedef ChangeControlDimensionsRequest Request;
    typedef ChangeControlDimensionsResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
