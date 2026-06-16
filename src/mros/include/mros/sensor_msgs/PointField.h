#ifndef _MROS_MSG_sensor_msgs_PointField_h
#define _MROS_MSG_sensor_msgs_PointField_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace sensor_msgs
{

  class PointField : public mros::Msg
  {
    public:
      typedef std::string _name_type;
      _name_type name;
      typedef uint32_t _offset_type;
      _offset_type offset;
      typedef uint8_t _datatype_type;
      _datatype_type datatype;
      typedef uint32_t _count_type;
      _count_type count;

      #if defined(_WIN32) && defined(INT8)
        #undef INT8
      #endif
      #if defined(_WIN32) && defined(UINT8)
        #undef UINT8
      #endif
      #if defined(_WIN32) && defined(INT16)
        #undef INT16
      #endif
      #if defined(_WIN32) && defined(UINT16)
        #undef UINT16
      #endif
      #if defined(_WIN32) && defined(INT32)
        #undef INT32
      #endif
      #if defined(_WIN32) && defined(UINT32)
        #undef UINT32
      #endif
      #if defined(_WIN32) && defined(FLOAT32)
        #undef FLOAT32
      #endif
      #if defined(_WIN32) && defined(FLOAT64)
        #undef FLOAT64
      #endif

      enum { INT8 =  1 };
      enum { UINT8 =  2 };
      enum { INT16 =  3 };
      enum { UINT16 =  4 };
      enum { INT32 =  5 };
      enum { UINT32 =  6 };
      enum { FLOAT32 =  7 };
      enum { FLOAT64 =  8 };

    PointField():
      name(""),
      offset(0),
      datatype(0),
      count(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_name__ = this->name.size();
      memcpy(__outbuffer__ + __offset__, &__length_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->name.c_str(), __length_name__);
      __offset__ += __length_name__;
      memcpy(__outbuffer__ + __offset__, &offset, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &datatype, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &count, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_name__ = 0;
      memcpy(&__length_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->name.assign((const char*)&__inbuffer__[__offset__], __length_name__);
      __offset__ += __length_name__;
      memcpy(&offset, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&datatype, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&count, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_name__ = this->name.size();
      __length_ += 4;
      __length_ += __length_name__;
      __length_ += 4;
      __length_ += 1;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((PointField*)__msg__)->name = mros::json::String(__root__["name"]).Value();
        ((PointField*)__msg__)->offset = mros::json::Number(__root__["offset"]).Value();
        ((PointField*)__msg__)->datatype = mros::json::Number(__root__["datatype"]).Value();
        ((PointField*)__msg__)->count = mros::json::Number(__root__["count"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"name\":";
      __echo__ += matchString2(name);
      __echo__ += ",";
      std::stringstream ss_offset; ss_offset << "\"offset\":" << offset <<",";
      __echo__ += ss_offset.str();
      std::stringstream ss_datatype; ss_datatype << "\"datatype\":" << (uint16_t)datatype <<",";
      __echo__ += ss_datatype.str();
      std::stringstream ss_count; ss_count << "\"count\":" << count <<"";
      __echo__ += ss_count.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "sensor_msgs/PointField"; }
    static std::string getTypeStatic(){ return "sensor_msgs/PointField"; }
    virtual const std::string getMD5() const { return "268eacb2962780ceac86cbd17e328150"; }
    static std::string getMD5Static(){ return "268eacb2962780ceac86cbd17e328150"; }
    virtual const std::string getDefinition() const { return "uint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n"; }
    static std::string getDefinitionStatic(){ return "uint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::sensor_msgs::PointField> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::PointField const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::PointField> PointFieldPtr;
typedef std::shared_ptr<mros::sensor_msgs::PointField const> PointFieldConstPtr;

}
}
#endif
