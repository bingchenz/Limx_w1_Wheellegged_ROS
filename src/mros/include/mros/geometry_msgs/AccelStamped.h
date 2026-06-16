#ifndef _MROS_MSG_geometry_msgs_AccelStamped_h
#define _MROS_MSG_geometry_msgs_AccelStamped_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Accel.h"

namespace mros
{
namespace geometry_msgs
{

  class AccelStamped : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::geometry_msgs::Accel _accel_type;
      _accel_type accel;



    AccelStamped():
      header(),
      accel()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->accel.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->accel.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->accel.serializedLength();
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
        ((AccelStamped*)__msg__)->header.parse(&((AccelStamped*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_accel__;
        mros::json::Writer::Write(__root__["accel"], __stream_accel__);
        ((AccelStamped*)__msg__)->accel.parse(&((AccelStamped*)__msg__)->accel, __stream_accel__.str());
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
      __echo__ += "\"accel\":";
      __echo__ += this->accel.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "geometry_msgs/AccelStamped"; }
    static std::string getTypeStatic(){ return "geometry_msgs/AccelStamped"; }
    virtual const std::string getMD5() const { return "d8a98a5d81351b6eb0578c78557e7659"; }
    static std::string getMD5Static(){ return "d8a98a5d81351b6eb0578c78557e7659"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ngeometry_msgs/Accel accel\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Accel\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ngeometry_msgs/Accel accel\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Accel\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::geometry_msgs::AccelStamped> Ptr;
    typedef std::shared_ptr<mros::geometry_msgs::AccelStamped const> ConstPtr;
  };


typedef std::shared_ptr<mros::geometry_msgs::AccelStamped> AccelStampedPtr;
typedef std::shared_ptr<mros::geometry_msgs::AccelStamped const> AccelStampedConstPtr;

}
}
#endif
