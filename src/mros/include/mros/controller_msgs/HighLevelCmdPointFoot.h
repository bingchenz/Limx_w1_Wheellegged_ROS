#ifndef _MROS_MSG_controller_msgs_HighLevelCmdPointFoot_h
#define _MROS_MSG_controller_msgs_HighLevelCmdPointFoot_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace controller_msgs
{

  class HighLevelCmdPointFoot : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _Header_type;
      _Header_type Header;
      typedef float _vxCmd_type;
      _vxCmd_type vxCmd;
      typedef float _vyCmd_type;
      _vyCmd_type vyCmd;
      typedef float _vyawCmd_type;
      _vyawCmd_type vyawCmd;



    HighLevelCmdPointFoot():
      Header(),
      vxCmd(0),
      vyCmd(0),
      vyawCmd(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->Header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &vxCmd, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &vyCmd, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &vyawCmd, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->Header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&vxCmd, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&vyCmd, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&vyawCmd, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->Header.serializedLength();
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
        std::stringstream __stream_Header__;
        mros::json::Writer::Write(__root__["Header"], __stream_Header__);
        ((HighLevelCmdPointFoot*)__msg__)->Header.parse(&((HighLevelCmdPointFoot*)__msg__)->Header, __stream_Header__.str());
        ((HighLevelCmdPointFoot*)__msg__)->vxCmd = mros::json::Number(__root__["vxCmd"]).Value();
        ((HighLevelCmdPointFoot*)__msg__)->vyCmd = mros::json::Number(__root__["vyCmd"]).Value();
        ((HighLevelCmdPointFoot*)__msg__)->vyawCmd = mros::json::Number(__root__["vyawCmd"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"Header\":";
      __echo__ += this->Header.echo();
      __echo__ += ",";
      std::stringstream ss_vxCmd; ss_vxCmd << "\"vxCmd\":" << vxCmd <<",";
      __echo__ += ss_vxCmd.str();
      std::stringstream ss_vyCmd; ss_vyCmd << "\"vyCmd\":" << vyCmd <<",";
      __echo__ += ss_vyCmd.str();
      std::stringstream ss_vyawCmd; ss_vyawCmd << "\"vyawCmd\":" << vyawCmd <<"";
      __echo__ += ss_vyawCmd.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "controller_msgs/HighLevelCmdPointFoot"; }
    static std::string getTypeStatic(){ return "controller_msgs/HighLevelCmdPointFoot"; }
    virtual const std::string getMD5() const { return "2eeff3267cce3a3f8af4aa5de1578bb1"; }
    static std::string getMD5Static(){ return "2eeff3267cce3a3f8af4aa5de1578bb1"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header Header\nfloat32 vxCmd\nfloat32 vyCmd\nfloat32 vyawCmd\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header Header\nfloat32 vxCmd\nfloat32 vyCmd\nfloat32 vyawCmd\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::controller_msgs::HighLevelCmdPointFoot> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::HighLevelCmdPointFoot const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::HighLevelCmdPointFoot> HighLevelCmdPointFootPtr;
typedef std::shared_ptr<mros::controller_msgs::HighLevelCmdPointFoot const> HighLevelCmdPointFootConstPtr;

}
}
#endif
