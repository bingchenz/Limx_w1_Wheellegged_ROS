#ifndef _MROS_MSG_controller_msgs_ToLocalPerception_h
#define _MROS_MSG_controller_msgs_ToLocalPerception_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Point.h"

namespace mros
{
namespace controller_msgs
{

  class ToLocalPerception : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef double _wRb_type;
      std::vector<_wRb_type> wRb;
      typedef int16_t _contact_indicator_type;
      std::vector<_contact_indicator_type> contact_indicator;
      typedef mros::geometry_msgs::Point _pf_type;
      std::vector<_pf_type> pf;
      typedef int8_t _motion_type_type;
      _motion_type_type motion_type;
      typedef int64_t _time_stamp_type;
      _time_stamp_type time_stamp;



    ToLocalPerception():
      header(),
      wRb(9, 0.0),
      contact_indicator(4, 0),
      pf(4),
      motion_type(0),
      time_stamp(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->wRb.data(), 9 * 8);
      __offset__ += 9 * 8;
      memcpy(__outbuffer__ + __offset__, this->contact_indicator.data(), 4 * 2);
      __offset__ += 4 * 2;
      for( uint32_t i = 0; i < 4; i++) {
        __offset__ += this->pf[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(__outbuffer__ + __offset__, &motion_type, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &time_stamp, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->wRb.data(), __inbuffer__ + __offset__, 9 * 8);
      __offset__ += 9 * 8;
      memcpy(this->contact_indicator.data(), __inbuffer__ + __offset__, 4 * 2);
      __offset__ += 4 * 2;
      for( uint32_t i = 0; i < 4; i++){
        __offset__ += this->pf[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(&motion_type, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&time_stamp, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 9 * 8;
      __length_ += 4 * 2;
      for( uint32_t i = 0; i < 4; i++) {
        __length_ += this->pf[i].serializedLength();
      }
      __length_ += 1;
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
        ((ToLocalPerception*)__msg__)->header.parse(&((ToLocalPerception*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_wRb__ = mros::json::Array(__root__["wRb"]);
        ((ToLocalPerception*)__msg__)->wRb.resize(9); 
        for( uint32_t i = 0; i < __array_wRb__.Size() && i < 9; i++) {
          ((ToLocalPerception*)__msg__)->wRb[i] = mros::json::Number(__root__["wRb"][i]).Value();
        }
        mros::json::Array __array_contact_indicator__ = mros::json::Array(__root__["contact_indicator"]);
        ((ToLocalPerception*)__msg__)->contact_indicator.resize(4); 
        for( uint32_t i = 0; i < __array_contact_indicator__.Size() && i < 4; i++) {
          ((ToLocalPerception*)__msg__)->contact_indicator[i] = mros::json::Number(__root__["contact_indicator"][i]).Value();
        }
        mros::json::Array __array_pf__ = mros::json::Array(__root__["pf"]);
        ((ToLocalPerception*)__msg__)->pf.resize(4); 
        for( uint32_t i = 0; i < __array_pf__.Size() && i < 4; i++) {
          std::stringstream __stream_pf__;
          mros::json::Writer::Write(__root__["pf"][i], __stream_pf__);
          ((ToLocalPerception*)__msg__)->pf[i].parse(&((ToLocalPerception*)__msg__)->pf[i], __stream_pf__.str());
        }
        ((ToLocalPerception*)__msg__)->motion_type = mros::json::Number(__root__["motion_type"]).Value();
        ((ToLocalPerception*)__msg__)->time_stamp = mros::json::Number(__root__["time_stamp"]).Value();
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
      __echo__ += "\"wRb\":[";
      for( uint32_t i = 0; i < 9; i++) {
        if( i == (9 - 1)) {
          std::stringstream ss_wRbi; ss_wRbi << wRb[i] <<"";
          __echo__ += ss_wRbi.str();
        } else {
          std::stringstream ss_wRbi; ss_wRbi << wRb[i] <<",";
          __echo__ += ss_wRbi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"contact_indicator\":[";
      for( uint32_t i = 0; i < 4; i++) {
        if( i == (4 - 1)) {
          std::stringstream ss_contact_indicatori; ss_contact_indicatori << contact_indicator[i] <<"";
          __echo__ += ss_contact_indicatori.str();
        } else {
          std::stringstream ss_contact_indicatori; ss_contact_indicatori << contact_indicator[i] <<",";
          __echo__ += ss_contact_indicatori.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"pf\":[";
      for( uint32_t i = 0; i < 4; i++) {
        if( i == (4 - 1)) {
          __echo__ += this->pf[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->pf[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      std::stringstream ss_motion_type; ss_motion_type << "\"motion_type\":" << (int16_t)motion_type <<",";
      __echo__ += ss_motion_type.str();
      std::stringstream ss_time_stamp; ss_time_stamp << "\"time_stamp\":" << time_stamp <<"";
      __echo__ += ss_time_stamp.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/ToLocalPerception"; }
    static std::string getTypeStatic(){ return "controller_msgs/ToLocalPerception"; }
    virtual const std::string getMD5() const { return "2695895c00758d88293902ec92c05d27"; }
    static std::string getMD5Static(){ return "2695895c00758d88293902ec92c05d27"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat64[9] wRb\nint16[4] contact_indicator\ngeometry_msgs/Point[4] pf\nint8 motion_type\nint64 time_stamp\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat64[9] wRb\nint16[4] contact_indicator\ngeometry_msgs/Point[4] pf\nint8 motion_type\nint64 time_stamp\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::ToLocalPerception> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::ToLocalPerception const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::ToLocalPerception> ToLocalPerceptionPtr;
typedef std::shared_ptr<mros::controller_msgs::ToLocalPerception const> ToLocalPerceptionConstPtr;

}
}
#endif
