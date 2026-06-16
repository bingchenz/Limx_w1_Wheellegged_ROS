#ifndef _MROS_MSG_geometry_msgs_TwistWithCovarianceStamped_h
#define _MROS_MSG_geometry_msgs_TwistWithCovarianceStamped_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/TwistWithCovariance.h"

namespace mros
{
namespace geometry_msgs
{

  class TwistWithCovarianceStamped : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::geometry_msgs::TwistWithCovariance _twist_type;
      _twist_type twist;



    TwistWithCovarianceStamped():
      header(),
      twist()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->twist.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->twist.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->twist.serializedLength();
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
        ((TwistWithCovarianceStamped*)__msg__)->header.parse(&((TwistWithCovarianceStamped*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_twist__;
        mros::json::Writer::Write(__root__["twist"], __stream_twist__);
        ((TwistWithCovarianceStamped*)__msg__)->twist.parse(&((TwistWithCovarianceStamped*)__msg__)->twist, __stream_twist__.str());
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
      __echo__ += "\"twist\":";
      __echo__ += this->twist.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "geometry_msgs/TwistWithCovarianceStamped"; }
    static std::string getTypeStatic(){ return "geometry_msgs/TwistWithCovarianceStamped"; }
    virtual const std::string getMD5() const { return "8927a1a12fb2607ceea095b2dc440a96"; }
    static std::string getMD5Static(){ return "8927a1a12fb2607ceea095b2dc440a96"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ngeometry_msgs/TwistWithCovariance twist\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/TwistWithCovariance\ngeometry_msgs/Twist twist\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ngeometry_msgs/TwistWithCovariance twist\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/TwistWithCovariance\ngeometry_msgs/Twist twist\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::geometry_msgs::TwistWithCovarianceStamped> Ptr;
    typedef std::shared_ptr<mros::geometry_msgs::TwistWithCovarianceStamped const> ConstPtr;
  };


typedef std::shared_ptr<mros::geometry_msgs::TwistWithCovarianceStamped> TwistWithCovarianceStampedPtr;
typedef std::shared_ptr<mros::geometry_msgs::TwistWithCovarianceStamped const> TwistWithCovarianceStampedConstPtr;

}
}
#endif
