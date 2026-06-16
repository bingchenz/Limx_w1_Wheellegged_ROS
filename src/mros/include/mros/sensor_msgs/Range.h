#ifndef _MROS_MSG_sensor_msgs_Range_h
#define _MROS_MSG_sensor_msgs_Range_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace sensor_msgs
{

  class Range : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef uint8_t _radiation_type_type;
      _radiation_type_type radiation_type;
      typedef float _field_of_view_type;
      _field_of_view_type field_of_view;
      typedef float _min_range_type;
      _min_range_type min_range;
      typedef float _max_range_type;
      _max_range_type max_range;
      typedef float _range_type;
      _range_type range;

      #if defined(_WIN32) && defined(ULTRASOUND)
        #undef ULTRASOUND
      #endif
      #if defined(_WIN32) && defined(INFRARED)
        #undef INFRARED
      #endif

      enum { ULTRASOUND = 0 };
      enum { INFRARED = 1 };

    Range():
      header(),
      radiation_type(0),
      field_of_view(0),
      min_range(0),
      max_range(0),
      range(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &radiation_type, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &field_of_view, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &min_range, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &max_range, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &range, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&radiation_type, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&field_of_view, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&min_range, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&max_range, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&range, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 1;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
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
        ((Range*)__msg__)->header.parse(&((Range*)__msg__)->header, __stream_header__.str());
        ((Range*)__msg__)->radiation_type = mros::json::Number(__root__["radiation_type"]).Value();
        ((Range*)__msg__)->field_of_view = mros::json::Number(__root__["field_of_view"]).Value();
        ((Range*)__msg__)->min_range = mros::json::Number(__root__["min_range"]).Value();
        ((Range*)__msg__)->max_range = mros::json::Number(__root__["max_range"]).Value();
        ((Range*)__msg__)->range = mros::json::Number(__root__["range"]).Value();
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
      std::stringstream ss_radiation_type; ss_radiation_type << "\"radiation_type\":" << (uint16_t)radiation_type <<",";
      __echo__ += ss_radiation_type.str();
      std::stringstream ss_field_of_view; ss_field_of_view << "\"field_of_view\":" << field_of_view <<",";
      __echo__ += ss_field_of_view.str();
      std::stringstream ss_min_range; ss_min_range << "\"min_range\":" << min_range <<",";
      __echo__ += ss_min_range.str();
      std::stringstream ss_max_range; ss_max_range << "\"max_range\":" << max_range <<",";
      __echo__ += ss_max_range.str();
      std::stringstream ss_range; ss_range << "\"range\":" << range <<"";
      __echo__ += ss_range.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "sensor_msgs/Range"; }
    static std::string getTypeStatic(){ return "sensor_msgs/Range"; }
    virtual const std::string getMD5() const { return "c005c34273dc426c67a020a87bc24148"; }
    static std::string getMD5Static(){ return "c005c34273dc426c67a020a87bc24148"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nuint8 ULTRASOUND=0\nuint8 INFRARED=1\nuint8 radiation_type\nfloat32 field_of_view\nfloat32 min_range\nfloat32 max_range\nfloat32 range\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nuint8 ULTRASOUND=0\nuint8 INFRARED=1\nuint8 radiation_type\nfloat32 field_of_view\nfloat32 min_range\nfloat32 max_range\nfloat32 range\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::sensor_msgs::Range> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::Range const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::Range> RangePtr;
typedef std::shared_ptr<mros::sensor_msgs::Range const> RangeConstPtr;

}
}
#endif
