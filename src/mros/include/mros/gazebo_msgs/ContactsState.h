#ifndef _MROS_MSG_gazebo_msgs_ContactsState_h
#define _MROS_MSG_gazebo_msgs_ContactsState_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/gazebo_msgs/ContactState.h"

namespace mros
{
namespace gazebo_msgs
{

  class ContactsState : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::gazebo_msgs::ContactState _states_type;
      std::vector<_states_type> states;



    ContactsState():
      header(),
      states(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __states_length__ = this->states.size();
      memcpy(__outbuffer__ + __offset__, &__states_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __states_length__; i++) {
        __offset__ += this->states[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __states_length__ = 0; 
      memcpy(&__states_length__, __inbuffer__ + __offset__, 4);
      this->states.resize(__states_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __states_length__; i++) {
        __offset__ += this->states[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __states_length__ = this->states.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __states_length__; i++) {
        __length_ += this->states[i].serializedLength();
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
        ((ContactsState*)__msg__)->header.parse(&((ContactsState*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_states__ = mros::json::Array(__root__["states"]);
        ((ContactsState*)__msg__)->states.resize(__array_states__.Size()); 
        for( uint32_t i = 0; i < __array_states__.Size(); i++) {
          std::stringstream __stream_states__;
          mros::json::Writer::Write(__root__["states"][i], __stream_states__);
          ((ContactsState*)__msg__)->states[i].parse(&((ContactsState*)__msg__)->states[i], __stream_states__.str());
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
      uint32_t __states_length__ = this->states.size();
      __echo__ += "\"states\":[";
      for( uint32_t i = 0; i < __states_length__; i++) {
        if( i == (__states_length__ - 1)) {
          __echo__ += this->states[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->states[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "gazebo_msgs/ContactsState"; }
    static std::string getTypeStatic(){ return "gazebo_msgs/ContactsState"; }
    virtual const std::string getMD5() const { return "acbcb1601a8e525bf72509f18e6f668d"; }
    static std::string getMD5Static(){ return "acbcb1601a8e525bf72509f18e6f668d"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ngazebo_msgs/ContactState[] states\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: gazebo_msgs/ContactState\nstring info\nstring collision1_name\nstring collision2_name\ngeometry_msgs/Wrench[] wrenches\ngeometry_msgs/Wrench total_wrench\ngeometry_msgs/Vector3[] contact_positions\ngeometry_msgs/Vector3[] contact_normals\nfloat64[] depths\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ngazebo_msgs/ContactState[] states\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: gazebo_msgs/ContactState\nstring info\nstring collision1_name\nstring collision2_name\ngeometry_msgs/Wrench[] wrenches\ngeometry_msgs/Wrench total_wrench\ngeometry_msgs/Vector3[] contact_positions\ngeometry_msgs/Vector3[] contact_normals\nfloat64[] depths\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::gazebo_msgs::ContactsState> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::ContactsState const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::ContactsState> ContactsStatePtr;
typedef std::shared_ptr<mros::gazebo_msgs::ContactsState const> ContactsStateConstPtr;

}
}
#endif
