#ifndef _MROS_SRV_cartographer_ros_msgs_TrajectoryQuery_h
#define _MROS_SRV_cartographer_ros_msgs_TrajectoryQuery_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/PoseStamped.h"
#include "mros/cartographer_ros_msgs/StatusResponse.h"

namespace mros
{
namespace cartographer_ros_msgs
{

static const char TRAJECTORYQUERY[] = "cartographer_ros_msgs/TrajectoryQuery";

  class TrajectoryQueryRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int32_t _trajectory_id_type;
      _trajectory_id_type trajectory_id;



    TrajectoryQueryRequest():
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
        ((TrajectoryQueryRequest*)__msg__)->trajectory_id = mros::json::Number(__root__["trajectory_id"]).Value();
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
    virtual const std::string getType() const { return TRAJECTORYQUERY; }
    static std::string getTypeStatic(){ return TRAJECTORYQUERY; }
    virtual const std::string getMD5() const { return "a2f9ca51998db8f538b44b11375e5916"; }
    static std::string getMD5Static(){ return "a2f9ca51998db8f538b44b11375e5916"; }
    virtual const std::string getDefinition() const { return "int32 trajectory_id\n"; }
    static std::string getDefinitionStatic(){ return "int32 trajectory_id\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::TrajectoryQueryRequest> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::TrajectoryQueryRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::TrajectoryQueryRequest> TrajectoryQueryRequestPtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::TrajectoryQueryRequest const> TrajectoryQueryRequestConstPtr;

  class TrajectoryQueryResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::cartographer_ros_msgs::StatusResponse _status_type;
      _status_type status;
      typedef mros::geometry_msgs::PoseStamped _trajectory_type;
      std::vector<_trajectory_type> trajectory;



    TrajectoryQueryResponse():
      status(),
      trajectory(0)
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
      uint32_t __trajectory_length__ = this->trajectory.size();
      memcpy(__outbuffer__ + __offset__, &__trajectory_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __trajectory_length__; i++) {
        __offset__ += this->trajectory[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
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
      uint32_t __trajectory_length__ = 0; 
      memcpy(&__trajectory_length__, __inbuffer__ + __offset__, 4);
      this->trajectory.resize(__trajectory_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __trajectory_length__; i++) {
        __offset__ += this->trajectory[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->status.serializedLength();
      uint32_t __trajectory_length__ = this->trajectory.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __trajectory_length__; i++) {
        __length_ += this->trajectory[i].serializedLength();
      }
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
        ((TrajectoryQueryResponse*)__msg__)->status.parse(&((TrajectoryQueryResponse*)__msg__)->status, __stream_status__.str());
        mros::json::Array __array_trajectory__ = mros::json::Array(__root__["trajectory"]);
        ((TrajectoryQueryResponse*)__msg__)->trajectory.resize(__array_trajectory__.Size()); 
        for( uint32_t i = 0; i < __array_trajectory__.Size(); i++) {
          std::stringstream __stream_trajectory__;
          mros::json::Writer::Write(__root__["trajectory"][i], __stream_trajectory__);
          ((TrajectoryQueryResponse*)__msg__)->trajectory[i].parse(&((TrajectoryQueryResponse*)__msg__)->trajectory[i], __stream_trajectory__.str());
        }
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
      uint32_t __trajectory_length__ = this->trajectory.size();
      __echo__ += "\"trajectory\":[";
      for( uint32_t i = 0; i < __trajectory_length__; i++) {
        if( i == (__trajectory_length__ - 1)) {
          __echo__ += this->trajectory[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->trajectory[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return TRAJECTORYQUERY; }
    static std::string getTypeStatic(){ return TRAJECTORYQUERY; }
    virtual const std::string getMD5() const { return "a2f9ca51998db8f538b44b11375e5916"; }
    static std::string getMD5Static(){ return "a2f9ca51998db8f538b44b11375e5916"; }
    virtual const std::string getDefinition() const { return "cartographer_ros_msgs/StatusResponse status\ngeometry_msgs/PoseStamped[] trajectory\n================================================================================\nMSG: cartographer_ros_msgs/StatusResponse\nuint8 code\nstring message\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "cartographer_ros_msgs/StatusResponse status\ngeometry_msgs/PoseStamped[] trajectory\n================================================================================\nMSG: cartographer_ros_msgs/StatusResponse\nuint8 code\nstring message\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::TrajectoryQueryResponse> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::TrajectoryQueryResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::TrajectoryQueryResponse> TrajectoryQueryResponsePtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::TrajectoryQueryResponse const> TrajectoryQueryResponseConstPtr;

  class TrajectoryQuery {
    public:
    typedef TrajectoryQueryRequest Request;
    typedef TrajectoryQueryResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
