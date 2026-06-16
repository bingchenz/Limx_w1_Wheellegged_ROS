#ifndef _MROS_SRV_gazebo_msgs_SetLinkProperties_h
#define _MROS_SRV_gazebo_msgs_SetLinkProperties_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Pose.h"

namespace mros
{
namespace gazebo_msgs
{

static const char SETLINKPROPERTIES[] = "gazebo_msgs/SetLinkProperties";

  class SetLinkPropertiesRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _link_name_type;
      _link_name_type link_name;
      typedef mros::geometry_msgs::Pose _com_type;
      _com_type com;
      typedef bool _gravity_mode_type;
      _gravity_mode_type gravity_mode;
      typedef double _mass_type;
      _mass_type mass;
      typedef double _ixx_type;
      _ixx_type ixx;
      typedef double _ixy_type;
      _ixy_type ixy;
      typedef double _ixz_type;
      _ixz_type ixz;
      typedef double _iyy_type;
      _iyy_type iyy;
      typedef double _iyz_type;
      _iyz_type iyz;
      typedef double _izz_type;
      _izz_type izz;



    SetLinkPropertiesRequest():
      link_name(""),
      com(),
      gravity_mode(0),
      mass(0),
      ixx(0),
      ixy(0),
      ixz(0),
      iyy(0),
      iyz(0),
      izz(0)
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      uint32_t __length_link_name__ = this->link_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_link_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->link_name.c_str(), __length_link_name__);
      __offset__ += __length_link_name__;
      __offset__ += this->com.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_gravity_mode__;
      __u_gravity_mode__.real__ = this->gravity_mode;
      *(__outbuffer__ + __offset__ + 0) = (__u_gravity_mode__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &mass, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &ixx, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &ixy, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &ixz, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &iyy, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &iyz, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &izz, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      uint32_t __length_link_name__ = 0;
      memcpy(&__length_link_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->link_name.assign((const char*)&__inbuffer__[__offset__], __length_link_name__);
      __offset__ += __length_link_name__;
      __offset__ += this->com.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_gravity_mode__;
      __u_gravity_mode__.base__ = 0;
      __u_gravity_mode__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->gravity_mode = __u_gravity_mode__.real__;
      __offset__ += 1;
      memcpy(&mass, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&ixx, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&ixy, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&ixz, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&iyy, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&iyz, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&izz, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_link_name__ = this->link_name.size();
      __length_ += 4;
      __length_ += __length_link_name__;
      __length_ += this->com.serializedLength();
      __length_ += 1;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SetLinkPropertiesRequest*)__msg__)->link_name = mros::json::String(__root__["link_name"]).Value();
        std::stringstream __stream_com__;
        mros::json::Writer::Write(__root__["com"], __stream_com__);
        ((SetLinkPropertiesRequest*)__msg__)->com.parse(&((SetLinkPropertiesRequest*)__msg__)->com, __stream_com__.str());
        ((SetLinkPropertiesRequest*)__msg__)->gravity_mode = mros::json::Number(__root__["gravity_mode"]).Value();
        ((SetLinkPropertiesRequest*)__msg__)->mass = mros::json::Number(__root__["mass"]).Value();
        ((SetLinkPropertiesRequest*)__msg__)->ixx = mros::json::Number(__root__["ixx"]).Value();
        ((SetLinkPropertiesRequest*)__msg__)->ixy = mros::json::Number(__root__["ixy"]).Value();
        ((SetLinkPropertiesRequest*)__msg__)->ixz = mros::json::Number(__root__["ixz"]).Value();
        ((SetLinkPropertiesRequest*)__msg__)->iyy = mros::json::Number(__root__["iyy"]).Value();
        ((SetLinkPropertiesRequest*)__msg__)->iyz = mros::json::Number(__root__["iyz"]).Value();
        ((SetLinkPropertiesRequest*)__msg__)->izz = mros::json::Number(__root__["izz"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"link_name\":";
      __echo__ += matchString2(link_name);
      __echo__ += ",";
      __echo__ += "\"com\":";
      __echo__ += this->com.echo();
      __echo__ += ",";
      std::stringstream ss_gravity_mode; ss_gravity_mode << "\"gravity_mode\":" << gravity_mode <<",";
      __echo__ += ss_gravity_mode.str();
      std::stringstream ss_mass; ss_mass << "\"mass\":" << mass <<",";
      __echo__ += ss_mass.str();
      std::stringstream ss_ixx; ss_ixx << "\"ixx\":" << ixx <<",";
      __echo__ += ss_ixx.str();
      std::stringstream ss_ixy; ss_ixy << "\"ixy\":" << ixy <<",";
      __echo__ += ss_ixy.str();
      std::stringstream ss_ixz; ss_ixz << "\"ixz\":" << ixz <<",";
      __echo__ += ss_ixz.str();
      std::stringstream ss_iyy; ss_iyy << "\"iyy\":" << iyy <<",";
      __echo__ += ss_iyy.str();
      std::stringstream ss_iyz; ss_iyz << "\"iyz\":" << iyz <<",";
      __echo__ += ss_iyz.str();
      std::stringstream ss_izz; ss_izz << "\"izz\":" << izz <<"";
      __echo__ += ss_izz.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SETLINKPROPERTIES; }
    static std::string getTypeStatic(){ return SETLINKPROPERTIES; }
    virtual const std::string getMD5() const { return "d534ce1b36ee99de0ffa806c3a6348f0"; }
    static std::string getMD5Static(){ return "d534ce1b36ee99de0ffa806c3a6348f0"; }
    virtual const std::string getDefinition() const { return "string link_name\ngeometry_msgs/Pose com\nbool gravity_mode\nfloat64 mass\nfloat64 ixx\nfloat64 ixy\nfloat64 ixz\nfloat64 iyy\nfloat64 iyz\nfloat64 izz\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "string link_name\ngeometry_msgs/Pose com\nbool gravity_mode\nfloat64 mass\nfloat64 ixx\nfloat64 ixy\nfloat64 ixz\nfloat64 iyy\nfloat64 iyz\nfloat64 izz\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::SetLinkPropertiesRequest> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::SetLinkPropertiesRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::SetLinkPropertiesRequest> SetLinkPropertiesRequestPtr;
typedef std::shared_ptr<mros::gazebo_msgs::SetLinkPropertiesRequest const> SetLinkPropertiesRequestConstPtr;

  class SetLinkPropertiesResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _success_type;
      _success_type success;
      typedef std::string _status_message_type;
      _status_message_type status_message;



    SetLinkPropertiesResponse():
      success(0),
      status_message("")
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_success__;
      __u_success__.real__ = this->success;
      *(__outbuffer__ + __offset__ + 0) = (__u_success__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      uint32_t __length_status_message__ = this->status_message.size();
      memcpy(__outbuffer__ + __offset__, &__length_status_message__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->status_message.c_str(), __length_status_message__);
      __offset__ += __length_status_message__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_success__;
      __u_success__.base__ = 0;
      __u_success__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->success = __u_success__.real__;
      __offset__ += 1;
      uint32_t __length_status_message__ = 0;
      memcpy(&__length_status_message__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->status_message.assign((const char*)&__inbuffer__[__offset__], __length_status_message__);
      __offset__ += __length_status_message__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      uint32_t __length_status_message__ = this->status_message.size();
      __length_ += 4;
      __length_ += __length_status_message__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SetLinkPropertiesResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
        ((SetLinkPropertiesResponse*)__msg__)->status_message = mros::json::String(__root__["status_message"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_success; ss_success << "\"success\":" << success <<",";
      __echo__ += ss_success.str();
      __echo__ += "\"status_message\":";
      __echo__ += matchString2(status_message);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SETLINKPROPERTIES; }
    static std::string getTypeStatic(){ return SETLINKPROPERTIES; }
    virtual const std::string getMD5() const { return "d534ce1b36ee99de0ffa806c3a6348f0"; }
    static std::string getMD5Static(){ return "d534ce1b36ee99de0ffa806c3a6348f0"; }
    virtual const std::string getDefinition() const { return "bool success\nstring status_message\n"; }
    static std::string getDefinitionStatic(){ return "bool success\nstring status_message\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::SetLinkPropertiesResponse> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::SetLinkPropertiesResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::SetLinkPropertiesResponse> SetLinkPropertiesResponsePtr;
typedef std::shared_ptr<mros::gazebo_msgs::SetLinkPropertiesResponse const> SetLinkPropertiesResponseConstPtr;

  class SetLinkProperties {
    public:
    typedef SetLinkPropertiesRequest Request;
    typedef SetLinkPropertiesResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
