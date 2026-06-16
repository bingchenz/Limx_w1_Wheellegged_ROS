#ifndef _MROS_MSG_microstrain_inertial_msgs_MipGnssCorrectionsRtkCorrectionsStatusEpochStatus_h
#define _MROS_MSG_microstrain_inertial_msgs_MipGnssCorrectionsRtkCorrectionsStatusEpochStatus_h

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

  class MipGnssCorrectionsRtkCorrectionsStatusEpochStatus : public mros::Msg
  {
    public:
      typedef bool _antenna_location_received_type;
      _antenna_location_received_type antenna_location_received;
      typedef bool _antenna_description_received_type;
      _antenna_description_received_type antenna_description_received;
      typedef bool _gps_received_type;
      _gps_received_type gps_received;
      typedef bool _galileo_received_type;
      _galileo_received_type galileo_received;
      typedef bool _glonass_received_type;
      _glonass_received_type glonass_received;
      typedef bool _beidou_received_type;
      _beidou_received_type beidou_received;
      typedef bool _using_gps_msm_messages_type;
      _using_gps_msm_messages_type using_gps_msm_messages;
      typedef bool _using_glonass_msm_messages_type;
      _using_glonass_msm_messages_type using_glonass_msm_messages;
      typedef bool _dongle_status_read_failed_type;
      _dongle_status_read_failed_type dongle_status_read_failed;



    MipGnssCorrectionsRtkCorrectionsStatusEpochStatus():
      antenna_location_received(0),
      antenna_description_received(0),
      gps_received(0),
      galileo_received(0),
      glonass_received(0),
      beidou_received(0),
      using_gps_msm_messages(0),
      using_glonass_msm_messages(0),
      dongle_status_read_failed(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      union {
        bool real__;
        uint8_t base__;
      } __u_antenna_location_received__;
      __u_antenna_location_received__.real__ = this->antenna_location_received;
      *(__outbuffer__ + __offset__ + 0) = (__u_antenna_location_received__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_antenna_description_received__;
      __u_antenna_description_received__.real__ = this->antenna_description_received;
      *(__outbuffer__ + __offset__ + 0) = (__u_antenna_description_received__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gps_received__;
      __u_gps_received__.real__ = this->gps_received;
      *(__outbuffer__ + __offset__ + 0) = (__u_gps_received__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_galileo_received__;
      __u_galileo_received__.real__ = this->galileo_received;
      *(__outbuffer__ + __offset__ + 0) = (__u_galileo_received__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_glonass_received__;
      __u_glonass_received__.real__ = this->glonass_received;
      *(__outbuffer__ + __offset__ + 0) = (__u_glonass_received__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_beidou_received__;
      __u_beidou_received__.real__ = this->beidou_received;
      *(__outbuffer__ + __offset__ + 0) = (__u_beidou_received__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_using_gps_msm_messages__;
      __u_using_gps_msm_messages__.real__ = this->using_gps_msm_messages;
      *(__outbuffer__ + __offset__ + 0) = (__u_using_gps_msm_messages__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_using_glonass_msm_messages__;
      __u_using_glonass_msm_messages__.real__ = this->using_glonass_msm_messages;
      *(__outbuffer__ + __offset__ + 0) = (__u_using_glonass_msm_messages__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_dongle_status_read_failed__;
      __u_dongle_status_read_failed__.real__ = this->dongle_status_read_failed;
      *(__outbuffer__ + __offset__ + 0) = (__u_dongle_status_read_failed__.base__ >> (8 * 0)) & 0xFF;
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
      } __u_antenna_location_received__;
      __u_antenna_location_received__.base__ = 0;
      __u_antenna_location_received__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->antenna_location_received = __u_antenna_location_received__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_antenna_description_received__;
      __u_antenna_description_received__.base__ = 0;
      __u_antenna_description_received__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->antenna_description_received = __u_antenna_description_received__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gps_received__;
      __u_gps_received__.base__ = 0;
      __u_gps_received__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->gps_received = __u_gps_received__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_galileo_received__;
      __u_galileo_received__.base__ = 0;
      __u_galileo_received__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->galileo_received = __u_galileo_received__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_glonass_received__;
      __u_glonass_received__.base__ = 0;
      __u_glonass_received__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->glonass_received = __u_glonass_received__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_beidou_received__;
      __u_beidou_received__.base__ = 0;
      __u_beidou_received__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->beidou_received = __u_beidou_received__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_using_gps_msm_messages__;
      __u_using_gps_msm_messages__.base__ = 0;
      __u_using_gps_msm_messages__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->using_gps_msm_messages = __u_using_gps_msm_messages__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_using_glonass_msm_messages__;
      __u_using_glonass_msm_messages__.base__ = 0;
      __u_using_glonass_msm_messages__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->using_glonass_msm_messages = __u_using_glonass_msm_messages__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_dongle_status_read_failed__;
      __u_dongle_status_read_failed__.base__ = 0;
      __u_dongle_status_read_failed__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->dongle_status_read_failed = __u_dongle_status_read_failed__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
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
        ((MipGnssCorrectionsRtkCorrectionsStatusEpochStatus*)__msg__)->antenna_location_received = mros::json::Number(__root__["antenna_location_received"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatusEpochStatus*)__msg__)->antenna_description_received = mros::json::Number(__root__["antenna_description_received"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatusEpochStatus*)__msg__)->gps_received = mros::json::Number(__root__["gps_received"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatusEpochStatus*)__msg__)->galileo_received = mros::json::Number(__root__["galileo_received"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatusEpochStatus*)__msg__)->glonass_received = mros::json::Number(__root__["glonass_received"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatusEpochStatus*)__msg__)->beidou_received = mros::json::Number(__root__["beidou_received"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatusEpochStatus*)__msg__)->using_gps_msm_messages = mros::json::Number(__root__["using_gps_msm_messages"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatusEpochStatus*)__msg__)->using_glonass_msm_messages = mros::json::Number(__root__["using_glonass_msm_messages"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatusEpochStatus*)__msg__)->dongle_status_read_failed = mros::json::Number(__root__["dongle_status_read_failed"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_antenna_location_received; ss_antenna_location_received << "\"antenna_location_received\":" << antenna_location_received <<",";
      __echo__ += ss_antenna_location_received.str();
      std::stringstream ss_antenna_description_received; ss_antenna_description_received << "\"antenna_description_received\":" << antenna_description_received <<",";
      __echo__ += ss_antenna_description_received.str();
      std::stringstream ss_gps_received; ss_gps_received << "\"gps_received\":" << gps_received <<",";
      __echo__ += ss_gps_received.str();
      std::stringstream ss_galileo_received; ss_galileo_received << "\"galileo_received\":" << galileo_received <<",";
      __echo__ += ss_galileo_received.str();
      std::stringstream ss_glonass_received; ss_glonass_received << "\"glonass_received\":" << glonass_received <<",";
      __echo__ += ss_glonass_received.str();
      std::stringstream ss_beidou_received; ss_beidou_received << "\"beidou_received\":" << beidou_received <<",";
      __echo__ += ss_beidou_received.str();
      std::stringstream ss_using_gps_msm_messages; ss_using_gps_msm_messages << "\"using_gps_msm_messages\":" << using_gps_msm_messages <<",";
      __echo__ += ss_using_gps_msm_messages.str();
      std::stringstream ss_using_glonass_msm_messages; ss_using_glonass_msm_messages << "\"using_glonass_msm_messages\":" << using_glonass_msm_messages <<",";
      __echo__ += ss_using_glonass_msm_messages.str();
      std::stringstream ss_dongle_status_read_failed; ss_dongle_status_read_failed << "\"dongle_status_read_failed\":" << dongle_status_read_failed <<"";
      __echo__ += ss_dongle_status_read_failed.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatusEpochStatus"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatusEpochStatus"; }
    virtual const std::string getMD5() const { return "88d715db92e6df1db097b1ff798927c2"; }
    static std::string getMD5Static(){ return "88d715db92e6df1db097b1ff798927c2"; }
    virtual const std::string getDefinition() const { return "bool antenna_location_received\nbool antenna_description_received\nbool gps_received\nbool galileo_received\nbool glonass_received\nbool beidou_received\nbool using_gps_msm_messages\nbool using_glonass_msm_messages\nbool dongle_status_read_failed\n"; }
    static std::string getDefinitionStatic(){ return "bool antenna_location_received\nbool antenna_description_received\nbool gps_received\nbool galileo_received\nbool glonass_received\nbool beidou_received\nbool using_gps_msm_messages\nbool using_glonass_msm_messages\nbool dongle_status_read_failed\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssCorrectionsRtkCorrectionsStatusEpochStatus> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssCorrectionsRtkCorrectionsStatusEpochStatus const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssCorrectionsRtkCorrectionsStatusEpochStatus> MipGnssCorrectionsRtkCorrectionsStatusEpochStatusPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssCorrectionsRtkCorrectionsStatusEpochStatus const> MipGnssCorrectionsRtkCorrectionsStatusEpochStatusConstPtr;

}
}
#endif
