#ifndef _MROS_MSG_microstrain_inertial_msgs_MipGnssCorrectionsRtkCorrectionsStatusDongleStatus_h
#define _MROS_MSG_microstrain_inertial_msgs_MipGnssCorrectionsRtkCorrectionsStatusDongleStatus_h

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

  class MipGnssCorrectionsRtkCorrectionsStatusDongleStatus : public mros::Msg
  {
    public:
      typedef uint8_t _modem_state_type;
      _modem_state_type modem_state;
      typedef uint8_t _connection_type_type;
      _connection_type_type connection_type;
      typedef int8_t _rssi_type;
      _rssi_type rssi;
      typedef uint8_t _signal_quality_type;
      _signal_quality_type signal_quality;
      typedef uint8_t _tower_change_indicator_type;
      _tower_change_indicator_type tower_change_indicator;
      typedef bool _nmea_timeout_flag_type;
      _nmea_timeout_flag_type nmea_timeout_flag;
      typedef bool _server_timeout_flag_type;
      _server_timeout_flag_type server_timeout_flag;
      typedef bool _rtcm_timeout_flag_type;
      _rtcm_timeout_flag_type rtcm_timeout_flag;
      typedef bool _device_out_of_range_flag_type;
      _device_out_of_range_flag_type device_out_of_range_flag;
      typedef bool _corrections_unavailable_flag_type;
      _corrections_unavailable_flag_type corrections_unavailable_flag;

      #if defined(_WIN32) && defined(MODEM_STATE_OFF)
        #undef MODEM_STATE_OFF
      #endif
      #if defined(_WIN32) && defined(MODEM_STATE_NO_NETWORK)
        #undef MODEM_STATE_NO_NETWORK
      #endif
      #if defined(_WIN32) && defined(MODEM_STATE_NETWORK_CONNECTED)
        #undef MODEM_STATE_NETWORK_CONNECTED
      #endif
      #if defined(_WIN32) && defined(MODEM_STATE_CONFIGURING_DATA_CONTEXT)
        #undef MODEM_STATE_CONFIGURING_DATA_CONTEXT
      #endif
      #if defined(_WIN32) && defined(MODEM_STATE_ACTIVATING_DATA_CONTEXT)
        #undef MODEM_STATE_ACTIVATING_DATA_CONTEXT
      #endif
      #if defined(_WIN32) && defined(MODEM_STATE_CONFIGURING_SOCKET)
        #undef MODEM_STATE_CONFIGURING_SOCKET
      #endif
      #if defined(_WIN32) && defined(MODEM_STATE_WAITING_ON_SERVER_HANDSHAKE)
        #undef MODEM_STATE_WAITING_ON_SERVER_HANDSHAKE
      #endif
      #if defined(_WIN32) && defined(MODEM_STATE_CONNECTED_AND_IDLE)
        #undef MODEM_STATE_CONNECTED_AND_IDLE
      #endif
      #if defined(_WIN32) && defined(MODEM_STATE_CONNECTED_AND_STREAMING)
        #undef MODEM_STATE_CONNECTED_AND_STREAMING
      #endif
      #if defined(_WIN32) && defined(CONNECTION_TYPE_NO_CONNECTION)
        #undef CONNECTION_TYPE_NO_CONNECTION
      #endif
      #if defined(_WIN32) && defined(CONNECTION_TYPE_CONNECTION_2G)
        #undef CONNECTION_TYPE_CONNECTION_2G
      #endif
      #if defined(_WIN32) && defined(CONNECTION_TYPE_CONNECTION_3G)
        #undef CONNECTION_TYPE_CONNECTION_3G
      #endif
      #if defined(_WIN32) && defined(CONNECTION_TYPE_CONNECTION_4G)
        #undef CONNECTION_TYPE_CONNECTION_4G
      #endif
      #if defined(_WIN32) && defined(CONNECTION_TYPE_CONNECTION_5G)
        #undef CONNECTION_TYPE_CONNECTION_5G
      #endif

      enum { MODEM_STATE_OFF =  0 };
      enum { MODEM_STATE_NO_NETWORK =  1 };
      enum { MODEM_STATE_NETWORK_CONNECTED =  2 };
      enum { MODEM_STATE_CONFIGURING_DATA_CONTEXT =  3 };
      enum { MODEM_STATE_ACTIVATING_DATA_CONTEXT =  4 };
      enum { MODEM_STATE_CONFIGURING_SOCKET =  5 };
      enum { MODEM_STATE_WAITING_ON_SERVER_HANDSHAKE =  6 };
      enum { MODEM_STATE_CONNECTED_AND_IDLE =  7 };
      enum { MODEM_STATE_CONNECTED_AND_STREAMING =  8 };
      enum { CONNECTION_TYPE_NO_CONNECTION =  0 };
      enum { CONNECTION_TYPE_CONNECTION_2G =  2 };
      enum { CONNECTION_TYPE_CONNECTION_3G =  3 };
      enum { CONNECTION_TYPE_CONNECTION_4G =  4 };
      enum { CONNECTION_TYPE_CONNECTION_5G =  5 };

    MipGnssCorrectionsRtkCorrectionsStatusDongleStatus():
      modem_state(0),
      connection_type(0),
      rssi(0),
      signal_quality(0),
      tower_change_indicator(0),
      nmea_timeout_flag(0),
      server_timeout_flag(0),
      rtcm_timeout_flag(0),
      device_out_of_range_flag(0),
      corrections_unavailable_flag(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &modem_state, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &connection_type, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &rssi, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &signal_quality, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &tower_change_indicator, 1);
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_nmea_timeout_flag__;
      __u_nmea_timeout_flag__.real__ = this->nmea_timeout_flag;
      *(__outbuffer__ + __offset__ + 0) = (__u_nmea_timeout_flag__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_server_timeout_flag__;
      __u_server_timeout_flag__.real__ = this->server_timeout_flag;
      *(__outbuffer__ + __offset__ + 0) = (__u_server_timeout_flag__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_rtcm_timeout_flag__;
      __u_rtcm_timeout_flag__.real__ = this->rtcm_timeout_flag;
      *(__outbuffer__ + __offset__ + 0) = (__u_rtcm_timeout_flag__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_device_out_of_range_flag__;
      __u_device_out_of_range_flag__.real__ = this->device_out_of_range_flag;
      *(__outbuffer__ + __offset__ + 0) = (__u_device_out_of_range_flag__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_corrections_unavailable_flag__;
      __u_corrections_unavailable_flag__.real__ = this->corrections_unavailable_flag;
      *(__outbuffer__ + __offset__ + 0) = (__u_corrections_unavailable_flag__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&modem_state, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&connection_type, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&rssi, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&signal_quality, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&tower_change_indicator, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_nmea_timeout_flag__;
      __u_nmea_timeout_flag__.base__ = 0;
      __u_nmea_timeout_flag__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->nmea_timeout_flag = __u_nmea_timeout_flag__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_server_timeout_flag__;
      __u_server_timeout_flag__.base__ = 0;
      __u_server_timeout_flag__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->server_timeout_flag = __u_server_timeout_flag__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_rtcm_timeout_flag__;
      __u_rtcm_timeout_flag__.base__ = 0;
      __u_rtcm_timeout_flag__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->rtcm_timeout_flag = __u_rtcm_timeout_flag__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_device_out_of_range_flag__;
      __u_device_out_of_range_flag__.base__ = 0;
      __u_device_out_of_range_flag__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->device_out_of_range_flag = __u_device_out_of_range_flag__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_corrections_unavailable_flag__;
      __u_corrections_unavailable_flag__.base__ = 0;
      __u_corrections_unavailable_flag__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->corrections_unavailable_flag = __u_corrections_unavailable_flag__.real__;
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
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((MipGnssCorrectionsRtkCorrectionsStatusDongleStatus*)__msg__)->modem_state = mros::json::Number(__root__["modem_state"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatusDongleStatus*)__msg__)->connection_type = mros::json::Number(__root__["connection_type"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatusDongleStatus*)__msg__)->rssi = mros::json::Number(__root__["rssi"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatusDongleStatus*)__msg__)->signal_quality = mros::json::Number(__root__["signal_quality"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatusDongleStatus*)__msg__)->tower_change_indicator = mros::json::Number(__root__["tower_change_indicator"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatusDongleStatus*)__msg__)->nmea_timeout_flag = mros::json::Number(__root__["nmea_timeout_flag"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatusDongleStatus*)__msg__)->server_timeout_flag = mros::json::Number(__root__["server_timeout_flag"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatusDongleStatus*)__msg__)->rtcm_timeout_flag = mros::json::Number(__root__["rtcm_timeout_flag"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatusDongleStatus*)__msg__)->device_out_of_range_flag = mros::json::Number(__root__["device_out_of_range_flag"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatusDongleStatus*)__msg__)->corrections_unavailable_flag = mros::json::Number(__root__["corrections_unavailable_flag"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_modem_state; ss_modem_state << "\"modem_state\":" << (uint16_t)modem_state <<",";
      __echo__ += ss_modem_state.str();
      std::stringstream ss_connection_type; ss_connection_type << "\"connection_type\":" << (uint16_t)connection_type <<",";
      __echo__ += ss_connection_type.str();
      std::stringstream ss_rssi; ss_rssi << "\"rssi\":" << (int16_t)rssi <<",";
      __echo__ += ss_rssi.str();
      std::stringstream ss_signal_quality; ss_signal_quality << "\"signal_quality\":" << (uint16_t)signal_quality <<",";
      __echo__ += ss_signal_quality.str();
      std::stringstream ss_tower_change_indicator; ss_tower_change_indicator << "\"tower_change_indicator\":" << (uint16_t)tower_change_indicator <<",";
      __echo__ += ss_tower_change_indicator.str();
      std::stringstream ss_nmea_timeout_flag; ss_nmea_timeout_flag << "\"nmea_timeout_flag\":" << nmea_timeout_flag <<",";
      __echo__ += ss_nmea_timeout_flag.str();
      std::stringstream ss_server_timeout_flag; ss_server_timeout_flag << "\"server_timeout_flag\":" << server_timeout_flag <<",";
      __echo__ += ss_server_timeout_flag.str();
      std::stringstream ss_rtcm_timeout_flag; ss_rtcm_timeout_flag << "\"rtcm_timeout_flag\":" << rtcm_timeout_flag <<",";
      __echo__ += ss_rtcm_timeout_flag.str();
      std::stringstream ss_device_out_of_range_flag; ss_device_out_of_range_flag << "\"device_out_of_range_flag\":" << device_out_of_range_flag <<",";
      __echo__ += ss_device_out_of_range_flag.str();
      std::stringstream ss_corrections_unavailable_flag; ss_corrections_unavailable_flag << "\"corrections_unavailable_flag\":" << corrections_unavailable_flag <<"";
      __echo__ += ss_corrections_unavailable_flag.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatusDongleStatus"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatusDongleStatus"; }
    virtual const std::string getMD5() const { return "c6b32ecff25b8d73f86e7e5db3fce5f8"; }
    static std::string getMD5Static(){ return "c6b32ecff25b8d73f86e7e5db3fce5f8"; }
    virtual const std::string getDefinition() const { return "uint8 modem_state\nuint8 connection_type\nint8 rssi\nuint8 signal_quality\nuint8 tower_change_indicator\nbool nmea_timeout_flag\nbool server_timeout_flag\nbool rtcm_timeout_flag\nbool device_out_of_range_flag\nbool corrections_unavailable_flag\nuint8 MODEM_STATE_OFF = 0\nuint8 MODEM_STATE_NO_NETWORK = 1\nuint8 MODEM_STATE_NETWORK_CONNECTED = 2\nuint8 MODEM_STATE_CONFIGURING_DATA_CONTEXT = 3\nuint8 MODEM_STATE_ACTIVATING_DATA_CONTEXT = 4\nuint8 MODEM_STATE_CONFIGURING_SOCKET = 5\nuint8 MODEM_STATE_WAITING_ON_SERVER_HANDSHAKE = 6\nuint8 MODEM_STATE_CONNECTED_AND_IDLE = 7\nuint8 MODEM_STATE_CONNECTED_AND_STREAMING = 8\nuint8 CONNECTION_TYPE_NO_CONNECTION = 0\nuint8 CONNECTION_TYPE_CONNECTION_2G = 2\nuint8 CONNECTION_TYPE_CONNECTION_3G = 3\nuint8 CONNECTION_TYPE_CONNECTION_4G = 4\nuint8 CONNECTION_TYPE_CONNECTION_5G = 5\n"; }
    static std::string getDefinitionStatic(){ return "uint8 modem_state\nuint8 connection_type\nint8 rssi\nuint8 signal_quality\nuint8 tower_change_indicator\nbool nmea_timeout_flag\nbool server_timeout_flag\nbool rtcm_timeout_flag\nbool device_out_of_range_flag\nbool corrections_unavailable_flag\nuint8 MODEM_STATE_OFF = 0\nuint8 MODEM_STATE_NO_NETWORK = 1\nuint8 MODEM_STATE_NETWORK_CONNECTED = 2\nuint8 MODEM_STATE_CONFIGURING_DATA_CONTEXT = 3\nuint8 MODEM_STATE_ACTIVATING_DATA_CONTEXT = 4\nuint8 MODEM_STATE_CONFIGURING_SOCKET = 5\nuint8 MODEM_STATE_WAITING_ON_SERVER_HANDSHAKE = 6\nuint8 MODEM_STATE_CONNECTED_AND_IDLE = 7\nuint8 MODEM_STATE_CONNECTED_AND_STREAMING = 8\nuint8 CONNECTION_TYPE_NO_CONNECTION = 0\nuint8 CONNECTION_TYPE_CONNECTION_2G = 2\nuint8 CONNECTION_TYPE_CONNECTION_3G = 3\nuint8 CONNECTION_TYPE_CONNECTION_4G = 4\nuint8 CONNECTION_TYPE_CONNECTION_5G = 5\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssCorrectionsRtkCorrectionsStatusDongleStatus> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssCorrectionsRtkCorrectionsStatusDongleStatus const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssCorrectionsRtkCorrectionsStatusDongleStatus> MipGnssCorrectionsRtkCorrectionsStatusDongleStatusPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssCorrectionsRtkCorrectionsStatusDongleStatus const> MipGnssCorrectionsRtkCorrectionsStatusDongleStatusConstPtr;

}
}
#endif
