#ifndef _MROS_MSG_mros_msgs_AshmemInfo_h
#define _MROS_MSG_mros_msgs_AshmemInfo_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace mros_msgs
{

  class AshmemInfo : public mros::Msg
  {
    public:
      typedef uint32_t _topic_id_type;
      _topic_id_type topic_id;
      typedef std::string _topic_name_type;
      _topic_name_type topic_name;
      typedef std::string _message_type_type;
      _message_type_type message_type;
      typedef std::string _message_md5sum_type;
      _message_md5sum_type message_md5sum;
      typedef std::string _message_definition_type;
      _message_definition_type message_definition;
      typedef int32_t _shm_seed_type;
      _shm_seed_type shm_seed;
      typedef int32_t _shm_size_type;
      _shm_size_type shm_size;
      typedef int32_t _msg_size_type;
      _msg_size_type msg_size;
      typedef std::string _identity_type;
      std::vector<_identity_type> identity;



    AshmemInfo():
      topic_id(0),
      topic_name(""),
      message_type(""),
      message_md5sum(""),
      message_definition(""),
      shm_seed(0),
      shm_size(0),
      msg_size(0),
      identity(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &topic_id, 4);
      __offset__ += 4;
      uint32_t __length_topic_name__ = this->topic_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_topic_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->topic_name.c_str(), __length_topic_name__);
      __offset__ += __length_topic_name__;
      uint32_t __length_message_type__ = this->message_type.size();
      memcpy(__outbuffer__ + __offset__, &__length_message_type__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->message_type.c_str(), __length_message_type__);
      __offset__ += __length_message_type__;
      uint32_t __length_message_md5sum__ = this->message_md5sum.size();
      memcpy(__outbuffer__ + __offset__, &__length_message_md5sum__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->message_md5sum.c_str(), __length_message_md5sum__);
      __offset__ += __length_message_md5sum__;
      uint32_t __length_message_definition__ = this->message_definition.size();
      memcpy(__outbuffer__ + __offset__, &__length_message_definition__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->message_definition.c_str(), __length_message_definition__);
      __offset__ += __length_message_definition__;
      memcpy(__outbuffer__ + __offset__, &shm_seed, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &shm_size, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &msg_size, 4);
      __offset__ += 4;
      uint32_t __identity_length__ = this->identity.size();
      memcpy(__outbuffer__ + __offset__, &__identity_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __identity_length__; i++) {
        uint32_t __length_identityi__ = this->identity[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_identityi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->identity[i].c_str(), __length_identityi__);
        __offset__ += __length_identityi__;
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&topic_id, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __length_topic_name__ = 0;
      memcpy(&__length_topic_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->topic_name.assign((const char*)&__inbuffer__[__offset__], __length_topic_name__);
      __offset__ += __length_topic_name__;
      uint32_t __length_message_type__ = 0;
      memcpy(&__length_message_type__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->message_type.assign((const char*)&__inbuffer__[__offset__], __length_message_type__);
      __offset__ += __length_message_type__;
      uint32_t __length_message_md5sum__ = 0;
      memcpy(&__length_message_md5sum__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->message_md5sum.assign((const char*)&__inbuffer__[__offset__], __length_message_md5sum__);
      __offset__ += __length_message_md5sum__;
      uint32_t __length_message_definition__ = 0;
      memcpy(&__length_message_definition__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->message_definition.assign((const char*)&__inbuffer__[__offset__], __length_message_definition__);
      __offset__ += __length_message_definition__;
      memcpy(&shm_seed, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&shm_size, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&msg_size, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __identity_length__ = 0; 
      memcpy(&__identity_length__, __inbuffer__ + __offset__, 4);
      this->identity.resize(__identity_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __identity_length__; i++) {
        uint32_t __length_identityi__ = 0;
        memcpy(&__length_identityi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->identity[i].assign((const char*)&__inbuffer__[__offset__], __length_identityi__);
        __offset__ += __length_identityi__;
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_topic_name__ = this->topic_name.size();
      __length_ += 4;
      __length_ += __length_topic_name__;
      uint32_t __length_message_type__ = this->message_type.size();
      __length_ += 4;
      __length_ += __length_message_type__;
      uint32_t __length_message_md5sum__ = this->message_md5sum.size();
      __length_ += 4;
      __length_ += __length_message_md5sum__;
      uint32_t __length_message_definition__ = this->message_definition.size();
      __length_ += 4;
      __length_ += __length_message_definition__;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      uint32_t __identity_length__ = this->identity.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __identity_length__; i++) {
        uint32_t __length_identityi__ = this->identity[i].size();
        __length_ += 4;
        __length_ += __length_identityi__;
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((AshmemInfo*)__msg__)->topic_id = mros::json::Number(__root__["topic_id"]).Value();
        ((AshmemInfo*)__msg__)->topic_name = mros::json::String(__root__["topic_name"]).Value();
        ((AshmemInfo*)__msg__)->message_type = mros::json::String(__root__["message_type"]).Value();
        ((AshmemInfo*)__msg__)->message_md5sum = mros::json::String(__root__["message_md5sum"]).Value();
        ((AshmemInfo*)__msg__)->message_definition = mros::json::String(__root__["message_definition"]).Value();
        ((AshmemInfo*)__msg__)->shm_seed = mros::json::Number(__root__["shm_seed"]).Value();
        ((AshmemInfo*)__msg__)->shm_size = mros::json::Number(__root__["shm_size"]).Value();
        ((AshmemInfo*)__msg__)->msg_size = mros::json::Number(__root__["msg_size"]).Value();
        mros::json::Array __array_identity__ = mros::json::Array(__root__["identity"]);
        ((AshmemInfo*)__msg__)->identity.resize(__array_identity__.Size()); 
        for( uint32_t i = 0; i < __array_identity__.Size(); i++) {
          ((AshmemInfo*)__msg__)->identity[i] = mros::json::String(__root__["identity"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_topic_id; ss_topic_id << "\"topic_id\":" << topic_id <<",";
      __echo__ += ss_topic_id.str();
      __echo__ += "\"topic_name\":";
      __echo__ += matchString2(topic_name);
      __echo__ += ",";
      __echo__ += "\"message_type\":";
      __echo__ += matchString2(message_type);
      __echo__ += ",";
      __echo__ += "\"message_md5sum\":";
      __echo__ += matchString2(message_md5sum);
      __echo__ += ",";
      __echo__ += "\"message_definition\":";
      __echo__ += matchString2(message_definition);
      __echo__ += ",";
      std::stringstream ss_shm_seed; ss_shm_seed << "\"shm_seed\":" << shm_seed <<",";
      __echo__ += ss_shm_seed.str();
      std::stringstream ss_shm_size; ss_shm_size << "\"shm_size\":" << shm_size <<",";
      __echo__ += ss_shm_size.str();
      std::stringstream ss_msg_size; ss_msg_size << "\"msg_size\":" << msg_size <<",";
      __echo__ += ss_msg_size.str();
      uint32_t __identity_length__ = this->identity.size();
      __echo__ += "\"identity\":[";
      for( uint32_t i = 0; i < __identity_length__; i++) {
        if( i == (__identity_length__ - 1)) {
          __echo__ += matchString2(identity[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(identity[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "mros_msgs/AshmemInfo"; }
    static std::string getTypeStatic(){ return "mros_msgs/AshmemInfo"; }
    virtual const std::string getMD5() const { return "3bf0de21d9c91335cfdd8fc37028fbd3"; }
    static std::string getMD5Static(){ return "3bf0de21d9c91335cfdd8fc37028fbd3"; }
    virtual const std::string getDefinition() const { return "uint32 topic_id\nstring topic_name\nstring message_type\nstring message_md5sum\nstring message_definition\nint32 shm_seed\nint32 shm_size\nint32 msg_size\nstring[] identity\n"; }
    static std::string getDefinitionStatic(){ return "uint32 topic_id\nstring topic_name\nstring message_type\nstring message_md5sum\nstring message_definition\nint32 shm_seed\nint32 shm_size\nint32 msg_size\nstring[] identity\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::mros_msgs::AshmemInfo> Ptr;
    typedef std::shared_ptr<mros::mros_msgs::AshmemInfo const> ConstPtr;
  };


typedef std::shared_ptr<mros::mros_msgs::AshmemInfo> AshmemInfoPtr;
typedef std::shared_ptr<mros::mros_msgs::AshmemInfo const> AshmemInfoConstPtr;

}
}
#endif
