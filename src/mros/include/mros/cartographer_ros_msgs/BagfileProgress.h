#ifndef _MROS_MSG_cartographer_ros_msgs_BagfileProgress_h
#define _MROS_MSG_cartographer_ros_msgs_BagfileProgress_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace cartographer_ros_msgs
{

  class BagfileProgress : public mros::Msg
  {
    public:
      typedef std::string _current_bagfile_name_type;
      _current_bagfile_name_type current_bagfile_name;
      typedef uint32_t _current_bagfile_id_type;
      _current_bagfile_id_type current_bagfile_id;
      typedef uint32_t _total_bagfiles_type;
      _total_bagfiles_type total_bagfiles;
      typedef uint32_t _total_messages_type;
      _total_messages_type total_messages;
      typedef uint32_t _processed_messages_type;
      _processed_messages_type processed_messages;
      typedef float _total_seconds_type;
      _total_seconds_type total_seconds;
      typedef float _processed_seconds_type;
      _processed_seconds_type processed_seconds;



    BagfileProgress():
      current_bagfile_name(""),
      current_bagfile_id(0),
      total_bagfiles(0),
      total_messages(0),
      processed_messages(0),
      total_seconds(0),
      processed_seconds(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_current_bagfile_name__ = this->current_bagfile_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_current_bagfile_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->current_bagfile_name.c_str(), __length_current_bagfile_name__);
      __offset__ += __length_current_bagfile_name__;
      memcpy(__outbuffer__ + __offset__, &current_bagfile_id, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &total_bagfiles, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &total_messages, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &processed_messages, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &total_seconds, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &processed_seconds, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_current_bagfile_name__ = 0;
      memcpy(&__length_current_bagfile_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->current_bagfile_name.assign((const char*)&__inbuffer__[__offset__], __length_current_bagfile_name__);
      __offset__ += __length_current_bagfile_name__;
      memcpy(&current_bagfile_id, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&total_bagfiles, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&total_messages, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&processed_messages, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&total_seconds, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&processed_seconds, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_current_bagfile_name__ = this->current_bagfile_name.size();
      __length_ += 4;
      __length_ += __length_current_bagfile_name__;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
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
        ((BagfileProgress*)__msg__)->current_bagfile_name = mros::json::String(__root__["current_bagfile_name"]).Value();
        ((BagfileProgress*)__msg__)->current_bagfile_id = mros::json::Number(__root__["current_bagfile_id"]).Value();
        ((BagfileProgress*)__msg__)->total_bagfiles = mros::json::Number(__root__["total_bagfiles"]).Value();
        ((BagfileProgress*)__msg__)->total_messages = mros::json::Number(__root__["total_messages"]).Value();
        ((BagfileProgress*)__msg__)->processed_messages = mros::json::Number(__root__["processed_messages"]).Value();
        ((BagfileProgress*)__msg__)->total_seconds = mros::json::Number(__root__["total_seconds"]).Value();
        ((BagfileProgress*)__msg__)->processed_seconds = mros::json::Number(__root__["processed_seconds"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"current_bagfile_name\":";
      __echo__ += matchString2(current_bagfile_name);
      __echo__ += ",";
      std::stringstream ss_current_bagfile_id; ss_current_bagfile_id << "\"current_bagfile_id\":" << current_bagfile_id <<",";
      __echo__ += ss_current_bagfile_id.str();
      std::stringstream ss_total_bagfiles; ss_total_bagfiles << "\"total_bagfiles\":" << total_bagfiles <<",";
      __echo__ += ss_total_bagfiles.str();
      std::stringstream ss_total_messages; ss_total_messages << "\"total_messages\":" << total_messages <<",";
      __echo__ += ss_total_messages.str();
      std::stringstream ss_processed_messages; ss_processed_messages << "\"processed_messages\":" << processed_messages <<",";
      __echo__ += ss_processed_messages.str();
      std::stringstream ss_total_seconds; ss_total_seconds << "\"total_seconds\":" << total_seconds <<",";
      __echo__ += ss_total_seconds.str();
      std::stringstream ss_processed_seconds; ss_processed_seconds << "\"processed_seconds\":" << processed_seconds <<"";
      __echo__ += ss_processed_seconds.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "cartographer_ros_msgs/BagfileProgress"; }
    static std::string getTypeStatic(){ return "cartographer_ros_msgs/BagfileProgress"; }
    virtual const std::string getMD5() const { return "2a36f93b13e2b297d45098a38cb00510"; }
    static std::string getMD5Static(){ return "2a36f93b13e2b297d45098a38cb00510"; }
    virtual const std::string getDefinition() const { return "string current_bagfile_name\nuint32 current_bagfile_id\nuint32 total_bagfiles\nuint32 total_messages\nuint32 processed_messages\nfloat32 total_seconds\nfloat32 processed_seconds\n"; }
    static std::string getDefinitionStatic(){ return "string current_bagfile_name\nuint32 current_bagfile_id\nuint32 total_bagfiles\nuint32 total_messages\nuint32 processed_messages\nfloat32 total_seconds\nfloat32 processed_seconds\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::BagfileProgress> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::BagfileProgress const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::BagfileProgress> BagfileProgressPtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::BagfileProgress const> BagfileProgressConstPtr;

}
}
#endif
