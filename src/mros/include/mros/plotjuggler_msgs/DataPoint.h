#ifndef _MROS_MSG_plotjuggler_msgs_DataPoint_h
#define _MROS_MSG_plotjuggler_msgs_DataPoint_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace plotjuggler_msgs
{

  class DataPoint : public mros::Msg
  {
    public:
      typedef uint16_t _name_index_type;
      _name_index_type name_index;
      typedef double _stamp_type;
      _stamp_type stamp;
      typedef double _value_type;
      _value_type value;



    DataPoint():
      name_index(0),
      stamp(0),
      value(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &name_index, 2);
      __offset__ += 2;
      memcpy(__outbuffer__ + __offset__, &stamp, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &value, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&name_index, __inbuffer__ + __offset__, 2);
      __offset__ += 2;
      memcpy(&stamp, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&value, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 2;
      __length_ += 8;
      __length_ += 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((DataPoint*)__msg__)->name_index = mros::json::Number(__root__["name_index"]).Value();
        ((DataPoint*)__msg__)->stamp = mros::json::Number(__root__["stamp"]).Value();
        ((DataPoint*)__msg__)->value = mros::json::Number(__root__["value"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_name_index; ss_name_index << "\"name_index\":" << name_index <<",";
      __echo__ += ss_name_index.str();
      std::stringstream ss_stamp; ss_stamp << "\"stamp\":" << stamp <<",";
      __echo__ += ss_stamp.str();
      std::stringstream ss_value; ss_value << "\"value\":" << value <<"";
      __echo__ += ss_value.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "plotjuggler_msgs/DataPoint"; }
    static std::string getTypeStatic(){ return "plotjuggler_msgs/DataPoint"; }
    virtual const std::string getMD5() const { return "580ca7c40f92b9a6ab4b921c02ebcd28"; }
    static std::string getMD5Static(){ return "580ca7c40f92b9a6ab4b921c02ebcd28"; }
    virtual const std::string getDefinition() const { return "uint16 name_index\nfloat64 stamp\nfloat64 value\n"; }
    static std::string getDefinitionStatic(){ return "uint16 name_index\nfloat64 stamp\nfloat64 value\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::plotjuggler_msgs::DataPoint> Ptr;
    typedef std::shared_ptr<mros::plotjuggler_msgs::DataPoint const> ConstPtr;
  };


typedef std::shared_ptr<mros::plotjuggler_msgs::DataPoint> DataPointPtr;
typedef std::shared_ptr<mros::plotjuggler_msgs::DataPoint const> DataPointConstPtr;

}
}
#endif
