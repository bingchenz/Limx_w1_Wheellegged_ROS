#ifndef _MROS_MSG_tf2_msgs_TFMessage_h
#define _MROS_MSG_tf2_msgs_TFMessage_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/TransformStamped.h"

namespace mros
{
namespace tf2_msgs
{

  class TFMessage : public mros::Msg
  {
    public:
      typedef mros::geometry_msgs::TransformStamped _transforms_type;
      std::vector<_transforms_type> transforms;



    TFMessage():
      transforms(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __transforms_length__ = this->transforms.size();
      memcpy(__outbuffer__ + __offset__, &__transforms_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __transforms_length__; i++) {
        __offset__ += this->transforms[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __transforms_length__ = 0; 
      memcpy(&__transforms_length__, __inbuffer__ + __offset__, 4);
      this->transforms.resize(__transforms_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __transforms_length__; i++) {
        __offset__ += this->transforms[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __transforms_length__ = this->transforms.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __transforms_length__; i++) {
        __length_ += this->transforms[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_transforms__ = mros::json::Array(__root__["transforms"]);
        ((TFMessage*)__msg__)->transforms.resize(__array_transforms__.Size()); 
        for( uint32_t i = 0; i < __array_transforms__.Size(); i++) {
          std::stringstream __stream_transforms__;
          mros::json::Writer::Write(__root__["transforms"][i], __stream_transforms__);
          ((TFMessage*)__msg__)->transforms[i].parse(&((TFMessage*)__msg__)->transforms[i], __stream_transforms__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __transforms_length__ = this->transforms.size();
      __echo__ += "\"transforms\":[";
      for( uint32_t i = 0; i < __transforms_length__; i++) {
        if( i == (__transforms_length__ - 1)) {
          __echo__ += this->transforms[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->transforms[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "tf2_msgs/TFMessage"; }
    static std::string getTypeStatic(){ return "tf2_msgs/TFMessage"; }
    virtual const std::string getMD5() const { return "94810edda583a504dfda3829e70d7eec"; }
    static std::string getMD5Static(){ return "94810edda583a504dfda3829e70d7eec"; }
    virtual const std::string getDefinition() const { return "geometry_msgs/TransformStamped[] transforms\n================================================================================\nMSG: geometry_msgs/TransformStamped\nstd_msgs/Header header\nstring child_frame_id\ngeometry_msgs/Transform transform\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "geometry_msgs/TransformStamped[] transforms\n================================================================================\nMSG: geometry_msgs/TransformStamped\nstd_msgs/Header header\nstring child_frame_id\ngeometry_msgs/Transform transform\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::tf2_msgs::TFMessage> Ptr;
    typedef std::shared_ptr<mros::tf2_msgs::TFMessage const> ConstPtr;
  };


typedef std::shared_ptr<mros::tf2_msgs::TFMessage> TFMessagePtr;
typedef std::shared_ptr<mros::tf2_msgs::TFMessage const> TFMessageConstPtr;

}
}
#endif
