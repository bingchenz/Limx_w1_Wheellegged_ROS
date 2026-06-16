#ifndef _MROS_MSG_prm_localization_DriveInfo_h
#define _MROS_MSG_prm_localization_DriveInfo_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace prm_localization
{

  class DriveInfo : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef float _gnss_x_type;
      _gnss_x_type gnss_x;
      typedef float _gnss_y_type;
      _gnss_y_type gnss_y;
      typedef float _gnss_z_type;
      _gnss_z_type gnss_z;
      typedef int32_t _gnss_flag_type;
      _gnss_flag_type gnss_flag;
      typedef int32_t _capacity_type;
      _capacity_type capacity;
      typedef int32_t _current_type;
      _current_type current;
      typedef int64_t _tem_type;
      _tem_type tem;
      typedef int32_t _moveFlag_type;
      _moveFlag_type moveFlag;



    DriveInfo():
      header(),
      gnss_x(0),
      gnss_y(0),
      gnss_z(0),
      gnss_flag(0),
      capacity(0),
      current(0),
      tem(0),
      moveFlag(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &gnss_x, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &gnss_y, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &gnss_z, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &gnss_flag, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &capacity, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &current, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &tem, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &moveFlag, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&gnss_x, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&gnss_y, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&gnss_z, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&gnss_flag, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&capacity, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&current, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&tem, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&moveFlag, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 8;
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
        ((DriveInfo*)__msg__)->header.parse(&((DriveInfo*)__msg__)->header, __stream_header__.str());
        ((DriveInfo*)__msg__)->gnss_x = mros::json::Number(__root__["gnss_x"]).Value();
        ((DriveInfo*)__msg__)->gnss_y = mros::json::Number(__root__["gnss_y"]).Value();
        ((DriveInfo*)__msg__)->gnss_z = mros::json::Number(__root__["gnss_z"]).Value();
        ((DriveInfo*)__msg__)->gnss_flag = mros::json::Number(__root__["gnss_flag"]).Value();
        ((DriveInfo*)__msg__)->capacity = mros::json::Number(__root__["capacity"]).Value();
        ((DriveInfo*)__msg__)->current = mros::json::Number(__root__["current"]).Value();
        ((DriveInfo*)__msg__)->tem = mros::json::Number(__root__["tem"]).Value();
        ((DriveInfo*)__msg__)->moveFlag = mros::json::Number(__root__["moveFlag"]).Value();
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
      std::stringstream ss_gnss_x; ss_gnss_x << "\"gnss_x\":" << gnss_x <<",";
      __echo__ += ss_gnss_x.str();
      std::stringstream ss_gnss_y; ss_gnss_y << "\"gnss_y\":" << gnss_y <<",";
      __echo__ += ss_gnss_y.str();
      std::stringstream ss_gnss_z; ss_gnss_z << "\"gnss_z\":" << gnss_z <<",";
      __echo__ += ss_gnss_z.str();
      std::stringstream ss_gnss_flag; ss_gnss_flag << "\"gnss_flag\":" << gnss_flag <<",";
      __echo__ += ss_gnss_flag.str();
      std::stringstream ss_capacity; ss_capacity << "\"capacity\":" << capacity <<",";
      __echo__ += ss_capacity.str();
      std::stringstream ss_current; ss_current << "\"current\":" << current <<",";
      __echo__ += ss_current.str();
      std::stringstream ss_tem; ss_tem << "\"tem\":" << tem <<",";
      __echo__ += ss_tem.str();
      std::stringstream ss_moveFlag; ss_moveFlag << "\"moveFlag\":" << moveFlag <<"";
      __echo__ += ss_moveFlag.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "prm_localization/DriveInfo"; }
    static std::string getTypeStatic(){ return "prm_localization/DriveInfo"; }
    virtual const std::string getMD5() const { return "831452dbb2be8ce936fb6c3c2f1c8846"; }
    static std::string getMD5Static(){ return "831452dbb2be8ce936fb6c3c2f1c8846"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat32 gnss_x\nfloat32 gnss_y\nfloat32 gnss_z\nint32 gnss_flag\nint32 capacity\nint32 current\nint64 tem\nint32 moveFlag\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat32 gnss_x\nfloat32 gnss_y\nfloat32 gnss_z\nint32 gnss_flag\nint32 capacity\nint32 current\nint64 tem\nint32 moveFlag\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::prm_localization::DriveInfo> Ptr;
    typedef std::shared_ptr<mros::prm_localization::DriveInfo const> ConstPtr;
  };


typedef std::shared_ptr<mros::prm_localization::DriveInfo> DriveInfoPtr;
typedef std::shared_ptr<mros::prm_localization::DriveInfo const> DriveInfoConstPtr;

}
}
#endif
