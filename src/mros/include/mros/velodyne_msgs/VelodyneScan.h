#ifndef _MROS_MSG_velodyne_msgs_VelodyneScan_h
#define _MROS_MSG_velodyne_msgs_VelodyneScan_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/velodyne_msgs/VelodynePacket.h"

namespace mros
{
namespace velodyne_msgs
{

  class VelodyneScan : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::velodyne_msgs::VelodynePacket _packets_type;
      std::vector<_packets_type> packets;



    VelodyneScan():
      header(),
      packets(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __packets_length__ = this->packets.size();
      memcpy(__outbuffer__ + __offset__, &__packets_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __packets_length__; i++) {
        __offset__ += this->packets[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __packets_length__ = 0; 
      memcpy(&__packets_length__, __inbuffer__ + __offset__, 4);
      this->packets.resize(__packets_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __packets_length__; i++) {
        __offset__ += this->packets[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __packets_length__ = this->packets.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __packets_length__; i++) {
        __length_ += this->packets[i].serializedLength();
      }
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
        ((VelodyneScan*)__msg__)->header.parse(&((VelodyneScan*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_packets__ = mros::json::Array(__root__["packets"]);
        ((VelodyneScan*)__msg__)->packets.resize(__array_packets__.Size()); 
        for( uint32_t i = 0; i < __array_packets__.Size(); i++) {
          std::stringstream __stream_packets__;
          mros::json::Writer::Write(__root__["packets"][i], __stream_packets__);
          ((VelodyneScan*)__msg__)->packets[i].parse(&((VelodyneScan*)__msg__)->packets[i], __stream_packets__.str());
        }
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
      uint32_t __packets_length__ = this->packets.size();
      __echo__ += "\"packets\":[";
      for( uint32_t i = 0; i < __packets_length__; i++) {
        if( i == (__packets_length__ - 1)) {
          __echo__ += this->packets[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->packets[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "velodyne_msgs/VelodyneScan"; }
    static std::string getTypeStatic(){ return "velodyne_msgs/VelodyneScan"; }
    virtual const std::string getMD5() const { return "50804fc9533a0e579e6322c04ae70566"; }
    static std::string getMD5Static(){ return "50804fc9533a0e579e6322c04ae70566"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nvelodyne_msgs/VelodynePacket[] packets\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: velodyne_msgs/VelodynePacket\ntime stamp\nuint8[1206] data\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nvelodyne_msgs/VelodynePacket[] packets\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: velodyne_msgs/VelodynePacket\ntime stamp\nuint8[1206] data\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::velodyne_msgs::VelodyneScan> Ptr;
    typedef std::shared_ptr<mros::velodyne_msgs::VelodyneScan const> ConstPtr;
  };


typedef std::shared_ptr<mros::velodyne_msgs::VelodyneScan> VelodyneScanPtr;
typedef std::shared_ptr<mros::velodyne_msgs::VelodyneScan const> VelodyneScanConstPtr;

}
}
#endif
