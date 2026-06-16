#ifndef _MROS_MSG_visualization_msgs_MenuEntry_h
#define _MROS_MSG_visualization_msgs_MenuEntry_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace visualization_msgs
{

  class MenuEntry : public mros::Msg
  {
    public:
      typedef uint32_t _id_type;
      _id_type id;
      typedef uint32_t _parent_id_type;
      _parent_id_type parent_id;
      typedef std::string _title_type;
      _title_type title;
      typedef std::string _command_type;
      _command_type command;
      typedef uint8_t _command_type_type;
      _command_type_type command_type;

      #if defined(_WIN32) && defined(FEEDBACK)
        #undef FEEDBACK
      #endif
      #if defined(_WIN32) && defined(ROSRUN)
        #undef ROSRUN
      #endif
      #if defined(_WIN32) && defined(ROSLAUNCH)
        #undef ROSLAUNCH
      #endif

      enum { FEEDBACK = 0 };
      enum { ROSRUN = 1 };
      enum { ROSLAUNCH = 2 };

    MenuEntry():
      id(0),
      parent_id(0),
      title(""),
      command(""),
      command_type(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &id, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &parent_id, 4);
      __offset__ += 4;
      uint32_t __length_title__ = this->title.size();
      memcpy(__outbuffer__ + __offset__, &__length_title__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->title.c_str(), __length_title__);
      __offset__ += __length_title__;
      uint32_t __length_command__ = this->command.size();
      memcpy(__outbuffer__ + __offset__, &__length_command__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->command.c_str(), __length_command__);
      __offset__ += __length_command__;
      memcpy(__outbuffer__ + __offset__, &command_type, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&id, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&parent_id, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __length_title__ = 0;
      memcpy(&__length_title__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->title.assign((const char*)&__inbuffer__[__offset__], __length_title__);
      __offset__ += __length_title__;
      uint32_t __length_command__ = 0;
      memcpy(&__length_command__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->command.assign((const char*)&__inbuffer__[__offset__], __length_command__);
      __offset__ += __length_command__;
      memcpy(&command_type, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 4;
      uint32_t __length_title__ = this->title.size();
      __length_ += 4;
      __length_ += __length_title__;
      uint32_t __length_command__ = this->command.size();
      __length_ += 4;
      __length_ += __length_command__;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((MenuEntry*)__msg__)->id = mros::json::Number(__root__["id"]).Value();
        ((MenuEntry*)__msg__)->parent_id = mros::json::Number(__root__["parent_id"]).Value();
        ((MenuEntry*)__msg__)->title = mros::json::String(__root__["title"]).Value();
        ((MenuEntry*)__msg__)->command = mros::json::String(__root__["command"]).Value();
        ((MenuEntry*)__msg__)->command_type = mros::json::Number(__root__["command_type"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_id; ss_id << "\"id\":" << id <<",";
      __echo__ += ss_id.str();
      std::stringstream ss_parent_id; ss_parent_id << "\"parent_id\":" << parent_id <<",";
      __echo__ += ss_parent_id.str();
      __echo__ += "\"title\":";
      __echo__ += matchString2(title);
      __echo__ += ",";
      __echo__ += "\"command\":";
      __echo__ += matchString2(command);
      __echo__ += ",";
      std::stringstream ss_command_type; ss_command_type << "\"command_type\":" << (uint16_t)command_type <<"";
      __echo__ += ss_command_type.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "visualization_msgs/MenuEntry"; }
    static std::string getTypeStatic(){ return "visualization_msgs/MenuEntry"; }
    virtual const std::string getMD5() const { return "b90ec63024573de83b57aa93eb39be2d"; }
    static std::string getMD5Static(){ return "b90ec63024573de83b57aa93eb39be2d"; }
    virtual const std::string getDefinition() const { return "uint32 id\nuint32 parent_id\nstring title\nstring command\nuint8 FEEDBACK=0\nuint8 ROSRUN=1\nuint8 ROSLAUNCH=2\nuint8 command_type\n"; }
    static std::string getDefinitionStatic(){ return "uint32 id\nuint32 parent_id\nstring title\nstring command\nuint8 FEEDBACK=0\nuint8 ROSRUN=1\nuint8 ROSLAUNCH=2\nuint8 command_type\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::visualization_msgs::MenuEntry> Ptr;
    typedef std::shared_ptr<mros::visualization_msgs::MenuEntry const> ConstPtr;
  };


typedef std::shared_ptr<mros::visualization_msgs::MenuEntry> MenuEntryPtr;
typedef std::shared_ptr<mros::visualization_msgs::MenuEntry const> MenuEntryConstPtr;

}
}
#endif
