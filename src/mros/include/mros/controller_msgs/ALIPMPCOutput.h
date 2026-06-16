#ifndef _MROS_MSG_controller_msgs_ALIPMPCOutput_h
#define _MROS_MSG_controller_msgs_ALIPMPCOutput_h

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

  class ALIPMPCOutput : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef bool _updated_type;
      _updated_type updated;
      typedef int32_t _iter_type;
      _iter_type iter;
      typedef double _optimized_trajectory_type;
      std::vector<_optimized_trajectory_type> optimized_trajectory;



    ALIPMPCOutput():
      header(),
      updated(0),
      iter(0),
      optimized_trajectory(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_updated__;
      __u_updated__.real__ = this->updated;
      *(__outbuffer__ + __offset__ + 0) = (__u_updated__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &iter, 4);
      __offset__ += 4;
      uint32_t __optimized_trajectory_length__ = this->optimized_trajectory.size();
      memcpy(__outbuffer__ + __offset__, &__optimized_trajectory_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->optimized_trajectory.data(), __optimized_trajectory_length__ * 8);
      __offset__ += __optimized_trajectory_length__ * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_updated__;
      __u_updated__.base__ = 0;
      __u_updated__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->updated = __u_updated__.real__;
      __offset__ += 1;
      memcpy(&iter, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __optimized_trajectory_length__ = 0; 
      memcpy(&__optimized_trajectory_length__, __inbuffer__ + __offset__, 4);
      this->optimized_trajectory.resize(__optimized_trajectory_length__); 
      __offset__ += 4;
      memcpy(this->optimized_trajectory.data(), __inbuffer__ + __offset__, __optimized_trajectory_length__ * 8);
      __offset__ += __optimized_trajectory_length__ * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 1;
      __length_ += 4;
      uint32_t __optimized_trajectory_length__ = this->optimized_trajectory.size();
      __length_ += 4;
      __length_ += __optimized_trajectory_length__ * 8;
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
        ((ALIPMPCOutput*)__msg__)->header.parse(&((ALIPMPCOutput*)__msg__)->header, __stream_header__.str());
        ((ALIPMPCOutput*)__msg__)->updated = mros::json::Number(__root__["updated"]).Value();
        ((ALIPMPCOutput*)__msg__)->iter = mros::json::Number(__root__["iter"]).Value();
        mros::json::Array __array_optimized_trajectory__ = mros::json::Array(__root__["optimized_trajectory"]);
        ((ALIPMPCOutput*)__msg__)->optimized_trajectory.resize(__array_optimized_trajectory__.Size()); 
        for( uint32_t i = 0; i < __array_optimized_trajectory__.Size(); i++) {
          ((ALIPMPCOutput*)__msg__)->optimized_trajectory[i] = mros::json::Number(__root__["optimized_trajectory"][i]).Value();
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
      std::stringstream ss_updated; ss_updated << "\"updated\":" << updated <<",";
      __echo__ += ss_updated.str();
      std::stringstream ss_iter; ss_iter << "\"iter\":" << iter <<",";
      __echo__ += ss_iter.str();
      uint32_t __optimized_trajectory_length__ = this->optimized_trajectory.size();
      __echo__ += "\"optimized_trajectory\":[";
      for( uint32_t i = 0; i < __optimized_trajectory_length__; i++) {
        if( i == (__optimized_trajectory_length__ - 1)) {
          std::stringstream ss_optimized_trajectoryi; ss_optimized_trajectoryi << optimized_trajectory[i] <<"";
          __echo__ += ss_optimized_trajectoryi.str();
        } else {
          std::stringstream ss_optimized_trajectoryi; ss_optimized_trajectoryi << optimized_trajectory[i] <<",";
          __echo__ += ss_optimized_trajectoryi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/ALIPMPCOutput"; }
    static std::string getTypeStatic(){ return "controller_msgs/ALIPMPCOutput"; }
    virtual const std::string getMD5() const { return "b4cb2ca472aa5f8d23fa3d9f724920e7"; }
    static std::string getMD5Static(){ return "b4cb2ca472aa5f8d23fa3d9f724920e7"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nbool updated\nint32 iter\nfloat64[] optimized_trajectory\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nbool updated\nint32 iter\nfloat64[] optimized_trajectory\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::ALIPMPCOutput> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::ALIPMPCOutput const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::ALIPMPCOutput> ALIPMPCOutputPtr;
typedef std::shared_ptr<mros::controller_msgs::ALIPMPCOutput const> ALIPMPCOutputConstPtr;

}
}
#endif
