#ifndef _MROS_MSG_geometry_msgs_Transform_h
#define _MROS_MSG_geometry_msgs_Transform_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Vector3.h"
#include "mros/geometry_msgs/Quaternion.h"

namespace mros
{
namespace geometry_msgs
{

  class Transform : public mros::Msg
  {
    public:
      typedef mros::geometry_msgs::Vector3 _translation_type;
      _translation_type translation;
      typedef mros::geometry_msgs::Quaternion _rotation_type;
      _rotation_type rotation;



    Transform():
      translation(),
      rotation()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->translation.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->rotation.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->translation.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->rotation.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->translation.serializedLength();
      __length_ += this->rotation.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_translation__;
        mros::json::Writer::Write(__root__["translation"], __stream_translation__);
        ((Transform*)__msg__)->translation.parse(&((Transform*)__msg__)->translation, __stream_translation__.str());
        std::stringstream __stream_rotation__;
        mros::json::Writer::Write(__root__["rotation"], __stream_rotation__);
        ((Transform*)__msg__)->rotation.parse(&((Transform*)__msg__)->rotation, __stream_rotation__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"translation\":";
      __echo__ += this->translation.echo();
      __echo__ += ",";
      __echo__ += "\"rotation\":";
      __echo__ += this->rotation.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "geometry_msgs/Transform"; }
    static std::string getTypeStatic(){ return "geometry_msgs/Transform"; }
    virtual const std::string getMD5() const { return "ac9eff44abf714214112b05d54a3cf9b"; }
    static std::string getMD5Static(){ return "ac9eff44abf714214112b05d54a3cf9b"; }
    virtual const std::string getDefinition() const { return "geometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "geometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::geometry_msgs::Transform> Ptr;
    typedef std::shared_ptr<mros::geometry_msgs::Transform const> ConstPtr;
  };


typedef std::shared_ptr<mros::geometry_msgs::Transform> TransformPtr;
typedef std::shared_ptr<mros::geometry_msgs::Transform const> TransformConstPtr;

}
}
#endif
