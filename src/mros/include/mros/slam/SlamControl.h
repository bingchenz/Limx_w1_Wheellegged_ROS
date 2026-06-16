#ifndef _MROS_SRV_slam_SlamControl_h
#define _MROS_SRV_slam_SlamControl_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Pose.h"

namespace mros
{
namespace slam
{

static const char SLAMCONTROL[] = "slam/SlamControl";

  class SlamControlRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int8_t _slam_cmd_type;
      _slam_cmd_type slam_cmd;
      typedef std::string _map_path_name_type;
      _map_path_name_type map_path_name;
      typedef mros::geometry_msgs::Pose _init_pose_type;
      _init_pose_type init_pose;

      #if defined(_WIN32) && defined(SLAM_MAPPING)
        #undef SLAM_MAPPING
      #endif
      #if defined(_WIN32) && defined(SLAM_SAVEMAP)
        #undef SLAM_SAVEMAP
      #endif
      #if defined(_WIN32) && defined(SLAM_RELOCALIZATION_WITHOUT_INIT_POSE)
        #undef SLAM_RELOCALIZATION_WITHOUT_INIT_POSE
      #endif
      #if defined(_WIN32) && defined(SLAM_RELOCALIZATION_WITH_INIT_POSE)
        #undef SLAM_RELOCALIZATION_WITH_INIT_POSE
      #endif
      #if defined(_WIN32) && defined(SLAM_LOCALIZATION_WITH_INIT_POSE)
        #undef SLAM_LOCALIZATION_WITH_INIT_POSE
      #endif
      #if defined(_WIN32) && defined(SLAM_PAUSE)
        #undef SLAM_PAUSE
      #endif
      #if defined(_WIN32) && defined(SLAM_RESUME)
        #undef SLAM_RESUME
      #endif
      #if defined(_WIN32) && defined(SLAM_IDLE)
        #undef SLAM_IDLE
      #endif

      enum { SLAM_MAPPING =  0 };
      enum { SLAM_SAVEMAP =  1 };
      enum { SLAM_RELOCALIZATION_WITHOUT_INIT_POSE =  2 };
      enum { SLAM_RELOCALIZATION_WITH_INIT_POSE =  3 };
      enum { SLAM_LOCALIZATION_WITH_INIT_POSE =  4 };
      enum { SLAM_PAUSE =  5 };
      enum { SLAM_RESUME =  6 };
      enum { SLAM_IDLE =  7 };

    SlamControlRequest():
      slam_cmd(0),
      map_path_name(""),
      init_pose()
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
      memcpy(__outbuffer__ + __offset__, &slam_cmd, 1);
      __offset__ += 1;
      uint32_t __length_map_path_name__ = this->map_path_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_map_path_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->map_path_name.c_str(), __length_map_path_name__);
      __offset__ += __length_map_path_name__;
      __offset__ += this->init_pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      memcpy(&slam_cmd, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      uint32_t __length_map_path_name__ = 0;
      memcpy(&__length_map_path_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->map_path_name.assign((const char*)&__inbuffer__[__offset__], __length_map_path_name__);
      __offset__ += __length_map_path_name__;
      __offset__ += this->init_pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      uint32_t __length_map_path_name__ = this->map_path_name.size();
      __length_ += 4;
      __length_ += __length_map_path_name__;
      __length_ += this->init_pose.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SlamControlRequest*)__msg__)->slam_cmd = mros::json::Number(__root__["slam_cmd"]).Value();
        ((SlamControlRequest*)__msg__)->map_path_name = mros::json::String(__root__["map_path_name"]).Value();
        std::stringstream __stream_init_pose__;
        mros::json::Writer::Write(__root__["init_pose"], __stream_init_pose__);
        ((SlamControlRequest*)__msg__)->init_pose.parse(&((SlamControlRequest*)__msg__)->init_pose, __stream_init_pose__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_slam_cmd; ss_slam_cmd << "\"slam_cmd\":" << (int16_t)slam_cmd <<",";
      __echo__ += ss_slam_cmd.str();
      __echo__ += "\"map_path_name\":";
      __echo__ += matchString2(map_path_name);
      __echo__ += ",";
      __echo__ += "\"init_pose\":";
      __echo__ += this->init_pose.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SLAMCONTROL; }
    static std::string getTypeStatic(){ return SLAMCONTROL; }
    virtual const std::string getMD5() const { return "220d6da57ed20e0a6be894a422c56adc"; }
    static std::string getMD5Static(){ return "220d6da57ed20e0a6be894a422c56adc"; }
    virtual const std::string getDefinition() const { return "int8 SLAM_MAPPING = 0\nint8 SLAM_SAVEMAP = 1\nint8 SLAM_RELOCALIZATION_WITHOUT_INIT_POSE = 2\nint8 SLAM_RELOCALIZATION_WITH_INIT_POSE = 3\nint8 SLAM_LOCALIZATION_WITH_INIT_POSE = 4\nint8 SLAM_PAUSE = 5\nint8 SLAM_RESUME = 6\nint8 SLAM_IDLE = 7\nint8 slam_cmd\nstring map_path_name\ngeometry_msgs/Pose init_pose\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "int8 SLAM_MAPPING = 0\nint8 SLAM_SAVEMAP = 1\nint8 SLAM_RELOCALIZATION_WITHOUT_INIT_POSE = 2\nint8 SLAM_RELOCALIZATION_WITH_INIT_POSE = 3\nint8 SLAM_LOCALIZATION_WITH_INIT_POSE = 4\nint8 SLAM_PAUSE = 5\nint8 SLAM_RESUME = 6\nint8 SLAM_IDLE = 7\nint8 slam_cmd\nstring map_path_name\ngeometry_msgs/Pose init_pose\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::slam::SlamControlRequest> Ptr;
    typedef std::shared_ptr<mros::slam::SlamControlRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::slam::SlamControlRequest> SlamControlRequestPtr;
typedef std::shared_ptr<mros::slam::SlamControlRequest const> SlamControlRequestConstPtr;

  class SlamControlResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int8_t _result_type;
      _result_type result;
      typedef std::string _error_type;
      _error_type error;



    SlamControlResponse():
      result(0),
      error("")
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
      memcpy(__outbuffer__ + __offset__, &result, 1);
      __offset__ += 1;
      uint32_t __length_error__ = this->error.size();
      memcpy(__outbuffer__ + __offset__, &__length_error__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->error.c_str(), __length_error__);
      __offset__ += __length_error__;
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
      memcpy(&result, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      uint32_t __length_error__ = 0;
      memcpy(&__length_error__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->error.assign((const char*)&__inbuffer__[__offset__], __length_error__);
      __offset__ += __length_error__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      uint32_t __length_error__ = this->error.size();
      __length_ += 4;
      __length_ += __length_error__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SlamControlResponse*)__msg__)->result = mros::json::Number(__root__["result"]).Value();
        ((SlamControlResponse*)__msg__)->error = mros::json::String(__root__["error"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_result; ss_result << "\"result\":" << (int16_t)result <<",";
      __echo__ += ss_result.str();
      __echo__ += "\"error\":";
      __echo__ += matchString2(error);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SLAMCONTROL; }
    static std::string getTypeStatic(){ return SLAMCONTROL; }
    virtual const std::string getMD5() const { return "220d6da57ed20e0a6be894a422c56adc"; }
    static std::string getMD5Static(){ return "220d6da57ed20e0a6be894a422c56adc"; }
    virtual const std::string getDefinition() const { return "int8 result\nstring error\n"; }
    static std::string getDefinitionStatic(){ return "int8 result\nstring error\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::slam::SlamControlResponse> Ptr;
    typedef std::shared_ptr<mros::slam::SlamControlResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::slam::SlamControlResponse> SlamControlResponsePtr;
typedef std::shared_ptr<mros::slam::SlamControlResponse const> SlamControlResponseConstPtr;

  class SlamControl {
    public:
    typedef SlamControlRequest Request;
    typedef SlamControlResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
