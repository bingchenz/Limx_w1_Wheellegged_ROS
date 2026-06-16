#ifndef _MROS_MSG_ipcamera_msgs_CameraCtrl_h
#define _MROS_MSG_ipcamera_msgs_CameraCtrl_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace ipcamera_msgs
{

  class CameraCtrl : public mros::Msg
  {
    public:
      typedef int32_t _cmd_type;
      _cmd_type cmd;

      #if defined(_WIN32) && defined(IPC_CMD_UP)
        #undef IPC_CMD_UP
      #endif
      #if defined(_WIN32) && defined(IPC_CMD_DOWN)
        #undef IPC_CMD_DOWN
      #endif
      #if defined(_WIN32) && defined(IPC_CMD_LEFT)
        #undef IPC_CMD_LEFT
      #endif
      #if defined(_WIN32) && defined(IPC_CMD_RIGHT)
        #undef IPC_CMD_RIGHT
      #endif
      #if defined(_WIN32) && defined(IPC_CMD_ZOOM_UP_START)
        #undef IPC_CMD_ZOOM_UP_START
      #endif
      #if defined(_WIN32) && defined(IPC_CMD_ZOOM_UP_STOP)
        #undef IPC_CMD_ZOOM_UP_STOP
      #endif
      #if defined(_WIN32) && defined(IPC_CMD_ZOOM_DOWN_START)
        #undef IPC_CMD_ZOOM_DOWN_START
      #endif
      #if defined(_WIN32) && defined(IPC_CMD_ZOOM_DOWN_STOP)
        #undef IPC_CMD_ZOOM_DOWN_STOP
      #endif
      #if defined(_WIN32) && defined(IPC_CMD_SET_LOCK_MODE)
        #undef IPC_CMD_SET_LOCK_MODE
      #endif
      #if defined(_WIN32) && defined(IPC_CMD_SET_FOLLOW_MODE)
        #undef IPC_CMD_SET_FOLLOW_MODE
      #endif

      enum { IPC_CMD_UP =  0 };
      enum { IPC_CMD_DOWN =  1 };
      enum { IPC_CMD_LEFT =  2 };
      enum { IPC_CMD_RIGHT =  3 };
      enum { IPC_CMD_ZOOM_UP_START =  4 };
      enum { IPC_CMD_ZOOM_UP_STOP =  6 };
      enum { IPC_CMD_ZOOM_DOWN_START =  7 };
      enum { IPC_CMD_ZOOM_DOWN_STOP =  8 };
      enum { IPC_CMD_SET_LOCK_MODE =  9 };
      enum { IPC_CMD_SET_FOLLOW_MODE =  10 };

    CameraCtrl():
      cmd(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &cmd, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&cmd, __inbuffer__ + __offset__, 4);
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
        ((CameraCtrl*)__msg__)->cmd = mros::json::Number(__root__["cmd"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_cmd; ss_cmd << "\"cmd\":" << cmd <<"";
      __echo__ += ss_cmd.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "ipcamera_msgs/CameraCtrl"; }
    static std::string getTypeStatic(){ return "ipcamera_msgs/CameraCtrl"; }
    virtual const std::string getMD5() const { return "41cfee5ccb3e668affc169faf932fb42"; }
    static std::string getMD5Static(){ return "41cfee5ccb3e668affc169faf932fb42"; }
    virtual const std::string getDefinition() const { return "int32 IPC_CMD_UP = 0\nint32 IPC_CMD_DOWN = 1\nint32 IPC_CMD_LEFT = 2\nint32 IPC_CMD_RIGHT = 3\nint32 IPC_CMD_ZOOM_UP_START = 4\nint32 IPC_CMD_ZOOM_UP_STOP = 6\nint32 IPC_CMD_ZOOM_DOWN_START = 7\nint32 IPC_CMD_ZOOM_DOWN_STOP = 8\nint32 IPC_CMD_SET_LOCK_MODE = 9\nint32 IPC_CMD_SET_FOLLOW_MODE = 10\nint32 cmd\n"; }
    static std::string getDefinitionStatic(){ return "int32 IPC_CMD_UP = 0\nint32 IPC_CMD_DOWN = 1\nint32 IPC_CMD_LEFT = 2\nint32 IPC_CMD_RIGHT = 3\nint32 IPC_CMD_ZOOM_UP_START = 4\nint32 IPC_CMD_ZOOM_UP_STOP = 6\nint32 IPC_CMD_ZOOM_DOWN_START = 7\nint32 IPC_CMD_ZOOM_DOWN_STOP = 8\nint32 IPC_CMD_SET_LOCK_MODE = 9\nint32 IPC_CMD_SET_FOLLOW_MODE = 10\nint32 cmd\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::ipcamera_msgs::CameraCtrl> Ptr;
    typedef std::shared_ptr<mros::ipcamera_msgs::CameraCtrl const> ConstPtr;
  };


typedef std::shared_ptr<mros::ipcamera_msgs::CameraCtrl> CameraCtrlPtr;
typedef std::shared_ptr<mros::ipcamera_msgs::CameraCtrl const> CameraCtrlConstPtr;

}
}
#endif
