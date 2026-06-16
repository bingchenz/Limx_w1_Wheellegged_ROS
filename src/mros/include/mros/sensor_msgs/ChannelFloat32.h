#ifndef _MROS_MSG_sensor_msgs_ChannelFloat32_h
#define _MROS_MSG_sensor_msgs_ChannelFloat32_h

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

  class ChannelFloat32 : public mros::Msg
  {
    public:
      typedef std::string _name_type;
      _name_type name;
      typedef float _values_type;
      std::vector<_values_type> values;



    ChannelFloat32():
      name(""),
      values(0)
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
      uint32_t __values_length__ = this->values.size();
      memcpy(__outbuffer__ + __offset__, &__values_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->values.data(), __values_length__ * 4);
      __offset__ += __values_length__ * 4;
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
      uint32_t __values_length__ = 0; 
      memcpy(&__values_length__, __inbuffer__ + __offset__, 4);
      this->values.resize(__values_length__); 
      __offset__ += 4;
      memcpy(this->values.data(), __inbuffer__ + __offset__, __values_length__ * 4);
      __offset__ += __values_length__ * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_name__ = this->name.size();
      __length_ += 4;
      __length_ += __length_name__;
      uint32_t __values_length__ = this->values.size();
      __length_ += 4;
      __length_ += __values_length__ * 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((ChannelFloat32*)__msg__)->name = mros::json::String(__root__["name"]).Value();
        mros::json::Array __array_values__ = mros::json::Array(__root__["values"]);
        ((ChannelFloat32*)__msg__)->values.resize(__array_values__.Size()); 
        for( uint32_t i = 0; i < __array_values__.Size(); i++) {
          ((ChannelFloat32*)__msg__)->values[i] = mros::json::Number(__root__["values"][i]).Value();
        }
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
      uint32_t __values_length__ = this->values.size();
      __echo__ += "\"values\":[";
      for( uint32_t i = 0; i < __values_length__; i++) {
        if( i == (__values_length__ - 1)) {
          std::stringstream ss_valuesi; ss_valuesi << values[i] <<"";
          __echo__ += ss_valuesi.str();
        } else {
          std::stringstream ss_valuesi; ss_valuesi << values[i] <<",";
          __echo__ += ss_valuesi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "sensor_msgs/ChannelFloat32"; }
    static std::string getTypeStatic(){ return "sensor_msgs/ChannelFloat32"; }
    virtual const std::string getMD5() const { return "3d40139cdd33dfedcb71ffeeeb42ae7f"; }
    static std::string getMD5Static(){ return "3d40139cdd33dfedcb71ffeeeb42ae7f"; }
    virtual const std::string getDefinition() const { return "string name\nfloat32[] values\n"; }
    static std::string getDefinitionStatic(){ return "string name\nfloat32[] values\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::sensor_msgs::ChannelFloat32> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::ChannelFloat32 const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::ChannelFloat32> ChannelFloat32Ptr;
typedef std::shared_ptr<mros::sensor_msgs::ChannelFloat32 const> ChannelFloat32ConstPtr;

}
}
#endif
