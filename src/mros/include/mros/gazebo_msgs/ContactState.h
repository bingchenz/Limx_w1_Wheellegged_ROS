#ifndef _MROS_MSG_gazebo_msgs_ContactState_h
#define _MROS_MSG_gazebo_msgs_ContactState_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Wrench.h"
#include "mros/geometry_msgs/Vector3.h"

namespace mros
{
namespace gazebo_msgs
{

  class ContactState : public mros::Msg
  {
    public:
      typedef std::string _info_type;
      _info_type info;
      typedef std::string _collision1_name_type;
      _collision1_name_type collision1_name;
      typedef std::string _collision2_name_type;
      _collision2_name_type collision2_name;
      typedef mros::geometry_msgs::Wrench _wrenches_type;
      std::vector<_wrenches_type> wrenches;
      typedef mros::geometry_msgs::Wrench _total_wrench_type;
      _total_wrench_type total_wrench;
      typedef mros::geometry_msgs::Vector3 _contact_positions_type;
      std::vector<_contact_positions_type> contact_positions;
      typedef mros::geometry_msgs::Vector3 _contact_normals_type;
      std::vector<_contact_normals_type> contact_normals;
      typedef double _depths_type;
      std::vector<_depths_type> depths;



    ContactState():
      info(""),
      collision1_name(""),
      collision2_name(""),
      wrenches(0),
      total_wrench(),
      contact_positions(0),
      contact_normals(0),
      depths(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_info__ = this->info.size();
      memcpy(__outbuffer__ + __offset__, &__length_info__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->info.c_str(), __length_info__);
      __offset__ += __length_info__;
      uint32_t __length_collision1_name__ = this->collision1_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_collision1_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->collision1_name.c_str(), __length_collision1_name__);
      __offset__ += __length_collision1_name__;
      uint32_t __length_collision2_name__ = this->collision2_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_collision2_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->collision2_name.c_str(), __length_collision2_name__);
      __offset__ += __length_collision2_name__;
      uint32_t __wrenches_length__ = this->wrenches.size();
      memcpy(__outbuffer__ + __offset__, &__wrenches_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __wrenches_length__; i++) {
        __offset__ += this->wrenches[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->total_wrench.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __contact_positions_length__ = this->contact_positions.size();
      memcpy(__outbuffer__ + __offset__, &__contact_positions_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __contact_positions_length__; i++) {
        __offset__ += this->contact_positions[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __contact_normals_length__ = this->contact_normals.size();
      memcpy(__outbuffer__ + __offset__, &__contact_normals_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __contact_normals_length__; i++) {
        __offset__ += this->contact_normals[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __depths_length__ = this->depths.size();
      memcpy(__outbuffer__ + __offset__, &__depths_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->depths.data(), __depths_length__ * 8);
      __offset__ += __depths_length__ * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_info__ = 0;
      memcpy(&__length_info__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->info.assign((const char*)&__inbuffer__[__offset__], __length_info__);
      __offset__ += __length_info__;
      uint32_t __length_collision1_name__ = 0;
      memcpy(&__length_collision1_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->collision1_name.assign((const char*)&__inbuffer__[__offset__], __length_collision1_name__);
      __offset__ += __length_collision1_name__;
      uint32_t __length_collision2_name__ = 0;
      memcpy(&__length_collision2_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->collision2_name.assign((const char*)&__inbuffer__[__offset__], __length_collision2_name__);
      __offset__ += __length_collision2_name__;
      uint32_t __wrenches_length__ = 0; 
      memcpy(&__wrenches_length__, __inbuffer__ + __offset__, 4);
      this->wrenches.resize(__wrenches_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __wrenches_length__; i++) {
        __offset__ += this->wrenches[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->total_wrench.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __contact_positions_length__ = 0; 
      memcpy(&__contact_positions_length__, __inbuffer__ + __offset__, 4);
      this->contact_positions.resize(__contact_positions_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __contact_positions_length__; i++) {
        __offset__ += this->contact_positions[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __contact_normals_length__ = 0; 
      memcpy(&__contact_normals_length__, __inbuffer__ + __offset__, 4);
      this->contact_normals.resize(__contact_normals_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __contact_normals_length__; i++) {
        __offset__ += this->contact_normals[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __depths_length__ = 0; 
      memcpy(&__depths_length__, __inbuffer__ + __offset__, 4);
      this->depths.resize(__depths_length__); 
      __offset__ += 4;
      memcpy(this->depths.data(), __inbuffer__ + __offset__, __depths_length__ * 8);
      __offset__ += __depths_length__ * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_info__ = this->info.size();
      __length_ += 4;
      __length_ += __length_info__;
      uint32_t __length_collision1_name__ = this->collision1_name.size();
      __length_ += 4;
      __length_ += __length_collision1_name__;
      uint32_t __length_collision2_name__ = this->collision2_name.size();
      __length_ += 4;
      __length_ += __length_collision2_name__;
      uint32_t __wrenches_length__ = this->wrenches.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __wrenches_length__; i++) {
        __length_ += this->wrenches[i].serializedLength();
      }
      __length_ += this->total_wrench.serializedLength();
      uint32_t __contact_positions_length__ = this->contact_positions.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __contact_positions_length__; i++) {
        __length_ += this->contact_positions[i].serializedLength();
      }
      uint32_t __contact_normals_length__ = this->contact_normals.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __contact_normals_length__; i++) {
        __length_ += this->contact_normals[i].serializedLength();
      }
      uint32_t __depths_length__ = this->depths.size();
      __length_ += 4;
      __length_ += __depths_length__ * 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((ContactState*)__msg__)->info = mros::json::String(__root__["info"]).Value();
        ((ContactState*)__msg__)->collision1_name = mros::json::String(__root__["collision1_name"]).Value();
        ((ContactState*)__msg__)->collision2_name = mros::json::String(__root__["collision2_name"]).Value();
        mros::json::Array __array_wrenches__ = mros::json::Array(__root__["wrenches"]);
        ((ContactState*)__msg__)->wrenches.resize(__array_wrenches__.Size()); 
        for( uint32_t i = 0; i < __array_wrenches__.Size(); i++) {
          std::stringstream __stream_wrenches__;
          mros::json::Writer::Write(__root__["wrenches"][i], __stream_wrenches__);
          ((ContactState*)__msg__)->wrenches[i].parse(&((ContactState*)__msg__)->wrenches[i], __stream_wrenches__.str());
        }
        std::stringstream __stream_total_wrench__;
        mros::json::Writer::Write(__root__["total_wrench"], __stream_total_wrench__);
        ((ContactState*)__msg__)->total_wrench.parse(&((ContactState*)__msg__)->total_wrench, __stream_total_wrench__.str());
        mros::json::Array __array_contact_positions__ = mros::json::Array(__root__["contact_positions"]);
        ((ContactState*)__msg__)->contact_positions.resize(__array_contact_positions__.Size()); 
        for( uint32_t i = 0; i < __array_contact_positions__.Size(); i++) {
          std::stringstream __stream_contact_positions__;
          mros::json::Writer::Write(__root__["contact_positions"][i], __stream_contact_positions__);
          ((ContactState*)__msg__)->contact_positions[i].parse(&((ContactState*)__msg__)->contact_positions[i], __stream_contact_positions__.str());
        }
        mros::json::Array __array_contact_normals__ = mros::json::Array(__root__["contact_normals"]);
        ((ContactState*)__msg__)->contact_normals.resize(__array_contact_normals__.Size()); 
        for( uint32_t i = 0; i < __array_contact_normals__.Size(); i++) {
          std::stringstream __stream_contact_normals__;
          mros::json::Writer::Write(__root__["contact_normals"][i], __stream_contact_normals__);
          ((ContactState*)__msg__)->contact_normals[i].parse(&((ContactState*)__msg__)->contact_normals[i], __stream_contact_normals__.str());
        }
        mros::json::Array __array_depths__ = mros::json::Array(__root__["depths"]);
        ((ContactState*)__msg__)->depths.resize(__array_depths__.Size()); 
        for( uint32_t i = 0; i < __array_depths__.Size(); i++) {
          ((ContactState*)__msg__)->depths[i] = mros::json::Number(__root__["depths"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"info\":";
      __echo__ += matchString2(info);
      __echo__ += ",";
      __echo__ += "\"collision1_name\":";
      __echo__ += matchString2(collision1_name);
      __echo__ += ",";
      __echo__ += "\"collision2_name\":";
      __echo__ += matchString2(collision2_name);
      __echo__ += ",";
      uint32_t __wrenches_length__ = this->wrenches.size();
      __echo__ += "\"wrenches\":[";
      for( uint32_t i = 0; i < __wrenches_length__; i++) {
        if( i == (__wrenches_length__ - 1)) {
          __echo__ += this->wrenches[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->wrenches[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"total_wrench\":";
      __echo__ += this->total_wrench.echo();
      __echo__ += ",";
      uint32_t __contact_positions_length__ = this->contact_positions.size();
      __echo__ += "\"contact_positions\":[";
      for( uint32_t i = 0; i < __contact_positions_length__; i++) {
        if( i == (__contact_positions_length__ - 1)) {
          __echo__ += this->contact_positions[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->contact_positions[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __contact_normals_length__ = this->contact_normals.size();
      __echo__ += "\"contact_normals\":[";
      for( uint32_t i = 0; i < __contact_normals_length__; i++) {
        if( i == (__contact_normals_length__ - 1)) {
          __echo__ += this->contact_normals[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->contact_normals[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __depths_length__ = this->depths.size();
      __echo__ += "\"depths\":[";
      for( uint32_t i = 0; i < __depths_length__; i++) {
        if( i == (__depths_length__ - 1)) {
          std::stringstream ss_depthsi; ss_depthsi << depths[i] <<"";
          __echo__ += ss_depthsi.str();
        } else {
          std::stringstream ss_depthsi; ss_depthsi << depths[i] <<",";
          __echo__ += ss_depthsi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "gazebo_msgs/ContactState"; }
    static std::string getTypeStatic(){ return "gazebo_msgs/ContactState"; }
    virtual const std::string getMD5() const { return "48c0ffb054b8c444f870cecea1ee50d9"; }
    static std::string getMD5Static(){ return "48c0ffb054b8c444f870cecea1ee50d9"; }
    virtual const std::string getDefinition() const { return "string info\nstring collision1_name\nstring collision2_name\ngeometry_msgs/Wrench[] wrenches\ngeometry_msgs/Wrench total_wrench\ngeometry_msgs/Vector3[] contact_positions\ngeometry_msgs/Vector3[] contact_normals\nfloat64[] depths\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "string info\nstring collision1_name\nstring collision2_name\ngeometry_msgs/Wrench[] wrenches\ngeometry_msgs/Wrench total_wrench\ngeometry_msgs/Vector3[] contact_positions\ngeometry_msgs/Vector3[] contact_normals\nfloat64[] depths\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::gazebo_msgs::ContactState> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::ContactState const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::ContactState> ContactStatePtr;
typedef std::shared_ptr<mros::gazebo_msgs::ContactState const> ContactStateConstPtr;

}
}
#endif
