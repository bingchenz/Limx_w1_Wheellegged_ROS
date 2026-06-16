#ifndef _MROS_MSG_controller_msgs_MPCInput_h
#define _MROS_MSG_controller_msgs_MPCInput_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/std_msgs/Float64Array.h"
#include "mros/std_msgs/Int32Array.h"

namespace mros
{
namespace controller_msgs
{

  class MPCInput : public mros::Msg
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
      typedef double _x0_type;
      std::vector<_x0_type> x0;
      typedef double _xd_type;
      std::vector<_xd_type> xd;
      typedef double _fd_type;
      std::vector<_fd_type> fd;
      typedef mros::std_msgs::Float64Array _cp_current_type;
      std::vector<_cp_current_type> cp_current;
      typedef mros::std_msgs::Float64Array _cp_next_type;
      std::vector<_cp_next_type> cp_next;
      typedef mros::std_msgs::Int32Array _contact_table_type;
      std::vector<_contact_table_type> contact_table;
      typedef mros::std_msgs::Int32Array _contact_horizon_type;
      std::vector<_contact_horizon_type> contact_horizon;
      typedef double _payload_mass_type;
      _payload_mass_type payload_mass;
      typedef double _payload_pos_type;
      std::vector<_payload_pos_type> payload_pos;



    MPCInput():
      header(),
      updated(0),
      first_run(0),
      iter(0),
      x0(0),
      xd(0),
      fd(0),
      cp_current(0),
      cp_next(0),
      contact_table(0),
      contact_horizon(0),
      payload_mass(0),
      payload_pos(0)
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
      uint32_t __x0_length__ = this->x0.size();
      memcpy(__outbuffer__ + __offset__, &__x0_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->x0.data(), __x0_length__ * 8);
      __offset__ += __x0_length__ * 8;
      uint32_t __xd_length__ = this->xd.size();
      memcpy(__outbuffer__ + __offset__, &__xd_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->xd.data(), __xd_length__ * 8);
      __offset__ += __xd_length__ * 8;
      uint32_t __fd_length__ = this->fd.size();
      memcpy(__outbuffer__ + __offset__, &__fd_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->fd.data(), __fd_length__ * 8);
      __offset__ += __fd_length__ * 8;
      uint32_t __cp_current_length__ = this->cp_current.size();
      memcpy(__outbuffer__ + __offset__, &__cp_current_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __cp_current_length__; i++) {
        __offset__ += this->cp_current[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __cp_next_length__ = this->cp_next.size();
      memcpy(__outbuffer__ + __offset__, &__cp_next_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __cp_next_length__; i++) {
        __offset__ += this->cp_next[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __contact_table_length__ = this->contact_table.size();
      memcpy(__outbuffer__ + __offset__, &__contact_table_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __contact_table_length__; i++) {
        __offset__ += this->contact_table[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __contact_horizon_length__ = this->contact_horizon.size();
      memcpy(__outbuffer__ + __offset__, &__contact_horizon_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __contact_horizon_length__; i++) {
        __offset__ += this->contact_horizon[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(__outbuffer__ + __offset__, &payload_mass, 8);
      __offset__ += 8;
      uint32_t __payload_pos_length__ = this->payload_pos.size();
      memcpy(__outbuffer__ + __offset__, &__payload_pos_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->payload_pos.data(), __payload_pos_length__ * 8);
      __offset__ += __payload_pos_length__ * 8;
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
      uint32_t __x0_length__ = 0; 
      memcpy(&__x0_length__, __inbuffer__ + __offset__, 4);
      this->x0.resize(__x0_length__); 
      __offset__ += 4;
      memcpy(this->x0.data(), __inbuffer__ + __offset__, __x0_length__ * 8);
      __offset__ += __x0_length__ * 8;
      uint32_t __xd_length__ = 0; 
      memcpy(&__xd_length__, __inbuffer__ + __offset__, 4);
      this->xd.resize(__xd_length__); 
      __offset__ += 4;
      memcpy(this->xd.data(), __inbuffer__ + __offset__, __xd_length__ * 8);
      __offset__ += __xd_length__ * 8;
      uint32_t __fd_length__ = 0; 
      memcpy(&__fd_length__, __inbuffer__ + __offset__, 4);
      this->fd.resize(__fd_length__); 
      __offset__ += 4;
      memcpy(this->fd.data(), __inbuffer__ + __offset__, __fd_length__ * 8);
      __offset__ += __fd_length__ * 8;
      uint32_t __cp_current_length__ = 0; 
      memcpy(&__cp_current_length__, __inbuffer__ + __offset__, 4);
      this->cp_current.resize(__cp_current_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __cp_current_length__; i++) {
        __offset__ += this->cp_current[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __cp_next_length__ = 0; 
      memcpy(&__cp_next_length__, __inbuffer__ + __offset__, 4);
      this->cp_next.resize(__cp_next_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __cp_next_length__; i++) {
        __offset__ += this->cp_next[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __contact_table_length__ = 0; 
      memcpy(&__contact_table_length__, __inbuffer__ + __offset__, 4);
      this->contact_table.resize(__contact_table_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __contact_table_length__; i++) {
        __offset__ += this->contact_table[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __contact_horizon_length__ = 0; 
      memcpy(&__contact_horizon_length__, __inbuffer__ + __offset__, 4);
      this->contact_horizon.resize(__contact_horizon_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __contact_horizon_length__; i++) {
        __offset__ += this->contact_horizon[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(&payload_mass, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      uint32_t __payload_pos_length__ = 0; 
      memcpy(&__payload_pos_length__, __inbuffer__ + __offset__, 4);
      this->payload_pos.resize(__payload_pos_length__); 
      __offset__ += 4;
      memcpy(this->payload_pos.data(), __inbuffer__ + __offset__, __payload_pos_length__ * 8);
      __offset__ += __payload_pos_length__ * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 1;
      __length_ += 1;
      __length_ += 4;
      uint32_t __x0_length__ = this->x0.size();
      __length_ += 4;
      __length_ += __x0_length__ * 8;
      uint32_t __xd_length__ = this->xd.size();
      __length_ += 4;
      __length_ += __xd_length__ * 8;
      uint32_t __fd_length__ = this->fd.size();
      __length_ += 4;
      __length_ += __fd_length__ * 8;
      uint32_t __cp_current_length__ = this->cp_current.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __cp_current_length__; i++) {
        __length_ += this->cp_current[i].serializedLength();
      }
      uint32_t __cp_next_length__ = this->cp_next.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __cp_next_length__; i++) {
        __length_ += this->cp_next[i].serializedLength();
      }
      uint32_t __contact_table_length__ = this->contact_table.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __contact_table_length__; i++) {
        __length_ += this->contact_table[i].serializedLength();
      }
      uint32_t __contact_horizon_length__ = this->contact_horizon.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __contact_horizon_length__; i++) {
        __length_ += this->contact_horizon[i].serializedLength();
      }
      __length_ += 8;
      uint32_t __payload_pos_length__ = this->payload_pos.size();
      __length_ += 4;
      __length_ += __payload_pos_length__ * 8;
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
        ((MPCInput*)__msg__)->header.parse(&((MPCInput*)__msg__)->header, __stream_header__.str());
        ((MPCInput*)__msg__)->updated = mros::json::Number(__root__["updated"]).Value();
        ((MPCInput*)__msg__)->first_run = mros::json::Number(__root__["first_run"]).Value();
        ((MPCInput*)__msg__)->iter = mros::json::Number(__root__["iter"]).Value();
        mros::json::Array __array_x0__ = mros::json::Array(__root__["x0"]);
        ((MPCInput*)__msg__)->x0.resize(__array_x0__.Size()); 
        for( uint32_t i = 0; i < __array_x0__.Size(); i++) {
          ((MPCInput*)__msg__)->x0[i] = mros::json::Number(__root__["x0"][i]).Value();
        }
        mros::json::Array __array_xd__ = mros::json::Array(__root__["xd"]);
        ((MPCInput*)__msg__)->xd.resize(__array_xd__.Size()); 
        for( uint32_t i = 0; i < __array_xd__.Size(); i++) {
          ((MPCInput*)__msg__)->xd[i] = mros::json::Number(__root__["xd"][i]).Value();
        }
        mros::json::Array __array_fd__ = mros::json::Array(__root__["fd"]);
        ((MPCInput*)__msg__)->fd.resize(__array_fd__.Size()); 
        for( uint32_t i = 0; i < __array_fd__.Size(); i++) {
          ((MPCInput*)__msg__)->fd[i] = mros::json::Number(__root__["fd"][i]).Value();
        }
        mros::json::Array __array_cp_current__ = mros::json::Array(__root__["cp_current"]);
        ((MPCInput*)__msg__)->cp_current.resize(__array_cp_current__.Size()); 
        for( uint32_t i = 0; i < __array_cp_current__.Size(); i++) {
          std::stringstream __stream_cp_current__;
          mros::json::Writer::Write(__root__["cp_current"][i], __stream_cp_current__);
          ((MPCInput*)__msg__)->cp_current[i].parse(&((MPCInput*)__msg__)->cp_current[i], __stream_cp_current__.str());
        }
        mros::json::Array __array_cp_next__ = mros::json::Array(__root__["cp_next"]);
        ((MPCInput*)__msg__)->cp_next.resize(__array_cp_next__.Size()); 
        for( uint32_t i = 0; i < __array_cp_next__.Size(); i++) {
          std::stringstream __stream_cp_next__;
          mros::json::Writer::Write(__root__["cp_next"][i], __stream_cp_next__);
          ((MPCInput*)__msg__)->cp_next[i].parse(&((MPCInput*)__msg__)->cp_next[i], __stream_cp_next__.str());
        }
        mros::json::Array __array_contact_table__ = mros::json::Array(__root__["contact_table"]);
        ((MPCInput*)__msg__)->contact_table.resize(__array_contact_table__.Size()); 
        for( uint32_t i = 0; i < __array_contact_table__.Size(); i++) {
          std::stringstream __stream_contact_table__;
          mros::json::Writer::Write(__root__["contact_table"][i], __stream_contact_table__);
          ((MPCInput*)__msg__)->contact_table[i].parse(&((MPCInput*)__msg__)->contact_table[i], __stream_contact_table__.str());
        }
        mros::json::Array __array_contact_horizon__ = mros::json::Array(__root__["contact_horizon"]);
        ((MPCInput*)__msg__)->contact_horizon.resize(__array_contact_horizon__.Size()); 
        for( uint32_t i = 0; i < __array_contact_horizon__.Size(); i++) {
          std::stringstream __stream_contact_horizon__;
          mros::json::Writer::Write(__root__["contact_horizon"][i], __stream_contact_horizon__);
          ((MPCInput*)__msg__)->contact_horizon[i].parse(&((MPCInput*)__msg__)->contact_horizon[i], __stream_contact_horizon__.str());
        }
        ((MPCInput*)__msg__)->payload_mass = mros::json::Number(__root__["payload_mass"]).Value();
        mros::json::Array __array_payload_pos__ = mros::json::Array(__root__["payload_pos"]);
        ((MPCInput*)__msg__)->payload_pos.resize(__array_payload_pos__.Size()); 
        for( uint32_t i = 0; i < __array_payload_pos__.Size(); i++) {
          ((MPCInput*)__msg__)->payload_pos[i] = mros::json::Number(__root__["payload_pos"][i]).Value();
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
      uint32_t __x0_length__ = this->x0.size();
      __echo__ += "\"x0\":[";
      for( uint32_t i = 0; i < __x0_length__; i++) {
        if( i == (__x0_length__ - 1)) {
          std::stringstream ss_x0i; ss_x0i << x0[i] <<"";
          __echo__ += ss_x0i.str();
        } else {
          std::stringstream ss_x0i; ss_x0i << x0[i] <<",";
          __echo__ += ss_x0i.str();
        }
      }
      __echo__ += "],";
      uint32_t __xd_length__ = this->xd.size();
      __echo__ += "\"xd\":[";
      for( uint32_t i = 0; i < __xd_length__; i++) {
        if( i == (__xd_length__ - 1)) {
          std::stringstream ss_xdi; ss_xdi << xd[i] <<"";
          __echo__ += ss_xdi.str();
        } else {
          std::stringstream ss_xdi; ss_xdi << xd[i] <<",";
          __echo__ += ss_xdi.str();
        }
      }
      __echo__ += "],";
      uint32_t __fd_length__ = this->fd.size();
      __echo__ += "\"fd\":[";
      for( uint32_t i = 0; i < __fd_length__; i++) {
        if( i == (__fd_length__ - 1)) {
          std::stringstream ss_fdi; ss_fdi << fd[i] <<"";
          __echo__ += ss_fdi.str();
        } else {
          std::stringstream ss_fdi; ss_fdi << fd[i] <<",";
          __echo__ += ss_fdi.str();
        }
      }
      __echo__ += "],";
      uint32_t __cp_current_length__ = this->cp_current.size();
      __echo__ += "\"cp_current\":[";
      for( uint32_t i = 0; i < __cp_current_length__; i++) {
        if( i == (__cp_current_length__ - 1)) {
          __echo__ += this->cp_current[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->cp_current[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __cp_next_length__ = this->cp_next.size();
      __echo__ += "\"cp_next\":[";
      for( uint32_t i = 0; i < __cp_next_length__; i++) {
        if( i == (__cp_next_length__ - 1)) {
          __echo__ += this->cp_next[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->cp_next[i].echo();
          __echo__ += ",";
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
      uint32_t __contact_horizon_length__ = this->contact_horizon.size();
      __echo__ += "\"contact_horizon\":[";
      for( uint32_t i = 0; i < __contact_horizon_length__; i++) {
        if( i == (__contact_horizon_length__ - 1)) {
          __echo__ += this->contact_horizon[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->contact_horizon[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      std::stringstream ss_payload_mass; ss_payload_mass << "\"payload_mass\":" << payload_mass <<",";
      __echo__ += ss_payload_mass.str();
      uint32_t __payload_pos_length__ = this->payload_pos.size();
      __echo__ += "\"payload_pos\":[";
      for( uint32_t i = 0; i < __payload_pos_length__; i++) {
        if( i == (__payload_pos_length__ - 1)) {
          std::stringstream ss_payload_posi; ss_payload_posi << payload_pos[i] <<"";
          __echo__ += ss_payload_posi.str();
        } else {
          std::stringstream ss_payload_posi; ss_payload_posi << payload_pos[i] <<",";
          __echo__ += ss_payload_posi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/MPCInput"; }
    static std::string getTypeStatic(){ return "controller_msgs/MPCInput"; }
    virtual const std::string getMD5() const { return "a6c471d40c57591791dce4bc6be26154"; }
    static std::string getMD5Static(){ return "a6c471d40c57591791dce4bc6be26154"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nbool updated\nbool first_run\nint32 iter\nfloat64[] x0\nfloat64[] xd\nfloat64[] fd\nstd_msgs/Float64Array[] cp_current\nstd_msgs/Float64Array[] cp_next\nstd_msgs/Int32Array[] contact_table\nstd_msgs/Int32Array[] contact_horizon\nfloat64 payload_mass\nfloat64[] payload_pos\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: std_msgs/Float64Array\nstd_msgs/Header header\nfloat64[] data\n================================================================================\nMSG: std_msgs/Int32Array\nstd_msgs/Header header\nint32[] data\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nbool updated\nbool first_run\nint32 iter\nfloat64[] x0\nfloat64[] xd\nfloat64[] fd\nstd_msgs/Float64Array[] cp_current\nstd_msgs/Float64Array[] cp_next\nstd_msgs/Int32Array[] contact_table\nstd_msgs/Int32Array[] contact_horizon\nfloat64 payload_mass\nfloat64[] payload_pos\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: std_msgs/Float64Array\nstd_msgs/Header header\nfloat64[] data\n================================================================================\nMSG: std_msgs/Int32Array\nstd_msgs/Header header\nint32[] data\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::MPCInput> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::MPCInput const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::MPCInput> MPCInputPtr;
typedef std::shared_ptr<mros::controller_msgs::MPCInput const> MPCInputConstPtr;

}
}
#endif
