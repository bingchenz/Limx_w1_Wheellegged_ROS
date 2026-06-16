#ifndef _MROS_MSG_sensor_msgs_NavSatStatus_h
#define _MROS_MSG_sensor_msgs_NavSatStatus_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace sensor_msgs
{

  class NavSatStatus : public mros::Msg
  {
    public:
      typedef int8_t _status_type;
      _status_type status;
      typedef uint16_t _service_type;
      _service_type service;

      #if defined(_WIN32) && defined(STATUS_NO_FIX)
        #undef STATUS_NO_FIX
      #endif
      #if defined(_WIN32) && defined(STATUS_FIX)
        #undef STATUS_FIX
      #endif
      #if defined(_WIN32) && defined(STATUS_SBAS_FIX)
        #undef STATUS_SBAS_FIX
      #endif
      #if defined(_WIN32) && defined(STATUS_GBAS_FIX)
        #undef STATUS_GBAS_FIX
      #endif
      #if defined(_WIN32) && defined(SERVICE_GPS)
        #undef SERVICE_GPS
      #endif
      #if defined(_WIN32) && defined(SERVICE_GLONASS)
        #undef SERVICE_GLONASS
      #endif
      #if defined(_WIN32) && defined(SERVICE_COMPASS)
        #undef SERVICE_COMPASS
      #endif
      #if defined(_WIN32) && defined(SERVICE_GALILEO)
        #undef SERVICE_GALILEO
      #endif

      enum { STATUS_NO_FIX =   -1         };
      enum { STATUS_FIX =       0         };
      enum { STATUS_SBAS_FIX =  1         };
      enum { STATUS_GBAS_FIX =  2         };
      enum { SERVICE_GPS =      1 };
      enum { SERVICE_GLONASS =  2 };
      enum { SERVICE_COMPASS =  4       };
      enum { SERVICE_GALILEO =  8 };

    NavSatStatus():
      status(0),
      service(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &status, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &service, 2);
      __offset__ += 2;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&status, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&service, __inbuffer__ + __offset__, 2);
      __offset__ += 2;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 1;
      __length_ += 2;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((NavSatStatus*)__msg__)->status = mros::json::Number(__root__["status"]).Value();
        ((NavSatStatus*)__msg__)->service = mros::json::Number(__root__["service"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_status; ss_status << "\"status\":" << (int16_t)status <<",";
      __echo__ += ss_status.str();
      std::stringstream ss_service; ss_service << "\"service\":" << service <<"";
      __echo__ += ss_service.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "sensor_msgs/NavSatStatus"; }
    static std::string getTypeStatic(){ return "sensor_msgs/NavSatStatus"; }
    virtual const std::string getMD5() const { return "331cdbddfa4bc96ffc3b9ad98900a54c"; }
    static std::string getMD5Static(){ return "331cdbddfa4bc96ffc3b9ad98900a54c"; }
    virtual const std::string getDefinition() const { return "int8 STATUS_NO_FIX =  -1\nint8 STATUS_FIX =      0\nint8 STATUS_SBAS_FIX = 1\nint8 STATUS_GBAS_FIX = 2\nint8 status\nuint16 SERVICE_GPS =     1\nuint16 SERVICE_GLONASS = 2\nuint16 SERVICE_COMPASS = 4\nuint16 SERVICE_GALILEO = 8\nuint16 service\n"; }
    static std::string getDefinitionStatic(){ return "int8 STATUS_NO_FIX =  -1\nint8 STATUS_FIX =      0\nint8 STATUS_SBAS_FIX = 1\nint8 STATUS_GBAS_FIX = 2\nint8 status\nuint16 SERVICE_GPS =     1\nuint16 SERVICE_GLONASS = 2\nuint16 SERVICE_COMPASS = 4\nuint16 SERVICE_GALILEO = 8\nuint16 service\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::sensor_msgs::NavSatStatus> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::NavSatStatus const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::NavSatStatus> NavSatStatusPtr;
typedef std::shared_ptr<mros::sensor_msgs::NavSatStatus const> NavSatStatusConstPtr;

}
}
#endif
