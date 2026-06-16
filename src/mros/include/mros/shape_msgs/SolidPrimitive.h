#ifndef _MROS_MSG_shape_msgs_SolidPrimitive_h
#define _MROS_MSG_shape_msgs_SolidPrimitive_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace shape_msgs
{

  class SolidPrimitive : public mros::Msg
  {
    public:
      typedef uint8_t _type_type;
      _type_type type;
      typedef double _dimensions_type;
      std::vector<_dimensions_type> dimensions;

      #if defined(_WIN32) && defined(BOX)
        #undef BOX
      #endif
      #if defined(_WIN32) && defined(SPHERE)
        #undef SPHERE
      #endif
      #if defined(_WIN32) && defined(CYLINDER)
        #undef CYLINDER
      #endif
      #if defined(_WIN32) && defined(CONE)
        #undef CONE
      #endif
      #if defined(_WIN32) && defined(BOX_X)
        #undef BOX_X
      #endif
      #if defined(_WIN32) && defined(BOX_Y)
        #undef BOX_Y
      #endif
      #if defined(_WIN32) && defined(BOX_Z)
        #undef BOX_Z
      #endif
      #if defined(_WIN32) && defined(SPHERE_RADIUS)
        #undef SPHERE_RADIUS
      #endif
      #if defined(_WIN32) && defined(CYLINDER_HEIGHT)
        #undef CYLINDER_HEIGHT
      #endif
      #if defined(_WIN32) && defined(CYLINDER_RADIUS)
        #undef CYLINDER_RADIUS
      #endif
      #if defined(_WIN32) && defined(CONE_HEIGHT)
        #undef CONE_HEIGHT
      #endif
      #if defined(_WIN32) && defined(CONE_RADIUS)
        #undef CONE_RADIUS
      #endif

      enum { BOX = 1 };
      enum { SPHERE = 2 };
      enum { CYLINDER = 3 };
      enum { CONE = 4 };
      enum { BOX_X = 0 };
      enum { BOX_Y = 1 };
      enum { BOX_Z = 2 };
      enum { SPHERE_RADIUS = 0 };
      enum { CYLINDER_HEIGHT = 0 };
      enum { CYLINDER_RADIUS = 1 };
      enum { CONE_HEIGHT = 0 };
      enum { CONE_RADIUS = 1 };

    SolidPrimitive():
      type(0),
      dimensions(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &type, 1);
      __offset__ += 1;
      uint32_t __dimensions_length__ = this->dimensions.size();
      memcpy(__outbuffer__ + __offset__, &__dimensions_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->dimensions.data(), __dimensions_length__ * 8);
      __offset__ += __dimensions_length__ * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&type, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      uint32_t __dimensions_length__ = 0; 
      memcpy(&__dimensions_length__, __inbuffer__ + __offset__, 4);
      this->dimensions.resize(__dimensions_length__); 
      __offset__ += 4;
      memcpy(this->dimensions.data(), __inbuffer__ + __offset__, __dimensions_length__ * 8);
      __offset__ += __dimensions_length__ * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 1;
      uint32_t __dimensions_length__ = this->dimensions.size();
      __length_ += 4;
      __length_ += __dimensions_length__ * 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SolidPrimitive*)__msg__)->type = mros::json::Number(__root__["type"]).Value();
        mros::json::Array __array_dimensions__ = mros::json::Array(__root__["dimensions"]);
        ((SolidPrimitive*)__msg__)->dimensions.resize(__array_dimensions__.Size()); 
        for( uint32_t i = 0; i < __array_dimensions__.Size(); i++) {
          ((SolidPrimitive*)__msg__)->dimensions[i] = mros::json::Number(__root__["dimensions"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_type; ss_type << "\"type\":" << (uint16_t)type <<",";
      __echo__ += ss_type.str();
      uint32_t __dimensions_length__ = this->dimensions.size();
      __echo__ += "\"dimensions\":[";
      for( uint32_t i = 0; i < __dimensions_length__; i++) {
        if( i == (__dimensions_length__ - 1)) {
          std::stringstream ss_dimensionsi; ss_dimensionsi << dimensions[i] <<"";
          __echo__ += ss_dimensionsi.str();
        } else {
          std::stringstream ss_dimensionsi; ss_dimensionsi << dimensions[i] <<",";
          __echo__ += ss_dimensionsi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "shape_msgs/SolidPrimitive"; }
    static std::string getTypeStatic(){ return "shape_msgs/SolidPrimitive"; }
    virtual const std::string getMD5() const { return "d8f8cbc74c5ff283fca29569ccefb45d"; }
    static std::string getMD5Static(){ return "d8f8cbc74c5ff283fca29569ccefb45d"; }
    virtual const std::string getDefinition() const { return "uint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n"; }
    static std::string getDefinitionStatic(){ return "uint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::shape_msgs::SolidPrimitive> Ptr;
    typedef std::shared_ptr<mros::shape_msgs::SolidPrimitive const> ConstPtr;
  };


typedef std::shared_ptr<mros::shape_msgs::SolidPrimitive> SolidPrimitivePtr;
typedef std::shared_ptr<mros::shape_msgs::SolidPrimitive const> SolidPrimitiveConstPtr;

}
}
#endif
