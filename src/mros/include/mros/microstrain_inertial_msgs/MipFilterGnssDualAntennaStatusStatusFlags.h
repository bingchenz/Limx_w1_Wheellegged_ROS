#ifndef _MROS_MSG_microstrain_inertial_msgs_MipFilterGnssDualAntennaStatusStatusFlags_h
#define _MROS_MSG_microstrain_inertial_msgs_MipFilterGnssDualAntennaStatusStatusFlags_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace microstrain_inertial_msgs
{

  class MipFilterGnssDualAntennaStatusStatusFlags : public mros::Msg
  {
    public:
      typedef bool _rcv_1_data_valid_type;
      _rcv_1_data_valid_type rcv_1_data_valid;
      typedef bool _rcv_2_data_valid_type;
      _rcv_2_data_valid_type rcv_2_data_valid;
      typedef bool _antenna_offsets_valid_type;
      _antenna_offsets_valid_type antenna_offsets_valid;



    MipFilterGnssDualAntennaStatusStatusFlags():
      rcv_1_data_valid(0),
      rcv_2_data_valid(0),
      antenna_offsets_valid(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      union {
        bool real__;
        uint8_t base__;
      } __u_rcv_1_data_valid__;
      __u_rcv_1_data_valid__.real__ = this->rcv_1_data_valid;
      *(__outbuffer__ + __offset__ + 0) = (__u_rcv_1_data_valid__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_rcv_2_data_valid__;
      __u_rcv_2_data_valid__.real__ = this->rcv_2_data_valid;
      *(__outbuffer__ + __offset__ + 0) = (__u_rcv_2_data_valid__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_antenna_offsets_valid__;
      __u_antenna_offsets_valid__.real__ = this->antenna_offsets_valid;
      *(__outbuffer__ + __offset__ + 0) = (__u_antenna_offsets_valid__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      union {
        bool real__;
        uint8_t base__;
      } __u_rcv_1_data_valid__;
      __u_rcv_1_data_valid__.base__ = 0;
      __u_rcv_1_data_valid__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->rcv_1_data_valid = __u_rcv_1_data_valid__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_rcv_2_data_valid__;
      __u_rcv_2_data_valid__.base__ = 0;
      __u_rcv_2_data_valid__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->rcv_2_data_valid = __u_rcv_2_data_valid__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_antenna_offsets_valid__;
      __u_antenna_offsets_valid__.base__ = 0;
      __u_antenna_offsets_valid__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->antenna_offsets_valid = __u_antenna_offsets_valid__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((MipFilterGnssDualAntennaStatusStatusFlags*)__msg__)->rcv_1_data_valid = mros::json::Number(__root__["rcv_1_data_valid"]).Value();
        ((MipFilterGnssDualAntennaStatusStatusFlags*)__msg__)->rcv_2_data_valid = mros::json::Number(__root__["rcv_2_data_valid"]).Value();
        ((MipFilterGnssDualAntennaStatusStatusFlags*)__msg__)->antenna_offsets_valid = mros::json::Number(__root__["antenna_offsets_valid"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_rcv_1_data_valid; ss_rcv_1_data_valid << "\"rcv_1_data_valid\":" << rcv_1_data_valid <<",";
      __echo__ += ss_rcv_1_data_valid.str();
      std::stringstream ss_rcv_2_data_valid; ss_rcv_2_data_valid << "\"rcv_2_data_valid\":" << rcv_2_data_valid <<",";
      __echo__ += ss_rcv_2_data_valid.str();
      std::stringstream ss_antenna_offsets_valid; ss_antenna_offsets_valid << "\"antenna_offsets_valid\":" << antenna_offsets_valid <<"";
      __echo__ += ss_antenna_offsets_valid.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipFilterGnssDualAntennaStatusStatusFlags"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipFilterGnssDualAntennaStatusStatusFlags"; }
    virtual const std::string getMD5() const { return "606778f7e3bc3fceb7877383568e2671"; }
    static std::string getMD5Static(){ return "606778f7e3bc3fceb7877383568e2671"; }
    virtual const std::string getDefinition() const { return "bool rcv_1_data_valid\nbool rcv_2_data_valid\nbool antenna_offsets_valid\n"; }
    static std::string getDefinitionStatic(){ return "bool rcv_1_data_valid\nbool rcv_2_data_valid\nbool antenna_offsets_valid\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterGnssDualAntennaStatusStatusFlags> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterGnssDualAntennaStatusStatusFlags const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterGnssDualAntennaStatusStatusFlags> MipFilterGnssDualAntennaStatusStatusFlagsPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterGnssDualAntennaStatusStatusFlags const> MipFilterGnssDualAntennaStatusStatusFlagsConstPtr;

}
}
#endif
