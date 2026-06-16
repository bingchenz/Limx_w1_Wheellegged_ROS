#ifndef _MROS_MSG_controller_msgs_MPCOutput_h
#define _MROS_MSG_controller_msgs_MPCOutput_h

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

  class MPCOutput : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef bool _updated_type;
      _updated_type updated;
      typedef int32_t _iter_type;
      _iter_type iter;
      typedef double _desired_contact_force_type;
      std::vector<_desired_contact_force_type> desired_contact_force;
      typedef double _discrete_optimized_trajectory_type;
      std::vector<_discrete_optimized_trajectory_type> discrete_optimized_trajectory;
      typedef double _xdot_type;
      std::vector<_xdot_type> xdot;



    MPCOutput():
      header(),
      updated(0),
      iter(0),
      desired_contact_force(0),
      discrete_optimized_trajectory(0),
      xdot(0)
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
      uint32_t __desired_contact_force_length__ = this->desired_contact_force.size();
      memcpy(__outbuffer__ + __offset__, &__desired_contact_force_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->desired_contact_force.data(), __desired_contact_force_length__ * 8);
      __offset__ += __desired_contact_force_length__ * 8;
      uint32_t __discrete_optimized_trajectory_length__ = this->discrete_optimized_trajectory.size();
      memcpy(__outbuffer__ + __offset__, &__discrete_optimized_trajectory_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->discrete_optimized_trajectory.data(), __discrete_optimized_trajectory_length__ * 8);
      __offset__ += __discrete_optimized_trajectory_length__ * 8;
      uint32_t __xdot_length__ = this->xdot.size();
      memcpy(__outbuffer__ + __offset__, &__xdot_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->xdot.data(), __xdot_length__ * 8);
      __offset__ += __xdot_length__ * 8;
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
      uint32_t __desired_contact_force_length__ = 0; 
      memcpy(&__desired_contact_force_length__, __inbuffer__ + __offset__, 4);
      this->desired_contact_force.resize(__desired_contact_force_length__); 
      __offset__ += 4;
      memcpy(this->desired_contact_force.data(), __inbuffer__ + __offset__, __desired_contact_force_length__ * 8);
      __offset__ += __desired_contact_force_length__ * 8;
      uint32_t __discrete_optimized_trajectory_length__ = 0; 
      memcpy(&__discrete_optimized_trajectory_length__, __inbuffer__ + __offset__, 4);
      this->discrete_optimized_trajectory.resize(__discrete_optimized_trajectory_length__); 
      __offset__ += 4;
      memcpy(this->discrete_optimized_trajectory.data(), __inbuffer__ + __offset__, __discrete_optimized_trajectory_length__ * 8);
      __offset__ += __discrete_optimized_trajectory_length__ * 8;
      uint32_t __xdot_length__ = 0; 
      memcpy(&__xdot_length__, __inbuffer__ + __offset__, 4);
      this->xdot.resize(__xdot_length__); 
      __offset__ += 4;
      memcpy(this->xdot.data(), __inbuffer__ + __offset__, __xdot_length__ * 8);
      __offset__ += __xdot_length__ * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 1;
      __length_ += 4;
      uint32_t __desired_contact_force_length__ = this->desired_contact_force.size();
      __length_ += 4;
      __length_ += __desired_contact_force_length__ * 8;
      uint32_t __discrete_optimized_trajectory_length__ = this->discrete_optimized_trajectory.size();
      __length_ += 4;
      __length_ += __discrete_optimized_trajectory_length__ * 8;
      uint32_t __xdot_length__ = this->xdot.size();
      __length_ += 4;
      __length_ += __xdot_length__ * 8;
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
        ((MPCOutput*)__msg__)->header.parse(&((MPCOutput*)__msg__)->header, __stream_header__.str());
        ((MPCOutput*)__msg__)->updated = mros::json::Number(__root__["updated"]).Value();
        ((MPCOutput*)__msg__)->iter = mros::json::Number(__root__["iter"]).Value();
        mros::json::Array __array_desired_contact_force__ = mros::json::Array(__root__["desired_contact_force"]);
        ((MPCOutput*)__msg__)->desired_contact_force.resize(__array_desired_contact_force__.Size()); 
        for( uint32_t i = 0; i < __array_desired_contact_force__.Size(); i++) {
          ((MPCOutput*)__msg__)->desired_contact_force[i] = mros::json::Number(__root__["desired_contact_force"][i]).Value();
        }
        mros::json::Array __array_discrete_optimized_trajectory__ = mros::json::Array(__root__["discrete_optimized_trajectory"]);
        ((MPCOutput*)__msg__)->discrete_optimized_trajectory.resize(__array_discrete_optimized_trajectory__.Size()); 
        for( uint32_t i = 0; i < __array_discrete_optimized_trajectory__.Size(); i++) {
          ((MPCOutput*)__msg__)->discrete_optimized_trajectory[i] = mros::json::Number(__root__["discrete_optimized_trajectory"][i]).Value();
        }
        mros::json::Array __array_xdot__ = mros::json::Array(__root__["xdot"]);
        ((MPCOutput*)__msg__)->xdot.resize(__array_xdot__.Size()); 
        for( uint32_t i = 0; i < __array_xdot__.Size(); i++) {
          ((MPCOutput*)__msg__)->xdot[i] = mros::json::Number(__root__["xdot"][i]).Value();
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
      uint32_t __desired_contact_force_length__ = this->desired_contact_force.size();
      __echo__ += "\"desired_contact_force\":[";
      for( uint32_t i = 0; i < __desired_contact_force_length__; i++) {
        if( i == (__desired_contact_force_length__ - 1)) {
          std::stringstream ss_desired_contact_forcei; ss_desired_contact_forcei << desired_contact_force[i] <<"";
          __echo__ += ss_desired_contact_forcei.str();
        } else {
          std::stringstream ss_desired_contact_forcei; ss_desired_contact_forcei << desired_contact_force[i] <<",";
          __echo__ += ss_desired_contact_forcei.str();
        }
      }
      __echo__ += "],";
      uint32_t __discrete_optimized_trajectory_length__ = this->discrete_optimized_trajectory.size();
      __echo__ += "\"discrete_optimized_trajectory\":[";
      for( uint32_t i = 0; i < __discrete_optimized_trajectory_length__; i++) {
        if( i == (__discrete_optimized_trajectory_length__ - 1)) {
          std::stringstream ss_discrete_optimized_trajectoryi; ss_discrete_optimized_trajectoryi << discrete_optimized_trajectory[i] <<"";
          __echo__ += ss_discrete_optimized_trajectoryi.str();
        } else {
          std::stringstream ss_discrete_optimized_trajectoryi; ss_discrete_optimized_trajectoryi << discrete_optimized_trajectory[i] <<",";
          __echo__ += ss_discrete_optimized_trajectoryi.str();
        }
      }
      __echo__ += "],";
      uint32_t __xdot_length__ = this->xdot.size();
      __echo__ += "\"xdot\":[";
      for( uint32_t i = 0; i < __xdot_length__; i++) {
        if( i == (__xdot_length__ - 1)) {
          std::stringstream ss_xdoti; ss_xdoti << xdot[i] <<"";
          __echo__ += ss_xdoti.str();
        } else {
          std::stringstream ss_xdoti; ss_xdoti << xdot[i] <<",";
          __echo__ += ss_xdoti.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/MPCOutput"; }
    static std::string getTypeStatic(){ return "controller_msgs/MPCOutput"; }
    virtual const std::string getMD5() const { return "fcb90c087c37dc305ce8df4f60c0fe94"; }
    static std::string getMD5Static(){ return "fcb90c087c37dc305ce8df4f60c0fe94"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nbool updated\nint32 iter\nfloat64[] desired_contact_force\nfloat64[] discrete_optimized_trajectory\nfloat64[] xdot\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nbool updated\nint32 iter\nfloat64[] desired_contact_force\nfloat64[] discrete_optimized_trajectory\nfloat64[] xdot\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::MPCOutput> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::MPCOutput const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::MPCOutput> MPCOutputPtr;
typedef std::shared_ptr<mros::controller_msgs::MPCOutput const> MPCOutputConstPtr;

}
}
#endif
