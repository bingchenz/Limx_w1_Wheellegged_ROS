#ifndef _MROS_MSG_geometry_msgs_QuaternionStamped_h
#define _MROS_MSG_geometry_msgs_QuaternionStamped_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Quaternion.h"

namespace mros
{
namespace geometry_msgs
{

  class QuaternionStamped : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::geometry_msgs::Quaternion _quaternion_type;
      _quaternion_type quaternion;



    QuaternionStamped():
      header(),
      quaternion()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->quaternion.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->quaternion.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->quaternion.serializedLength();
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
        ((QuaternionStamped*)__msg__)->header.parse(&((QuaternionStamped*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_quaternion__;
        mros::json::Writer::Write(__root__["quaternion"], __stream_quaternion__);
        ((QuaternionStamped*)__msg__)->quaternion.parse(&((QuaternionStamped*)__msg__)->quaternion, __stream_quaternion__.str());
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
      __echo__ += "\"quaternion\":";
      __echo__ += this->quaternion.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "geometry_msgs/QuaternionStamped"; }
    static std::string getTypeStatic(){ return "geometry_msgs/QuaternionStamped"; }
    virtual const std::string getMD5() const { return "e57f1e547e0e1fd13504588ffc8334e2"; }
    static std::string getMD5Static(){ return "e57f1e547e0e1fd13504588ffc8334e2"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ngeometry_msgs/Quaternion quaternion\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ngeometry_msgs/Quaternion quaternion\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::geometry_msgs::QuaternionStamped> Ptr;
    typedef std::shared_ptr<mros::geometry_msgs::QuaternionStamped const> ConstPtr;
  };


typedef std::shared_ptr<mros::geometry_msgs::QuaternionStamped> QuaternionStampedPtr;
typedef std::shared_ptr<mros::geometry_msgs::QuaternionStamped const> QuaternionStampedConstPtr;

}
}
#endif
