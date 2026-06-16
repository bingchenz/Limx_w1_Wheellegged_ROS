#ifndef _MROS_SRV_moveit_msgs_ChangeDriftDimensions_h
#define _MROS_SRV_moveit_msgs_ChangeDriftDimensions_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Transform.h"

namespace mros
{
namespace moveit_msgs
{

static const char CHANGEDRIFTDIMENSIONS[] = "moveit_msgs/ChangeDriftDimensions";

  class ChangeDriftDimensionsRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _drift_x_translation_type;
      _drift_x_translation_type drift_x_translation;
      typedef bool _drift_y_translation_type;
      _drift_y_translation_type drift_y_translation;
      typedef bool _drift_z_translation_type;
      _drift_z_translation_type drift_z_translation;
      typedef bool _drift_x_rotation_type;
      _drift_x_rotation_type drift_x_rotation;
      typedef bool _drift_y_rotation_type;
      _drift_y_rotation_type drift_y_rotation;
      typedef bool _drift_z_rotation_type;
      _drift_z_rotation_type drift_z_rotation;
      typedef mros::geometry_msgs::Transform _transform_jog_frame_to_drift_frame_type;
      _transform_jog_frame_to_drift_frame_type transform_jog_frame_to_drift_frame;



    ChangeDriftDimensionsRequest():
      drift_x_translation(0),
      drift_y_translation(0),
      drift_z_translation(0),
      drift_x_rotation(0),
      drift_y_rotation(0),
      drift_z_rotation(0),
      transform_jog_frame_to_drift_frame()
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
      } __u_drift_x_translation__;
      __u_drift_x_translation__.real__ = this->drift_x_translation;
      *(__outbuffer__ + __offset__ + 0) = (__u_drift_x_translation__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_drift_y_translation__;
      __u_drift_y_translation__.real__ = this->drift_y_translation;
      *(__outbuffer__ + __offset__ + 0) = (__u_drift_y_translation__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_drift_z_translation__;
      __u_drift_z_translation__.real__ = this->drift_z_translation;
      *(__outbuffer__ + __offset__ + 0) = (__u_drift_z_translation__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_drift_x_rotation__;
      __u_drift_x_rotation__.real__ = this->drift_x_rotation;
      *(__outbuffer__ + __offset__ + 0) = (__u_drift_x_rotation__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_drift_y_rotation__;
      __u_drift_y_rotation__.real__ = this->drift_y_rotation;
      *(__outbuffer__ + __offset__ + 0) = (__u_drift_y_rotation__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_drift_z_rotation__;
      __u_drift_z_rotation__.real__ = this->drift_z_rotation;
      *(__outbuffer__ + __offset__ + 0) = (__u_drift_z_rotation__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      __offset__ += this->transform_jog_frame_to_drift_frame.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      } __u_drift_x_translation__;
      __u_drift_x_translation__.base__ = 0;
      __u_drift_x_translation__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->drift_x_translation = __u_drift_x_translation__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_drift_y_translation__;
      __u_drift_y_translation__.base__ = 0;
      __u_drift_y_translation__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->drift_y_translation = __u_drift_y_translation__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_drift_z_translation__;
      __u_drift_z_translation__.base__ = 0;
      __u_drift_z_translation__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->drift_z_translation = __u_drift_z_translation__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_drift_x_rotation__;
      __u_drift_x_rotation__.base__ = 0;
      __u_drift_x_rotation__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->drift_x_rotation = __u_drift_x_rotation__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_drift_y_rotation__;
      __u_drift_y_rotation__.base__ = 0;
      __u_drift_y_rotation__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->drift_y_rotation = __u_drift_y_rotation__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_drift_z_rotation__;
      __u_drift_z_rotation__.base__ = 0;
      __u_drift_z_rotation__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->drift_z_rotation = __u_drift_z_rotation__.real__;
      __offset__ += 1;
      __offset__ += this->transform_jog_frame_to_drift_frame.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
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
      __length_ += this->transform_jog_frame_to_drift_frame.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((ChangeDriftDimensionsRequest*)__msg__)->drift_x_translation = mros::json::Number(__root__["drift_x_translation"]).Value();
        ((ChangeDriftDimensionsRequest*)__msg__)->drift_y_translation = mros::json::Number(__root__["drift_y_translation"]).Value();
        ((ChangeDriftDimensionsRequest*)__msg__)->drift_z_translation = mros::json::Number(__root__["drift_z_translation"]).Value();
        ((ChangeDriftDimensionsRequest*)__msg__)->drift_x_rotation = mros::json::Number(__root__["drift_x_rotation"]).Value();
        ((ChangeDriftDimensionsRequest*)__msg__)->drift_y_rotation = mros::json::Number(__root__["drift_y_rotation"]).Value();
        ((ChangeDriftDimensionsRequest*)__msg__)->drift_z_rotation = mros::json::Number(__root__["drift_z_rotation"]).Value();
        std::stringstream __stream_transform_jog_frame_to_drift_frame__;
        mros::json::Writer::Write(__root__["transform_jog_frame_to_drift_frame"], __stream_transform_jog_frame_to_drift_frame__);
        ((ChangeDriftDimensionsRequest*)__msg__)->transform_jog_frame_to_drift_frame.parse(&((ChangeDriftDimensionsRequest*)__msg__)->transform_jog_frame_to_drift_frame, __stream_transform_jog_frame_to_drift_frame__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_drift_x_translation; ss_drift_x_translation << "\"drift_x_translation\":" << drift_x_translation <<",";
      __echo__ += ss_drift_x_translation.str();
      std::stringstream ss_drift_y_translation; ss_drift_y_translation << "\"drift_y_translation\":" << drift_y_translation <<",";
      __echo__ += ss_drift_y_translation.str();
      std::stringstream ss_drift_z_translation; ss_drift_z_translation << "\"drift_z_translation\":" << drift_z_translation <<",";
      __echo__ += ss_drift_z_translation.str();
      std::stringstream ss_drift_x_rotation; ss_drift_x_rotation << "\"drift_x_rotation\":" << drift_x_rotation <<",";
      __echo__ += ss_drift_x_rotation.str();
      std::stringstream ss_drift_y_rotation; ss_drift_y_rotation << "\"drift_y_rotation\":" << drift_y_rotation <<",";
      __echo__ += ss_drift_y_rotation.str();
      std::stringstream ss_drift_z_rotation; ss_drift_z_rotation << "\"drift_z_rotation\":" << drift_z_rotation <<",";
      __echo__ += ss_drift_z_rotation.str();
      __echo__ += "\"transform_jog_frame_to_drift_frame\":";
      __echo__ += this->transform_jog_frame_to_drift_frame.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return CHANGEDRIFTDIMENSIONS; }
    static std::string getTypeStatic(){ return CHANGEDRIFTDIMENSIONS; }
    virtual const std::string getMD5() const { return "0d34c8d563fea2efff65829c37132a15"; }
    static std::string getMD5Static(){ return "0d34c8d563fea2efff65829c37132a15"; }
    virtual const std::string getDefinition() const { return "bool drift_x_translation\nbool drift_y_translation\nbool drift_z_translation\nbool drift_x_rotation\nbool drift_y_rotation\nbool drift_z_rotation\ngeometry_msgs/Transform transform_jog_frame_to_drift_frame\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "bool drift_x_translation\nbool drift_y_translation\nbool drift_z_translation\nbool drift_x_rotation\nbool drift_y_rotation\nbool drift_z_rotation\ngeometry_msgs/Transform transform_jog_frame_to_drift_frame\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::ChangeDriftDimensionsRequest> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::ChangeDriftDimensionsRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::ChangeDriftDimensionsRequest> ChangeDriftDimensionsRequestPtr;
typedef std::shared_ptr<mros::moveit_msgs::ChangeDriftDimensionsRequest const> ChangeDriftDimensionsRequestConstPtr;

  class ChangeDriftDimensionsResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _success_type;
      _success_type success;



    ChangeDriftDimensionsResponse():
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
        ((ChangeDriftDimensionsResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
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
    virtual const std::string getType() const { return CHANGEDRIFTDIMENSIONS; }
    static std::string getTypeStatic(){ return CHANGEDRIFTDIMENSIONS; }
    virtual const std::string getMD5() const { return "0d34c8d563fea2efff65829c37132a15"; }
    static std::string getMD5Static(){ return "0d34c8d563fea2efff65829c37132a15"; }
    virtual const std::string getDefinition() const { return "bool success\n"; }
    static std::string getDefinitionStatic(){ return "bool success\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::ChangeDriftDimensionsResponse> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::ChangeDriftDimensionsResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::ChangeDriftDimensionsResponse> ChangeDriftDimensionsResponsePtr;
typedef std::shared_ptr<mros::moveit_msgs::ChangeDriftDimensionsResponse const> ChangeDriftDimensionsResponseConstPtr;

  class ChangeDriftDimensions {
    public:
    typedef ChangeDriftDimensionsRequest Request;
    typedef ChangeDriftDimensionsResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
