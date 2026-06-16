#ifndef _MROS_MSG_geometry_msgs_TransformStamped_h
#define _MROS_MSG_geometry_msgs_TransformStamped_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Transform.h"

namespace mros
{
namespace geometry_msgs
{

  class TransformStamped : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _child_frame_id_type;
      _child_frame_id_type child_frame_id;
      typedef mros::geometry_msgs::Transform _transform_type;
      _transform_type transform;



    TransformStamped():
      header(),
      child_frame_id(""),
      transform()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_child_frame_id__ = this->child_frame_id.size();
      memcpy(__outbuffer__ + __offset__, &__length_child_frame_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->child_frame_id.c_str(), __length_child_frame_id__);
      __offset__ += __length_child_frame_id__;
      __offset__ += this->transform.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_child_frame_id__ = 0;
      memcpy(&__length_child_frame_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->child_frame_id.assign((const char*)&__inbuffer__[__offset__], __length_child_frame_id__);
      __offset__ += __length_child_frame_id__;
      __offset__ += this->transform.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __length_child_frame_id__ = this->child_frame_id.size();
      __length_ += 4;
      __length_ += __length_child_frame_id__;
      __length_ += this->transform.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_header__;
        mros::json::Writer::Write(__root__["header"], __stream_header__);
        ((TransformStamped*)__msg__)->header.parse(&((TransformStamped*)__msg__)->header, __stream_header__.str());
        ((TransformStamped*)__msg__)->child_frame_id = mros::json::String(__root__["child_frame_id"]).Value();
        std::stringstream __stream_transform__;
        mros::json::Writer::Write(__root__["transform"], __stream_transform__);
        ((TransformStamped*)__msg__)->transform.parse(&((TransformStamped*)__msg__)->transform, __stream_transform__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"header\":";
      __echo__ += this->header.echo();
      __echo__ += ",";
      __echo__ += "\"child_frame_id\":";
      __echo__ += matchString2(child_frame_id);
      __echo__ += ",";
      __echo__ += "\"transform\":";
      __echo__ += this->transform.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "geometry_msgs/TransformStamped"; }
    static std::string getTypeStatic(){ return "geometry_msgs/TransformStamped"; }
    virtual const std::string getMD5() const { return "b5764a33bfeb3588febc2682852579b0"; }
    static std::string getMD5Static(){ return "b5764a33bfeb3588febc2682852579b0"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring child_frame_id\ngeometry_msgs/Transform transform\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring child_frame_id\ngeometry_msgs/Transform transform\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::geometry_msgs::TransformStamped> Ptr;
    typedef std::shared_ptr<mros::geometry_msgs::TransformStamped const> ConstPtr;
  };


typedef std::shared_ptr<mros::geometry_msgs::TransformStamped> TransformStampedPtr;
typedef std::shared_ptr<mros::geometry_msgs::TransformStamped const> TransformStampedConstPtr;

}
}
#endif
