#ifndef _MROS_MSG_velodyne_msgs_VelodynePacket_h
#define _MROS_MSG_velodyne_msgs_VelodynePacket_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/os/time.h"

namespace mros
{
namespace velodyne_msgs
{

  class VelodynePacket : public mros::Msg
  {
    public:
      typedef mros::Time _stamp_type;
      _stamp_type stamp;
      typedef uint8_t _data_type;
      std::vector<_data_type> data;



    VelodynePacket():
      stamp(),
      data(1206, 0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &stamp.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &stamp.nsec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->data.data(), 1206 * 1);
      __offset__ += 1206 * 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&stamp.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&stamp.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(this->data.data(), __inbuffer__ + __offset__, 1206 * 1);
      __offset__ += 1206 * 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 4;
      __length_ += 1206 * 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((VelodynePacket*)__msg__)->stamp.sec = mros::json::Number(__root__["stamp"]["sec"]).Value();
        ((VelodynePacket*)__msg__)->stamp.nsec = mros::json::Number(__root__["stamp"]["nsec"]).Value();
        mros::json::Array __array_data__ = mros::json::Array(__root__["data"]);
        ((VelodynePacket*)__msg__)->data.resize(1206); 
        for( uint32_t i = 0; i < __array_data__.Size() && i < 1206; i++) {
          ((VelodynePacket*)__msg__)->data[i] = mros::json::Number(__root__["data"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_stamp;
      ss_stamp << "\"stamp\":{\"sec\":" << stamp.sec;
      ss_stamp << ",\"nsec\":" << stamp.nsec << "},";
      __echo__ += ss_stamp.str();
      __echo__ += "\"data\":[";
      for( uint32_t i = 0; i < 1206; i++) {
        if( i == (1206 - 1)) {
          std::stringstream ss_datai; ss_datai << (uint16_t)data[i] <<"";
          __echo__ += ss_datai.str();
        } else {
          std::stringstream ss_datai; ss_datai << (uint16_t)data[i] <<",";
          __echo__ += ss_datai.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "velodyne_msgs/VelodynePacket"; }
    static std::string getTypeStatic(){ return "velodyne_msgs/VelodynePacket"; }
    virtual const std::string getMD5() const { return "ae4f90a23256f44e82baa08dd45c3456"; }
    static std::string getMD5Static(){ return "ae4f90a23256f44e82baa08dd45c3456"; }
    virtual const std::string getDefinition() const { return "time stamp\nuint8[1206] data\n"; }
    static std::string getDefinitionStatic(){ return "time stamp\nuint8[1206] data\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::velodyne_msgs::VelodynePacket> Ptr;
    typedef std::shared_ptr<mros::velodyne_msgs::VelodynePacket const> ConstPtr;
  };


typedef std::shared_ptr<mros::velodyne_msgs::VelodynePacket> VelodynePacketPtr;
typedef std::shared_ptr<mros::velodyne_msgs::VelodynePacket const> VelodynePacketConstPtr;

}
}
#endif
