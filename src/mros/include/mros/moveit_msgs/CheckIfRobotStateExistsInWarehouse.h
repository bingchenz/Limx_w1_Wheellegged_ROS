#ifndef _MROS_SRV_moveit_msgs_CheckIfRobotStateExistsInWarehouse_h
#define _MROS_SRV_moveit_msgs_CheckIfRobotStateExistsInWarehouse_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace moveit_msgs
{

static const char CHECKIFROBOTSTATEEXISTSINWAREHOUSE[] = "moveit_msgs/CheckIfRobotStateExistsInWarehouse";

  class CheckIfRobotStateExistsInWarehouseRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _name_type;
      _name_type name;
      typedef std::string _robot_type;
      _robot_type robot;



    CheckIfRobotStateExistsInWarehouseRequest():
      name(""),
      robot("")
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
      uint32_t __length_name__ = this->name.size();
      memcpy(__outbuffer__ + __offset__, &__length_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->name.c_str(), __length_name__);
      __offset__ += __length_name__;
      uint32_t __length_robot__ = this->robot.size();
      memcpy(__outbuffer__ + __offset__, &__length_robot__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->robot.c_str(), __length_robot__);
      __offset__ += __length_robot__;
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
      uint32_t __length_name__ = 0;
      memcpy(&__length_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->name.assign((const char*)&__inbuffer__[__offset__], __length_name__);
      __offset__ += __length_name__;
      uint32_t __length_robot__ = 0;
      memcpy(&__length_robot__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->robot.assign((const char*)&__inbuffer__[__offset__], __length_robot__);
      __offset__ += __length_robot__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_name__ = this->name.size();
      __length_ += 4;
      __length_ += __length_name__;
      uint32_t __length_robot__ = this->robot.size();
      __length_ += 4;
      __length_ += __length_robot__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((CheckIfRobotStateExistsInWarehouseRequest*)__msg__)->name = mros::json::String(__root__["name"]).Value();
        ((CheckIfRobotStateExistsInWarehouseRequest*)__msg__)->robot = mros::json::String(__root__["robot"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"name\":";
      __echo__ += matchString2(name);
      __echo__ += ",";
      __echo__ += "\"robot\":";
      __echo__ += matchString2(robot);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return CHECKIFROBOTSTATEEXISTSINWAREHOUSE; }
    static std::string getTypeStatic(){ return CHECKIFROBOTSTATEEXISTSINWAREHOUSE; }
    virtual const std::string getMD5() const { return "3b47364b81dd44f643fa67c9cd127486"; }
    static std::string getMD5Static(){ return "3b47364b81dd44f643fa67c9cd127486"; }
    virtual const std::string getDefinition() const { return "string name\nstring robot\n"; }
    static std::string getDefinitionStatic(){ return "string name\nstring robot\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::CheckIfRobotStateExistsInWarehouseRequest> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::CheckIfRobotStateExistsInWarehouseRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::CheckIfRobotStateExistsInWarehouseRequest> CheckIfRobotStateExistsInWarehouseRequestPtr;
typedef std::shared_ptr<mros::moveit_msgs::CheckIfRobotStateExistsInWarehouseRequest const> CheckIfRobotStateExistsInWarehouseRequestConstPtr;

  class CheckIfRobotStateExistsInWarehouseResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _exists_type;
      _exists_type exists;



    CheckIfRobotStateExistsInWarehouseResponse():
      exists(0)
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
      } __u_exists__;
      __u_exists__.real__ = this->exists;
      *(__outbuffer__ + __offset__ + 0) = (__u_exists__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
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
      } __u_exists__;
      __u_exists__.base__ = 0;
      __u_exists__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->exists = __u_exists__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((CheckIfRobotStateExistsInWarehouseResponse*)__msg__)->exists = mros::json::Number(__root__["exists"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_exists; ss_exists << "\"exists\":" << exists <<"";
      __echo__ += ss_exists.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return CHECKIFROBOTSTATEEXISTSINWAREHOUSE; }
    static std::string getTypeStatic(){ return CHECKIFROBOTSTATEEXISTSINWAREHOUSE; }
    virtual const std::string getMD5() const { return "3b47364b81dd44f643fa67c9cd127486"; }
    static std::string getMD5Static(){ return "3b47364b81dd44f643fa67c9cd127486"; }
    virtual const std::string getDefinition() const { return "bool exists\n"; }
    static std::string getDefinitionStatic(){ return "bool exists\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::CheckIfRobotStateExistsInWarehouseResponse> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::CheckIfRobotStateExistsInWarehouseResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::CheckIfRobotStateExistsInWarehouseResponse> CheckIfRobotStateExistsInWarehouseResponsePtr;
typedef std::shared_ptr<mros::moveit_msgs::CheckIfRobotStateExistsInWarehouseResponse const> CheckIfRobotStateExistsInWarehouseResponseConstPtr;

  class CheckIfRobotStateExistsInWarehouse {
    public:
    typedef CheckIfRobotStateExistsInWarehouseRequest Request;
    typedef CheckIfRobotStateExistsInWarehouseResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
