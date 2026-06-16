#ifndef _MROS_SRV_cartographer_ros_msgs_GetTrajectoryStates_h
#define _MROS_SRV_cartographer_ros_msgs_GetTrajectoryStates_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/cartographer_ros_msgs/TrajectoryStates.h"
#include "mros/cartographer_ros_msgs/StatusResponse.h"

namespace mros
{
namespace cartographer_ros_msgs
{

static const char GETTRAJECTORYSTATES[] = "cartographer_ros_msgs/GetTrajectoryStates";

  class GetTrajectoryStatesRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:



    GetTrajectoryStatesRequest()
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
    virtual const std::string getType() const { return GETTRAJECTORYSTATES; }
    static std::string getTypeStatic(){ return GETTRAJECTORYSTATES; }
    virtual const std::string getMD5() const { return "b9e3b373f17df088ee6dcd817b79dff0"; }
    static std::string getMD5Static(){ return "b9e3b373f17df088ee6dcd817b79dff0"; }
    virtual const std::string getDefinition() const { return ""; }
    static std::string getDefinitionStatic(){ return ""; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::GetTrajectoryStatesRequest> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::GetTrajectoryStatesRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::GetTrajectoryStatesRequest> GetTrajectoryStatesRequestPtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::GetTrajectoryStatesRequest const> GetTrajectoryStatesRequestConstPtr;

  class GetTrajectoryStatesResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::cartographer_ros_msgs::StatusResponse _status_type;
      _status_type status;
      typedef mros::cartographer_ros_msgs::TrajectoryStates _trajectory_states_type;
      _trajectory_states_type trajectory_states;



    GetTrajectoryStatesResponse():
      status(),
      trajectory_states()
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
      __offset__ += this->trajectory_states.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      __offset__ += this->trajectory_states.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->status.serializedLength();
      __length_ += this->trajectory_states.serializedLength();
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
        ((GetTrajectoryStatesResponse*)__msg__)->status.parse(&((GetTrajectoryStatesResponse*)__msg__)->status, __stream_status__.str());
        std::stringstream __stream_trajectory_states__;
        mros::json::Writer::Write(__root__["trajectory_states"], __stream_trajectory_states__);
        ((GetTrajectoryStatesResponse*)__msg__)->trajectory_states.parse(&((GetTrajectoryStatesResponse*)__msg__)->trajectory_states, __stream_trajectory_states__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"status\":";
      __echo__ += this->status.echo();
      __echo__ += ",";
      __echo__ += "\"trajectory_states\":";
      __echo__ += this->trajectory_states.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETTRAJECTORYSTATES; }
    static std::string getTypeStatic(){ return GETTRAJECTORYSTATES; }
    virtual const std::string getMD5() const { return "b9e3b373f17df088ee6dcd817b79dff0"; }
    static std::string getMD5Static(){ return "b9e3b373f17df088ee6dcd817b79dff0"; }
    virtual const std::string getDefinition() const { return "cartographer_ros_msgs/StatusResponse status\ncartographer_ros_msgs/TrajectoryStates trajectory_states\n================================================================================\nMSG: cartographer_ros_msgs/StatusResponse\nuint8 code\nstring message\n================================================================================\nMSG: cartographer_ros_msgs/TrajectoryStates\nuint8 ACTIVE = 0\nuint8 FINISHED = 1\nuint8 FROZEN = 2\nuint8 DELETED = 3\nstd_msgs/Header header\nint32[] trajectory_id\nuint8[] trajectory_state\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "cartographer_ros_msgs/StatusResponse status\ncartographer_ros_msgs/TrajectoryStates trajectory_states\n================================================================================\nMSG: cartographer_ros_msgs/StatusResponse\nuint8 code\nstring message\n================================================================================\nMSG: cartographer_ros_msgs/TrajectoryStates\nuint8 ACTIVE = 0\nuint8 FINISHED = 1\nuint8 FROZEN = 2\nuint8 DELETED = 3\nstd_msgs/Header header\nint32[] trajectory_id\nuint8[] trajectory_state\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::GetTrajectoryStatesResponse> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::GetTrajectoryStatesResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::GetTrajectoryStatesResponse> GetTrajectoryStatesResponsePtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::GetTrajectoryStatesResponse const> GetTrajectoryStatesResponseConstPtr;

  class GetTrajectoryStates {
    public:
    typedef GetTrajectoryStatesRequest Request;
    typedef GetTrajectoryStatesResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
