#ifndef _MROS_MSG_controller_msgs_ALIPMPCInput_h
#define _MROS_MSG_controller_msgs_ALIPMPCInput_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/std_msgs/Int32Array.h"
#include "mros/std_msgs/Float64Array.h"

namespace mros
{
namespace controller_msgs
{

  class ALIPMPCInput : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef bool _updated_type;
      _updated_type updated;
      typedef bool _first_run_type;
      _first_run_type first_run;
      typedef int32_t _iter_type;
      _iter_type iter;
      typedef double _body_height_ref_type;
      _body_height_ref_type body_height_ref;
      typedef double _CoM_offset_World_type;
      std::vector<_CoM_offset_World_type> CoM_offset_World;
      typedef double _position_ref_world_type;
      std::vector<_position_ref_world_type> position_ref_world;
      typedef double _velocity_ref_world_type;
      std::vector<_velocity_ref_world_type> velocity_ref_world;
      typedef double _position_state_world_type;
      std::vector<_position_state_world_type> position_state_world;
      typedef double _velocity_state_world_type;
      std::vector<_velocity_state_world_type> velocity_state_world;
      typedef mros::std_msgs::Int32Array _contact_table_type;
      std::vector<_contact_table_type> contact_table;
      typedef mros::std_msgs::Float64Array _footPos_type;
      std::vector<_footPos_type> footPos;
      typedef mros::std_msgs::Float64Array _bothFootPos_type;
      std::vector<_bothFootPos_type> bothFootPos;



    ALIPMPCInput():
      header(),
      updated(0),
      first_run(0),
      iter(0),
      body_height_ref(0),
      CoM_offset_World(3, 0.0),
      position_ref_world(6, 0.0),
      velocity_ref_world(6, 0.0),
      position_state_world(6, 0.0),
      velocity_state_world(6, 0.0),
      contact_table(0),
      footPos(0),
      bothFootPos(0)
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
      union {
        bool real__;
        uint8_t base__;
      } __u_first_run__;
      __u_first_run__.real__ = this->first_run;
      *(__outbuffer__ + __offset__ + 0) = (__u_first_run__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &iter, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &body_height_ref, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, this->CoM_offset_World.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, this->position_ref_world.data(), 6 * 8);
      __offset__ += 6 * 8;
      memcpy(__outbuffer__ + __offset__, this->velocity_ref_world.data(), 6 * 8);
      __offset__ += 6 * 8;
      memcpy(__outbuffer__ + __offset__, this->position_state_world.data(), 6 * 8);
      __offset__ += 6 * 8;
      memcpy(__outbuffer__ + __offset__, this->velocity_state_world.data(), 6 * 8);
      __offset__ += 6 * 8;
      uint32_t __contact_table_length__ = this->contact_table.size();
      memcpy(__outbuffer__ + __offset__, &__contact_table_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __contact_table_length__; i++) {
        __offset__ += this->contact_table[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __footPos_length__ = this->footPos.size();
      memcpy(__outbuffer__ + __offset__, &__footPos_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __footPos_length__; i++) {
        __offset__ += this->footPos[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __bothFootPos_length__ = this->bothFootPos.size();
      memcpy(__outbuffer__ + __offset__, &__bothFootPos_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __bothFootPos_length__; i++) {
        __offset__ += this->bothFootPos[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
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
      union {
        bool real__;
        uint8_t base__;
      } __u_first_run__;
      __u_first_run__.base__ = 0;
      __u_first_run__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->first_run = __u_first_run__.real__;
      __offset__ += 1;
      memcpy(&iter, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&body_height_ref, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(this->CoM_offset_World.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(this->position_ref_world.data(), __inbuffer__ + __offset__, 6 * 8);
      __offset__ += 6 * 8;
      memcpy(this->velocity_ref_world.data(), __inbuffer__ + __offset__, 6 * 8);
      __offset__ += 6 * 8;
      memcpy(this->position_state_world.data(), __inbuffer__ + __offset__, 6 * 8);
      __offset__ += 6 * 8;
      memcpy(this->velocity_state_world.data(), __inbuffer__ + __offset__, 6 * 8);
      __offset__ += 6 * 8;
      uint32_t __contact_table_length__ = 0; 
      memcpy(&__contact_table_length__, __inbuffer__ + __offset__, 4);
      this->contact_table.resize(__contact_table_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __contact_table_length__; i++) {
        __offset__ += this->contact_table[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __footPos_length__ = 0; 
      memcpy(&__footPos_length__, __inbuffer__ + __offset__, 4);
      this->footPos.resize(__footPos_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __footPos_length__; i++) {
        __offset__ += this->footPos[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __bothFootPos_length__ = 0; 
      memcpy(&__bothFootPos_length__, __inbuffer__ + __offset__, 4);
      this->bothFootPos.resize(__bothFootPos_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __bothFootPos_length__; i++) {
        __offset__ += this->bothFootPos[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 1;
      __length_ += 1;
      __length_ += 4;
      __length_ += 8;
      __length_ += 3 * 8;
      __length_ += 6 * 8;
      __length_ += 6 * 8;
      __length_ += 6 * 8;
      __length_ += 6 * 8;
      uint32_t __contact_table_length__ = this->contact_table.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __contact_table_length__; i++) {
        __length_ += this->contact_table[i].serializedLength();
      }
      uint32_t __footPos_length__ = this->footPos.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __footPos_length__; i++) {
        __length_ += this->footPos[i].serializedLength();
      }
      uint32_t __bothFootPos_length__ = this->bothFootPos.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __bothFootPos_length__; i++) {
        __length_ += this->bothFootPos[i].serializedLength();
      }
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
        ((ALIPMPCInput*)__msg__)->header.parse(&((ALIPMPCInput*)__msg__)->header, __stream_header__.str());
        ((ALIPMPCInput*)__msg__)->updated = mros::json::Number(__root__["updated"]).Value();
        ((ALIPMPCInput*)__msg__)->first_run = mros::json::Number(__root__["first_run"]).Value();
        ((ALIPMPCInput*)__msg__)->iter = mros::json::Number(__root__["iter"]).Value();
        ((ALIPMPCInput*)__msg__)->body_height_ref = mros::json::Number(__root__["body_height_ref"]).Value();
        mros::json::Array __array_CoM_offset_World__ = mros::json::Array(__root__["CoM_offset_World"]);
        ((ALIPMPCInput*)__msg__)->CoM_offset_World.resize(3); 
        for( uint32_t i = 0; i < __array_CoM_offset_World__.Size() && i < 3; i++) {
          ((ALIPMPCInput*)__msg__)->CoM_offset_World[i] = mros::json::Number(__root__["CoM_offset_World"][i]).Value();
        }
        mros::json::Array __array_position_ref_world__ = mros::json::Array(__root__["position_ref_world"]);
        ((ALIPMPCInput*)__msg__)->position_ref_world.resize(6); 
        for( uint32_t i = 0; i < __array_position_ref_world__.Size() && i < 6; i++) {
          ((ALIPMPCInput*)__msg__)->position_ref_world[i] = mros::json::Number(__root__["position_ref_world"][i]).Value();
        }
        mros::json::Array __array_velocity_ref_world__ = mros::json::Array(__root__["velocity_ref_world"]);
        ((ALIPMPCInput*)__msg__)->velocity_ref_world.resize(6); 
        for( uint32_t i = 0; i < __array_velocity_ref_world__.Size() && i < 6; i++) {
          ((ALIPMPCInput*)__msg__)->velocity_ref_world[i] = mros::json::Number(__root__["velocity_ref_world"][i]).Value();
        }
        mros::json::Array __array_position_state_world__ = mros::json::Array(__root__["position_state_world"]);
        ((ALIPMPCInput*)__msg__)->position_state_world.resize(6); 
        for( uint32_t i = 0; i < __array_position_state_world__.Size() && i < 6; i++) {
          ((ALIPMPCInput*)__msg__)->position_state_world[i] = mros::json::Number(__root__["position_state_world"][i]).Value();
        }
        mros::json::Array __array_velocity_state_world__ = mros::json::Array(__root__["velocity_state_world"]);
        ((ALIPMPCInput*)__msg__)->velocity_state_world.resize(6); 
        for( uint32_t i = 0; i < __array_velocity_state_world__.Size() && i < 6; i++) {
          ((ALIPMPCInput*)__msg__)->velocity_state_world[i] = mros::json::Number(__root__["velocity_state_world"][i]).Value();
        }
        mros::json::Array __array_contact_table__ = mros::json::Array(__root__["contact_table"]);
        ((ALIPMPCInput*)__msg__)->contact_table.resize(__array_contact_table__.Size()); 
        for( uint32_t i = 0; i < __array_contact_table__.Size(); i++) {
          std::stringstream __stream_contact_table__;
          mros::json::Writer::Write(__root__["contact_table"][i], __stream_contact_table__);
          ((ALIPMPCInput*)__msg__)->contact_table[i].parse(&((ALIPMPCInput*)__msg__)->contact_table[i], __stream_contact_table__.str());
        }
        mros::json::Array __array_footPos__ = mros::json::Array(__root__["footPos"]);
        ((ALIPMPCInput*)__msg__)->footPos.resize(__array_footPos__.Size()); 
        for( uint32_t i = 0; i < __array_footPos__.Size(); i++) {
          std::stringstream __stream_footPos__;
          mros::json::Writer::Write(__root__["footPos"][i], __stream_footPos__);
          ((ALIPMPCInput*)__msg__)->footPos[i].parse(&((ALIPMPCInput*)__msg__)->footPos[i], __stream_footPos__.str());
        }
        mros::json::Array __array_bothFootPos__ = mros::json::Array(__root__["bothFootPos"]);
        ((ALIPMPCInput*)__msg__)->bothFootPos.resize(__array_bothFootPos__.Size()); 
        for( uint32_t i = 0; i < __array_bothFootPos__.Size(); i++) {
          std::stringstream __stream_bothFootPos__;
          mros::json::Writer::Write(__root__["bothFootPos"][i], __stream_bothFootPos__);
          ((ALIPMPCInput*)__msg__)->bothFootPos[i].parse(&((ALIPMPCInput*)__msg__)->bothFootPos[i], __stream_bothFootPos__.str());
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
      std::stringstream ss_first_run; ss_first_run << "\"first_run\":" << first_run <<",";
      __echo__ += ss_first_run.str();
      std::stringstream ss_iter; ss_iter << "\"iter\":" << iter <<",";
      __echo__ += ss_iter.str();
      std::stringstream ss_body_height_ref; ss_body_height_ref << "\"body_height_ref\":" << body_height_ref <<",";
      __echo__ += ss_body_height_ref.str();
      __echo__ += "\"CoM_offset_World\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_CoM_offset_Worldi; ss_CoM_offset_Worldi << CoM_offset_World[i] <<"";
          __echo__ += ss_CoM_offset_Worldi.str();
        } else {
          std::stringstream ss_CoM_offset_Worldi; ss_CoM_offset_Worldi << CoM_offset_World[i] <<",";
          __echo__ += ss_CoM_offset_Worldi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"position_ref_world\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_position_ref_worldi; ss_position_ref_worldi << position_ref_world[i] <<"";
          __echo__ += ss_position_ref_worldi.str();
        } else {
          std::stringstream ss_position_ref_worldi; ss_position_ref_worldi << position_ref_world[i] <<",";
          __echo__ += ss_position_ref_worldi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"velocity_ref_world\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_velocity_ref_worldi; ss_velocity_ref_worldi << velocity_ref_world[i] <<"";
          __echo__ += ss_velocity_ref_worldi.str();
        } else {
          std::stringstream ss_velocity_ref_worldi; ss_velocity_ref_worldi << velocity_ref_world[i] <<",";
          __echo__ += ss_velocity_ref_worldi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"position_state_world\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_position_state_worldi; ss_position_state_worldi << position_state_world[i] <<"";
          __echo__ += ss_position_state_worldi.str();
        } else {
          std::stringstream ss_position_state_worldi; ss_position_state_worldi << position_state_world[i] <<",";
          __echo__ += ss_position_state_worldi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"velocity_state_world\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_velocity_state_worldi; ss_velocity_state_worldi << velocity_state_world[i] <<"";
          __echo__ += ss_velocity_state_worldi.str();
        } else {
          std::stringstream ss_velocity_state_worldi; ss_velocity_state_worldi << velocity_state_world[i] <<",";
          __echo__ += ss_velocity_state_worldi.str();
        }
      }
      __echo__ += "],";
      uint32_t __contact_table_length__ = this->contact_table.size();
      __echo__ += "\"contact_table\":[";
      for( uint32_t i = 0; i < __contact_table_length__; i++) {
        if( i == (__contact_table_length__ - 1)) {
          __echo__ += this->contact_table[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->contact_table[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __footPos_length__ = this->footPos.size();
      __echo__ += "\"footPos\":[";
      for( uint32_t i = 0; i < __footPos_length__; i++) {
        if( i == (__footPos_length__ - 1)) {
          __echo__ += this->footPos[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->footPos[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __bothFootPos_length__ = this->bothFootPos.size();
      __echo__ += "\"bothFootPos\":[";
      for( uint32_t i = 0; i < __bothFootPos_length__; i++) {
        if( i == (__bothFootPos_length__ - 1)) {
          __echo__ += this->bothFootPos[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->bothFootPos[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/ALIPMPCInput"; }
    static std::string getTypeStatic(){ return "controller_msgs/ALIPMPCInput"; }
    virtual const std::string getMD5() const { return "8086cd5ac1a593111703fcb9359ca9ef"; }
    static std::string getMD5Static(){ return "8086cd5ac1a593111703fcb9359ca9ef"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nbool updated\nbool first_run\nint32 iter\nfloat64 body_height_ref\nfloat64[3] CoM_offset_World\nfloat64[6] position_ref_world\nfloat64[6] velocity_ref_world\nfloat64[6] position_state_world\nfloat64[6] velocity_state_world\nstd_msgs/Int32Array[] contact_table\nstd_msgs/Float64Array[] footPos\nstd_msgs/Float64Array[] bothFootPos\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: std_msgs/Int32Array\nstd_msgs/Header header\nint32[] data\n================================================================================\nMSG: std_msgs/Float64Array\nstd_msgs/Header header\nfloat64[] data\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nbool updated\nbool first_run\nint32 iter\nfloat64 body_height_ref\nfloat64[3] CoM_offset_World\nfloat64[6] position_ref_world\nfloat64[6] velocity_ref_world\nfloat64[6] position_state_world\nfloat64[6] velocity_state_world\nstd_msgs/Int32Array[] contact_table\nstd_msgs/Float64Array[] footPos\nstd_msgs/Float64Array[] bothFootPos\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: std_msgs/Int32Array\nstd_msgs/Header header\nint32[] data\n================================================================================\nMSG: std_msgs/Float64Array\nstd_msgs/Header header\nfloat64[] data\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::ALIPMPCInput> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::ALIPMPCInput const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::ALIPMPCInput> ALIPMPCInputPtr;
typedef std::shared_ptr<mros::controller_msgs::ALIPMPCInput const> ALIPMPCInputConstPtr;

}
}
#endif
