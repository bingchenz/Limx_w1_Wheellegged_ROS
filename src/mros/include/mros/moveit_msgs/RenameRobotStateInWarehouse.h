#ifndef _MROS_SRV_moveit_msgs_RenameRobotStateInWarehouse_h
#define _MROS_SRV_moveit_msgs_RenameRobotStateInWarehouse_h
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

static const char RENAMEROBOTSTATEINWAREHOUSE[] = "moveit_msgs/RenameRobotStateInWarehouse";

  class RenameRobotStateInWarehouseRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _old_name_type;
      _old_name_type old_name;
      typedef std::string _new_name_type;
      _new_name_type new_name;
      typedef std::string _robot_type;
      _robot_type robot;



    RenameRobotStateInWarehouseRequest():
      old_name(""),
      new_name(""),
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
      uint32_t __length_old_name__ = this->old_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_old_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->old_name.c_str(), __length_old_name__);
      __offset__ += __length_old_name__;
      uint32_t __length_new_name__ = this->new_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_new_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->new_name.c_str(), __length_new_name__);
      __offset__ += __length_new_name__;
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
      uint32_t __length_old_name__ = 0;
      memcpy(&__length_old_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->old_name.assign((const char*)&__inbuffer__[__offset__], __length_old_name__);
      __offset__ += __length_old_name__;
      uint32_t __length_new_name__ = 0;
      memcpy(&__length_new_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->new_name.assign((const char*)&__inbuffer__[__offset__], __length_new_name__);
      __offset__ += __length_new_name__;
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
      uint32_t __length_old_name__ = this->old_name.size();
      __length_ += 4;
      __length_ += __length_old_name__;
      uint32_t __length_new_name__ = this->new_name.size();
      __length_ += 4;
      __length_ += __length_new_name__;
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
        ((RenameRobotStateInWarehouseRequest*)__msg__)->old_name = mros::json::String(__root__["old_name"]).Value();
        ((RenameRobotStateInWarehouseRequest*)__msg__)->new_name = mros::json::String(__root__["new_name"]).Value();
        ((RenameRobotStateInWarehouseRequest*)__msg__)->robot = mros::json::String(__root__["robot"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"old_name\":";
      __echo__ += matchString2(old_name);
      __echo__ += ",";
      __echo__ += "\"new_name\":";
      __echo__ += matchString2(new_name);
      __echo__ += ",";
      __echo__ += "\"robot\":";
      __echo__ += matchString2(robot);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return RENAMEROBOTSTATEINWAREHOUSE; }
    static std::string getTypeStatic(){ return RENAMEROBOTSTATEINWAREHOUSE; }
    virtual const std::string getMD5() const { return "073dc05c3fd313b947cea483c25c46b0"; }
    static std::string getMD5Static(){ return "073dc05c3fd313b947cea483c25c46b0"; }
    virtual const std::string getDefinition() const { return "string old_name\nstring new_name\nstring robot\n"; }
    static std::string getDefinitionStatic(){ return "string old_name\nstring new_name\nstring robot\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::RenameRobotStateInWarehouseRequest> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::RenameRobotStateInWarehouseRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::RenameRobotStateInWarehouseRequest> RenameRobotStateInWarehouseRequestPtr;
typedef std::shared_ptr<mros::moveit_msgs::RenameRobotStateInWarehouseRequest const> RenameRobotStateInWarehouseRequestConstPtr;

  class RenameRobotStateInWarehouseResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:



    RenameRobotStateInWarehouseResponse()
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
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return RENAMEROBOTSTATEINWAREHOUSE; }
    static std::string getTypeStatic(){ return RENAMEROBOTSTATEINWAREHOUSE; }
    virtual const std::string getMD5() const { return "073dc05c3fd313b947cea483c25c46b0"; }
    static std::string getMD5Static(){ return "073dc05c3fd313b947cea483c25c46b0"; }
    virtual const std::string getDefinition() const { return ""; }
    static std::string getDefinitionStatic(){ return ""; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::RenameRobotStateInWarehouseResponse> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::RenameRobotStateInWarehouseResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::RenameRobotStateInWarehouseResponse> RenameRobotStateInWarehouseResponsePtr;
typedef std::shared_ptr<mros::moveit_msgs::RenameRobotStateInWarehouseResponse const> RenameRobotStateInWarehouseResponseConstPtr;

  class RenameRobotStateInWarehouse {
    public:
    typedef RenameRobotStateInWarehouseRequest Request;
    typedef RenameRobotStateInWarehouseResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
