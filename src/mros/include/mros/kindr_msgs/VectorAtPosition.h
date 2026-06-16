#ifndef _MROS_MSG_kindr_msgs_VectorAtPosition_h
#define _MROS_MSG_kindr_msgs_VectorAtPosition_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Vector3.h"
#include "mros/geometry_msgs/Point.h"

namespace mros
{
namespace kindr_msgs
{

  class VectorAtPosition : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef uint8_t _type_type;
      _type_type type;
      typedef std::string _name_type;
      _name_type name;
      typedef mros::geometry_msgs::Vector3 _vector_type;
      _vector_type vector;
      typedef mros::geometry_msgs::Point _position_type;
      _position_type position;
      typedef std::string _position_frame_id_type;
      _position_frame_id_type position_frame_id;

      #if defined(_WIN32) && defined(TYPE_TYPELESS)
        #undef TYPE_TYPELESS
      #endif
      #if defined(_WIN32) && defined(TYPE_JERK)
        #undef TYPE_JERK
      #endif
      #if defined(_WIN32) && defined(TYPE_ACCELERATION)
        #undef TYPE_ACCELERATION
      #endif
      #if defined(_WIN32) && defined(TYPE_VELOCITY)
        #undef TYPE_VELOCITY
      #endif
      #if defined(_WIN32) && defined(TYPE_POSITION)
        #undef TYPE_POSITION
      #endif
      #if defined(_WIN32) && defined(TYPE_FORCE)
        #undef TYPE_FORCE
      #endif
      #if defined(_WIN32) && defined(TYPE_MOMEMTUM)
        #undef TYPE_MOMEMTUM
      #endif
      #if defined(_WIN32) && defined(TYPE_ANGULAR_JERK)
        #undef TYPE_ANGULAR_JERK
      #endif
      #if defined(_WIN32) && defined(TYPE_ANGULAR_ACCELERATION)
        #undef TYPE_ANGULAR_ACCELERATION
      #endif
      #if defined(_WIN32) && defined(TYPE_ANGULAR_VELOCITY)
        #undef TYPE_ANGULAR_VELOCITY
      #endif
      #if defined(_WIN32) && defined(TYPE_TORQUE)
        #undef TYPE_TORQUE
      #endif
      #if defined(_WIN32) && defined(TYPE_ANGULAR_MOMEMTUM)
        #undef TYPE_ANGULAR_MOMEMTUM
      #endif

      enum { TYPE_TYPELESS = 0 };
      enum { TYPE_JERK = 6 };
      enum { TYPE_ACCELERATION = 7 };
      enum { TYPE_VELOCITY = 8 };
      enum { TYPE_POSITION = 9 };
      enum { TYPE_FORCE = 10 };
      enum { TYPE_MOMEMTUM = 11 };
      enum { TYPE_ANGULAR_JERK = 12 };
      enum { TYPE_ANGULAR_ACCELERATION = 13 };
      enum { TYPE_ANGULAR_VELOCITY = 14 };
      enum { TYPE_TORQUE = 16 };
      enum { TYPE_ANGULAR_MOMEMTUM = 17 };

    VectorAtPosition():
      header(),
      type(0),
      name(""),
      vector(),
      position(),
      position_frame_id("")
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &type, 1);
      __offset__ += 1;
      uint32_t __length_name__ = this->name.size();
      memcpy(__outbuffer__ + __offset__, &__length_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->name.c_str(), __length_name__);
      __offset__ += __length_name__;
      __offset__ += this->vector.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->position.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_position_frame_id__ = this->position_frame_id.size();
      memcpy(__outbuffer__ + __offset__, &__length_position_frame_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->position_frame_id.c_str(), __length_position_frame_id__);
      __offset__ += __length_position_frame_id__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&type, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      uint32_t __length_name__ = 0;
      memcpy(&__length_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->name.assign((const char*)&__inbuffer__[__offset__], __length_name__);
      __offset__ += __length_name__;
      __offset__ += this->vector.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->position.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_position_frame_id__ = 0;
      memcpy(&__length_position_frame_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->position_frame_id.assign((const char*)&__inbuffer__[__offset__], __length_position_frame_id__);
      __offset__ += __length_position_frame_id__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 1;
      uint32_t __length_name__ = this->name.size();
      __length_ += 4;
      __length_ += __length_name__;
      __length_ += this->vector.serializedLength();
      __length_ += this->position.serializedLength();
      uint32_t __length_position_frame_id__ = this->position_frame_id.size();
      __length_ += 4;
      __length_ += __length_position_frame_id__;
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
        ((VectorAtPosition*)__msg__)->header.parse(&((VectorAtPosition*)__msg__)->header, __stream_header__.str());
        ((VectorAtPosition*)__msg__)->type = mros::json::Number(__root__["type"]).Value();
        ((VectorAtPosition*)__msg__)->name = mros::json::String(__root__["name"]).Value();
        std::stringstream __stream_vector__;
        mros::json::Writer::Write(__root__["vector"], __stream_vector__);
        ((VectorAtPosition*)__msg__)->vector.parse(&((VectorAtPosition*)__msg__)->vector, __stream_vector__.str());
        std::stringstream __stream_position__;
        mros::json::Writer::Write(__root__["position"], __stream_position__);
        ((VectorAtPosition*)__msg__)->position.parse(&((VectorAtPosition*)__msg__)->position, __stream_position__.str());
        ((VectorAtPosition*)__msg__)->position_frame_id = mros::json::String(__root__["position_frame_id"]).Value();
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
      std::stringstream ss_type; ss_type << "\"type\":" << (uint16_t)type <<",";
      __echo__ += ss_type.str();
      __echo__ += "\"name\":";
      __echo__ += matchString2(name);
      __echo__ += ",";
      __echo__ += "\"vector\":";
      __echo__ += this->vector.echo();
      __echo__ += ",";
      __echo__ += "\"position\":";
      __echo__ += this->position.echo();
      __echo__ += ",";
      __echo__ += "\"position_frame_id\":";
      __echo__ += matchString2(position_frame_id);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "kindr_msgs/VectorAtPosition"; }
    static std::string getTypeStatic(){ return "kindr_msgs/VectorAtPosition"; }
    virtual const std::string getMD5() const { return "fcf32a1df9f6d53ef1926f20ce6b66e0"; }
    static std::string getMD5Static(){ return "fcf32a1df9f6d53ef1926f20ce6b66e0"; }
    virtual const std::string getDefinition() const { return "uint8 TYPE_TYPELESS=0\nuint8 TYPE_JERK=6\nuint8 TYPE_ACCELERATION=7\nuint8 TYPE_VELOCITY=8\nuint8 TYPE_POSITION=9\nuint8 TYPE_FORCE=10\nuint8 TYPE_MOMEMTUM=11\nuint8 TYPE_ANGULAR_JERK=12\nuint8 TYPE_ANGULAR_ACCELERATION=13\nuint8 TYPE_ANGULAR_VELOCITY=14\nuint8 TYPE_TORQUE=16\nuint8 TYPE_ANGULAR_MOMEMTUM=17\nstd_msgs/Header header\nuint8 type\nstring name\ngeometry_msgs/Vector3 vector\ngeometry_msgs/Point position\nstring position_frame_id\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "uint8 TYPE_TYPELESS=0\nuint8 TYPE_JERK=6\nuint8 TYPE_ACCELERATION=7\nuint8 TYPE_VELOCITY=8\nuint8 TYPE_POSITION=9\nuint8 TYPE_FORCE=10\nuint8 TYPE_MOMEMTUM=11\nuint8 TYPE_ANGULAR_JERK=12\nuint8 TYPE_ANGULAR_ACCELERATION=13\nuint8 TYPE_ANGULAR_VELOCITY=14\nuint8 TYPE_TORQUE=16\nuint8 TYPE_ANGULAR_MOMEMTUM=17\nstd_msgs/Header header\nuint8 type\nstring name\ngeometry_msgs/Vector3 vector\ngeometry_msgs/Point position\nstring position_frame_id\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::kindr_msgs::VectorAtPosition> Ptr;
    typedef std::shared_ptr<mros::kindr_msgs::VectorAtPosition const> ConstPtr;
  };


typedef std::shared_ptr<mros::kindr_msgs::VectorAtPosition> VectorAtPositionPtr;
typedef std::shared_ptr<mros::kindr_msgs::VectorAtPosition const> VectorAtPositionConstPtr;

}
}
#endif
