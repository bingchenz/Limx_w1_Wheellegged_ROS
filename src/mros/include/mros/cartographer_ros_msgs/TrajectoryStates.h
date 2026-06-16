#ifndef _MROS_MSG_cartographer_ros_msgs_TrajectoryStates_h
#define _MROS_MSG_cartographer_ros_msgs_TrajectoryStates_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace cartographer_ros_msgs
{

  class TrajectoryStates : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef int32_t _trajectory_id_type;
      std::vector<_trajectory_id_type> trajectory_id;
      typedef uint8_t _trajectory_state_type;
      std::vector<_trajectory_state_type> trajectory_state;

      #if defined(_WIN32) && defined(ACTIVE)
        #undef ACTIVE
      #endif
      #if defined(_WIN32) && defined(FINISHED)
        #undef FINISHED
      #endif
      #if defined(_WIN32) && defined(FROZEN)
        #undef FROZEN
      #endif
      #if defined(_WIN32) && defined(DELETED)
        #undef DELETED
      #endif

      enum { ACTIVE =  0 };
      enum { FINISHED =  1 };
      enum { FROZEN =  2 };
      enum { DELETED =  3 };

    TrajectoryStates():
      header(),
      trajectory_id(0),
      trajectory_state(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __trajectory_id_length__ = this->trajectory_id.size();
      memcpy(__outbuffer__ + __offset__, &__trajectory_id_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->trajectory_id.data(), __trajectory_id_length__ * 4);
      __offset__ += __trajectory_id_length__ * 4;
      uint32_t __trajectory_state_length__ = this->trajectory_state.size();
      memcpy(__outbuffer__ + __offset__, &__trajectory_state_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->trajectory_state.data(), __trajectory_state_length__ * 1);
      __offset__ += __trajectory_state_length__ * 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __trajectory_id_length__ = 0; 
      memcpy(&__trajectory_id_length__, __inbuffer__ + __offset__, 4);
      this->trajectory_id.resize(__trajectory_id_length__); 
      __offset__ += 4;
      memcpy(this->trajectory_id.data(), __inbuffer__ + __offset__, __trajectory_id_length__ * 4);
      __offset__ += __trajectory_id_length__ * 4;
      uint32_t __trajectory_state_length__ = 0; 
      memcpy(&__trajectory_state_length__, __inbuffer__ + __offset__, 4);
      this->trajectory_state.resize(__trajectory_state_length__); 
      __offset__ += 4;
      memcpy(this->trajectory_state.data(), __inbuffer__ + __offset__, __trajectory_state_length__ * 1);
      __offset__ += __trajectory_state_length__ * 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __trajectory_id_length__ = this->trajectory_id.size();
      __length_ += 4;
      __length_ += __trajectory_id_length__ * 4;
      uint32_t __trajectory_state_length__ = this->trajectory_state.size();
      __length_ += 4;
      __length_ += __trajectory_state_length__ * 1;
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
        ((TrajectoryStates*)__msg__)->header.parse(&((TrajectoryStates*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_trajectory_id__ = mros::json::Array(__root__["trajectory_id"]);
        ((TrajectoryStates*)__msg__)->trajectory_id.resize(__array_trajectory_id__.Size()); 
        for( uint32_t i = 0; i < __array_trajectory_id__.Size(); i++) {
          ((TrajectoryStates*)__msg__)->trajectory_id[i] = mros::json::Number(__root__["trajectory_id"][i]).Value();
        }
        mros::json::Array __array_trajectory_state__ = mros::json::Array(__root__["trajectory_state"]);
        ((TrajectoryStates*)__msg__)->trajectory_state.resize(__array_trajectory_state__.Size()); 
        for( uint32_t i = 0; i < __array_trajectory_state__.Size(); i++) {
          ((TrajectoryStates*)__msg__)->trajectory_state[i] = mros::json::Number(__root__["trajectory_state"][i]).Value();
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
      uint32_t __trajectory_id_length__ = this->trajectory_id.size();
      __echo__ += "\"trajectory_id\":[";
      for( uint32_t i = 0; i < __trajectory_id_length__; i++) {
        if( i == (__trajectory_id_length__ - 1)) {
          std::stringstream ss_trajectory_idi; ss_trajectory_idi << trajectory_id[i] <<"";
          __echo__ += ss_trajectory_idi.str();
        } else {
          std::stringstream ss_trajectory_idi; ss_trajectory_idi << trajectory_id[i] <<",";
          __echo__ += ss_trajectory_idi.str();
        }
      }
      __echo__ += "],";
      uint32_t __trajectory_state_length__ = this->trajectory_state.size();
      __echo__ += "\"trajectory_state\":[";
      for( uint32_t i = 0; i < __trajectory_state_length__; i++) {
        if( i == (__trajectory_state_length__ - 1)) {
          std::stringstream ss_trajectory_statei; ss_trajectory_statei << (uint16_t)trajectory_state[i] <<"";
          __echo__ += ss_trajectory_statei.str();
        } else {
          std::stringstream ss_trajectory_statei; ss_trajectory_statei << (uint16_t)trajectory_state[i] <<",";
          __echo__ += ss_trajectory_statei.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "cartographer_ros_msgs/TrajectoryStates"; }
    static std::string getTypeStatic(){ return "cartographer_ros_msgs/TrajectoryStates"; }
    virtual const std::string getMD5() const { return "85efdd795e95b57a59cb785ecb152345"; }
    static std::string getMD5Static(){ return "85efdd795e95b57a59cb785ecb152345"; }
    virtual const std::string getDefinition() const { return "uint8 ACTIVE = 0\nuint8 FINISHED = 1\nuint8 FROZEN = 2\nuint8 DELETED = 3\nstd_msgs/Header header\nint32[] trajectory_id\nuint8[] trajectory_state\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "uint8 ACTIVE = 0\nuint8 FINISHED = 1\nuint8 FROZEN = 2\nuint8 DELETED = 3\nstd_msgs/Header header\nint32[] trajectory_id\nuint8[] trajectory_state\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::TrajectoryStates> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::TrajectoryStates const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::TrajectoryStates> TrajectoryStatesPtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::TrajectoryStates const> TrajectoryStatesConstPtr;

}
}
#endif
