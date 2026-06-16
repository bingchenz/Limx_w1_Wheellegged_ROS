#ifndef _MROS_SRV_cartographer_ros_msgs_FinishTrajectory_h
#define _MROS_SRV_cartographer_ros_msgs_FinishTrajectory_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/cartographer_ros_msgs/StatusResponse.h"

namespace mros
{
namespace cartographer_ros_msgs
{

static const char FINISHTRAJECTORY[] = "cartographer_ros_msgs/FinishTrajectory";

  class FinishTrajectoryRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int32_t _trajectory_id_type;
      _trajectory_id_type trajectory_id;



    FinishTrajectoryRequest():
      trajectory_id(0)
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
      memcpy(__outbuffer__ + __offset__, &trajectory_id, 4);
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
      memcpy(&trajectory_id, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((FinishTrajectoryRequest*)__msg__)->trajectory_id = mros::json::Number(__root__["trajectory_id"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_trajectory_id; ss_trajectory_id << "\"trajectory_id\":" << trajectory_id <<"";
      __echo__ += ss_trajectory_id.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return FINISHTRAJECTORY; }
    static std::string getTypeStatic(){ return FINISHTRAJECTORY; }
    virtual const std::string getMD5() const { return "0feba73841cb434875547ca2a563a021"; }
    static std::string getMD5Static(){ return "0feba73841cb434875547ca2a563a021"; }
    virtual const std::string getDefinition() const { return "int32 trajectory_id\n"; }
    static std::string getDefinitionStatic(){ return "int32 trajectory_id\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::FinishTrajectoryRequest> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::FinishTrajectoryRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::FinishTrajectoryRequest> FinishTrajectoryRequestPtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::FinishTrajectoryRequest const> FinishTrajectoryRequestConstPtr;

  class FinishTrajectoryResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::cartographer_ros_msgs::StatusResponse _status_type;
      _status_type status;



    FinishTrajectoryResponse():
      status()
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
      __offset__ += this->status.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      __offset__ += this->status.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->status.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_status__;
        mros::json::Writer::Write(__root__["status"], __stream_status__);
        ((FinishTrajectoryResponse*)__msg__)->status.parse(&((FinishTrajectoryResponse*)__msg__)->status, __stream_status__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"status\":";
      __echo__ += this->status.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return FINISHTRAJECTORY; }
    static std::string getTypeStatic(){ return FINISHTRAJECTORY; }
    virtual const std::string getMD5() const { return "0feba73841cb434875547ca2a563a021"; }
    static std::string getMD5Static(){ return "0feba73841cb434875547ca2a563a021"; }
    virtual const std::string getDefinition() const { return "cartographer_ros_msgs/StatusResponse status\n================================================================================\nMSG: cartographer_ros_msgs/StatusResponse\nuint8 code\nstring message\n"; }
    static std::string getDefinitionStatic(){ return "cartographer_ros_msgs/StatusResponse status\n================================================================================\nMSG: cartographer_ros_msgs/StatusResponse\nuint8 code\nstring message\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::FinishTrajectoryResponse> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::FinishTrajectoryResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::FinishTrajectoryResponse> FinishTrajectoryResponsePtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::FinishTrajectoryResponse const> FinishTrajectoryResponseConstPtr;

  class FinishTrajectory {
    public:
    typedef FinishTrajectoryRequest Request;
    typedef FinishTrajectoryResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
