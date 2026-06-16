#ifndef _MROS_MSG_geometry_msgs_InertiaStamped_h
#define _MROS_MSG_geometry_msgs_InertiaStamped_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Inertia.h"

namespace mros
{
namespace geometry_msgs
{

  class InertiaStamped : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::geometry_msgs::Inertia _inertia_type;
      _inertia_type inertia;



    InertiaStamped():
      header(),
      inertia()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->inertia.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->inertia.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->inertia.serializedLength();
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
        ((InertiaStamped*)__msg__)->header.parse(&((InertiaStamped*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_inertia__;
        mros::json::Writer::Write(__root__["inertia"], __stream_inertia__);
        ((InertiaStamped*)__msg__)->inertia.parse(&((InertiaStamped*)__msg__)->inertia, __stream_inertia__.str());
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
      __echo__ += "\"inertia\":";
      __echo__ += this->inertia.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "geometry_msgs/InertiaStamped"; }
    static std::string getTypeStatic(){ return "geometry_msgs/InertiaStamped"; }
    virtual const std::string getMD5() const { return "ddee48caeab5a966c5e8d166654a9ac7"; }
    static std::string getMD5Static(){ return "ddee48caeab5a966c5e8d166654a9ac7"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ngeometry_msgs/Inertia inertia\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Inertia\nfloat64 m\ngeometry_msgs/Vector3 com\nfloat64 ixx\nfloat64 ixy\nfloat64 ixz\nfloat64 iyy\nfloat64 iyz\nfloat64 izz\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ngeometry_msgs/Inertia inertia\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Inertia\nfloat64 m\ngeometry_msgs/Vector3 com\nfloat64 ixx\nfloat64 ixy\nfloat64 ixz\nfloat64 iyy\nfloat64 iyz\nfloat64 izz\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::geometry_msgs::InertiaStamped> Ptr;
    typedef std::shared_ptr<mros::geometry_msgs::InertiaStamped const> ConstPtr;
  };


typedef std::shared_ptr<mros::geometry_msgs::InertiaStamped> InertiaStampedPtr;
typedef std::shared_ptr<mros::geometry_msgs::InertiaStamped const> InertiaStampedConstPtr;

}
}
#endif
