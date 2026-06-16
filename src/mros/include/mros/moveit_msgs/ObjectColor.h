#ifndef _MROS_MSG_moveit_msgs_ObjectColor_h
#define _MROS_MSG_moveit_msgs_ObjectColor_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/ColorRGBA.h"

namespace mros
{
namespace moveit_msgs
{

  class ObjectColor : public mros::Msg
  {
    public:
      typedef std::string _id_type;
      _id_type id;
      typedef mros::std_msgs::ColorRGBA _color_type;
      _color_type color;



    ObjectColor():
      id(""),
      color()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_id__ = this->id.size();
      memcpy(__outbuffer__ + __offset__, &__length_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->id.c_str(), __length_id__);
      __offset__ += __length_id__;
      __offset__ += this->color.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_id__ = 0;
      memcpy(&__length_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->id.assign((const char*)&__inbuffer__[__offset__], __length_id__);
      __offset__ += __length_id__;
      __offset__ += this->color.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_id__ = this->id.size();
      __length_ += 4;
      __length_ += __length_id__;
      __length_ += this->color.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((ObjectColor*)__msg__)->id = mros::json::String(__root__["id"]).Value();
        std::stringstream __stream_color__;
        mros::json::Writer::Write(__root__["color"], __stream_color__);
        ((ObjectColor*)__msg__)->color.parse(&((ObjectColor*)__msg__)->color, __stream_color__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"id\":";
      __echo__ += matchString2(id);
      __echo__ += ",";
      __echo__ += "\"color\":";
      __echo__ += this->color.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/ObjectColor"; }
    static std::string getTypeStatic(){ return "moveit_msgs/ObjectColor"; }
    virtual const std::string getMD5() const { return "ec3bd6f103430e64b2ae706a67d8488e"; }
    static std::string getMD5Static(){ return "ec3bd6f103430e64b2ae706a67d8488e"; }
    virtual const std::string getDefinition() const { return "string id\nstd_msgs/ColorRGBA color\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n"; }
    static std::string getDefinitionStatic(){ return "string id\nstd_msgs/ColorRGBA color\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::ObjectColor> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::ObjectColor const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::ObjectColor> ObjectColorPtr;
typedef std::shared_ptr<mros::moveit_msgs::ObjectColor const> ObjectColorConstPtr;

}
}
#endif
