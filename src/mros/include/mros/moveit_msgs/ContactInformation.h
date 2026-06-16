#ifndef _MROS_MSG_moveit_msgs_ContactInformation_h
#define _MROS_MSG_moveit_msgs_ContactInformation_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Point.h"
#include "mros/geometry_msgs/Vector3.h"

namespace mros
{
namespace moveit_msgs
{

  class ContactInformation : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::geometry_msgs::Point _position_type;
      _position_type position;
      typedef mros::geometry_msgs::Vector3 _normal_type;
      _normal_type normal;
      typedef double _depth_type;
      _depth_type depth;
      typedef std::string _contact_body_1_type;
      _contact_body_1_type contact_body_1;
      typedef uint32_t _body_type_1_type;
      _body_type_1_type body_type_1;
      typedef std::string _contact_body_2_type;
      _contact_body_2_type contact_body_2;
      typedef uint32_t _body_type_2_type;
      _body_type_2_type body_type_2;

      #if defined(_WIN32) && defined(ROBOT_LINK)
        #undef ROBOT_LINK
      #endif
      #if defined(_WIN32) && defined(WORLD_OBJECT)
        #undef WORLD_OBJECT
      #endif
      #if defined(_WIN32) && defined(ROBOT_ATTACHED)
        #undef ROBOT_ATTACHED
      #endif

      enum { ROBOT_LINK = 0 };
      enum { WORLD_OBJECT = 1 };
      enum { ROBOT_ATTACHED = 2 };

    ContactInformation():
      header(),
      position(),
      normal(),
      depth(0),
      contact_body_1(""),
      body_type_1(0),
      contact_body_2(""),
      body_type_2(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->position.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->normal.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &depth, 8);
      __offset__ += 8;
      uint32_t __length_contact_body_1__ = this->contact_body_1.size();
      memcpy(__outbuffer__ + __offset__, &__length_contact_body_1__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->contact_body_1.c_str(), __length_contact_body_1__);
      __offset__ += __length_contact_body_1__;
      memcpy(__outbuffer__ + __offset__, &body_type_1, 4);
      __offset__ += 4;
      uint32_t __length_contact_body_2__ = this->contact_body_2.size();
      memcpy(__outbuffer__ + __offset__, &__length_contact_body_2__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->contact_body_2.c_str(), __length_contact_body_2__);
      __offset__ += __length_contact_body_2__;
      memcpy(__outbuffer__ + __offset__, &body_type_2, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->position.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->normal.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&depth, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      uint32_t __length_contact_body_1__ = 0;
      memcpy(&__length_contact_body_1__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->contact_body_1.assign((const char*)&__inbuffer__[__offset__], __length_contact_body_1__);
      __offset__ += __length_contact_body_1__;
      memcpy(&body_type_1, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __length_contact_body_2__ = 0;
      memcpy(&__length_contact_body_2__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->contact_body_2.assign((const char*)&__inbuffer__[__offset__], __length_contact_body_2__);
      __offset__ += __length_contact_body_2__;
      memcpy(&body_type_2, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->position.serializedLength();
      __length_ += this->normal.serializedLength();
      __length_ += 8;
      uint32_t __length_contact_body_1__ = this->contact_body_1.size();
      __length_ += 4;
      __length_ += __length_contact_body_1__;
      __length_ += 4;
      uint32_t __length_contact_body_2__ = this->contact_body_2.size();
      __length_ += 4;
      __length_ += __length_contact_body_2__;
      __length_ += 4;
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
        ((ContactInformation*)__msg__)->header.parse(&((ContactInformation*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_position__;
        mros::json::Writer::Write(__root__["position"], __stream_position__);
        ((ContactInformation*)__msg__)->position.parse(&((ContactInformation*)__msg__)->position, __stream_position__.str());
        std::stringstream __stream_normal__;
        mros::json::Writer::Write(__root__["normal"], __stream_normal__);
        ((ContactInformation*)__msg__)->normal.parse(&((ContactInformation*)__msg__)->normal, __stream_normal__.str());
        ((ContactInformation*)__msg__)->depth = mros::json::Number(__root__["depth"]).Value();
        ((ContactInformation*)__msg__)->contact_body_1 = mros::json::String(__root__["contact_body_1"]).Value();
        ((ContactInformation*)__msg__)->body_type_1 = mros::json::Number(__root__["body_type_1"]).Value();
        ((ContactInformation*)__msg__)->contact_body_2 = mros::json::String(__root__["contact_body_2"]).Value();
        ((ContactInformation*)__msg__)->body_type_2 = mros::json::Number(__root__["body_type_2"]).Value();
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
      __echo__ += "\"position\":";
      __echo__ += this->position.echo();
      __echo__ += ",";
      __echo__ += "\"normal\":";
      __echo__ += this->normal.echo();
      __echo__ += ",";
      std::stringstream ss_depth; ss_depth << "\"depth\":" << depth <<",";
      __echo__ += ss_depth.str();
      __echo__ += "\"contact_body_1\":";
      __echo__ += matchString2(contact_body_1);
      __echo__ += ",";
      std::stringstream ss_body_type_1; ss_body_type_1 << "\"body_type_1\":" << body_type_1 <<",";
      __echo__ += ss_body_type_1.str();
      __echo__ += "\"contact_body_2\":";
      __echo__ += matchString2(contact_body_2);
      __echo__ += ",";
      std::stringstream ss_body_type_2; ss_body_type_2 << "\"body_type_2\":" << body_type_2 <<"";
      __echo__ += ss_body_type_2.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "moveit_msgs/ContactInformation"; }
    static std::string getTypeStatic(){ return "moveit_msgs/ContactInformation"; }
    virtual const std::string getMD5() const { return "116228ca08b0c286ec5ca32a50fdc17b"; }
    static std::string getMD5Static(){ return "116228ca08b0c286ec5ca32a50fdc17b"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ngeometry_msgs/Point position\ngeometry_msgs/Vector3 normal\nfloat64 depth\nstring contact_body_1\nuint32 body_type_1\nstring contact_body_2\nuint32 body_type_2\nuint32 ROBOT_LINK=0\nuint32 WORLD_OBJECT=1\nuint32 ROBOT_ATTACHED=2\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ngeometry_msgs/Point position\ngeometry_msgs/Vector3 normal\nfloat64 depth\nstring contact_body_1\nuint32 body_type_1\nstring contact_body_2\nuint32 body_type_2\nuint32 ROBOT_LINK=0\nuint32 WORLD_OBJECT=1\nuint32 ROBOT_ATTACHED=2\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::moveit_msgs::ContactInformation> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::ContactInformation const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::ContactInformation> ContactInformationPtr;
typedef std::shared_ptr<mros::moveit_msgs::ContactInformation const> ContactInformationConstPtr;

}
}
#endif
