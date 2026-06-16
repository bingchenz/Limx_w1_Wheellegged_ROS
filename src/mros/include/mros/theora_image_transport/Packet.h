#ifndef _MROS_MSG_theora_image_transport_Packet_h
#define _MROS_MSG_theora_image_transport_Packet_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace theora_image_transport
{

  class Packet : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef uint8_t _data_type;
      std::vector<_data_type> data;
      typedef int32_t _b_o_s_type;
      _b_o_s_type b_o_s;
      typedef int32_t _e_o_s_type;
      _e_o_s_type e_o_s;
      typedef int64_t _granulepos_type;
      _granulepos_type granulepos;
      typedef int64_t _packetno_type;
      _packetno_type packetno;



    Packet():
      header(),
      data(0),
      b_o_s(0),
      e_o_s(0),
      granulepos(0),
      packetno(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __data_length__ = this->data.size();
      memcpy(__outbuffer__ + __offset__, &__data_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->data.data(), __data_length__ * 1);
      __offset__ += __data_length__ * 1;
      memcpy(__outbuffer__ + __offset__, &b_o_s, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &e_o_s, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &granulepos, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &packetno, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __data_length__ = 0; 
      memcpy(&__data_length__, __inbuffer__ + __offset__, 4);
      this->data.resize(__data_length__); 
      __offset__ += 4;
      memcpy(this->data.data(), __inbuffer__ + __offset__, __data_length__ * 1);
      __offset__ += __data_length__ * 1;
      memcpy(&b_o_s, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&e_o_s, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&granulepos, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&packetno, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __data_length__ = this->data.size();
      __length_ += 4;
      __length_ += __data_length__ * 1;
      __length_ += 4;
      __length_ += 4;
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
        std::stringstream __stream_header__;
        mros::json::Writer::Write(__root__["header"], __stream_header__);
        ((Packet*)__msg__)->header.parse(&((Packet*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_data__ = mros::json::Array(__root__["data"]);
        ((Packet*)__msg__)->data.resize(__array_data__.Size()); 
        for( uint32_t i = 0; i < __array_data__.Size(); i++) {
          ((Packet*)__msg__)->data[i] = mros::json::Number(__root__["data"][i]).Value();
        }
        ((Packet*)__msg__)->b_o_s = mros::json::Number(__root__["b_o_s"]).Value();
        ((Packet*)__msg__)->e_o_s = mros::json::Number(__root__["e_o_s"]).Value();
        ((Packet*)__msg__)->granulepos = mros::json::Number(__root__["granulepos"]).Value();
        ((Packet*)__msg__)->packetno = mros::json::Number(__root__["packetno"]).Value();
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
      uint32_t __data_length__ = this->data.size();
      __echo__ += "\"data\":[";
      for( uint32_t i = 0; i < __data_length__; i++) {
        if( i == (__data_length__ - 1)) {
          std::stringstream ss_datai; ss_datai << (uint16_t)data[i] <<"";
          __echo__ += ss_datai.str();
        } else {
          std::stringstream ss_datai; ss_datai << (uint16_t)data[i] <<",";
          __echo__ += ss_datai.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_b_o_s; ss_b_o_s << "\"b_o_s\":" << b_o_s <<",";
      __echo__ += ss_b_o_s.str();
      std::stringstream ss_e_o_s; ss_e_o_s << "\"e_o_s\":" << e_o_s <<",";
      __echo__ += ss_e_o_s.str();
      std::stringstream ss_granulepos; ss_granulepos << "\"granulepos\":" << granulepos <<",";
      __echo__ += ss_granulepos.str();
      std::stringstream ss_packetno; ss_packetno << "\"packetno\":" << packetno <<"";
      __echo__ += ss_packetno.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "theora_image_transport/Packet"; }
    static std::string getTypeStatic(){ return "theora_image_transport/Packet"; }
    virtual const std::string getMD5() const { return "33ac4e14a7cff32e7e0d65f18bb410f3"; }
    static std::string getMD5Static(){ return "33ac4e14a7cff32e7e0d65f18bb410f3"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nuint8[] data\nint32 b_o_s\nint32 e_o_s\nint64 granulepos\nint64 packetno\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nuint8[] data\nint32 b_o_s\nint32 e_o_s\nint64 granulepos\nint64 packetno\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::theora_image_transport::Packet> Ptr;
    typedef std::shared_ptr<mros::theora_image_transport::Packet const> ConstPtr;
  };


typedef std::shared_ptr<mros::theora_image_transport::Packet> PacketPtr;
typedef std::shared_ptr<mros::theora_image_transport::Packet const> PacketConstPtr;

}
}
#endif
