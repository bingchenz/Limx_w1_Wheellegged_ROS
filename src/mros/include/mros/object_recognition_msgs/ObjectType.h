#ifndef _MROS_MSG_object_recognition_msgs_ObjectType_h
#define _MROS_MSG_object_recognition_msgs_ObjectType_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace object_recognition_msgs
{

  class ObjectType : public mros::Msg
  {
    public:
      typedef std::string _key_type;
      _key_type key;
      typedef std::string _db_type;
      _db_type db;



    ObjectType():
      key(""),
      db("")
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_key__ = this->key.size();
      memcpy(__outbuffer__ + __offset__, &__length_key__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->key.c_str(), __length_key__);
      __offset__ += __length_key__;
      uint32_t __length_db__ = this->db.size();
      memcpy(__outbuffer__ + __offset__, &__length_db__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->db.c_str(), __length_db__);
      __offset__ += __length_db__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_key__ = 0;
      memcpy(&__length_key__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->key.assign((const char*)&__inbuffer__[__offset__], __length_key__);
      __offset__ += __length_key__;
      uint32_t __length_db__ = 0;
      memcpy(&__length_db__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->db.assign((const char*)&__inbuffer__[__offset__], __length_db__);
      __offset__ += __length_db__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_key__ = this->key.size();
      __length_ += 4;
      __length_ += __length_key__;
      uint32_t __length_db__ = this->db.size();
      __length_ += 4;
      __length_ += __length_db__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((ObjectType*)__msg__)->key = mros::json::String(__root__["key"]).Value();
        ((ObjectType*)__msg__)->db = mros::json::String(__root__["db"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"key\":";
      __echo__ += matchString2(key);
      __echo__ += ",";
      __echo__ += "\"db\":";
      __echo__ += matchString2(db);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "object_recognition_msgs/ObjectType"; }
    static std::string getTypeStatic(){ return "object_recognition_msgs/ObjectType"; }
    virtual const std::string getMD5() const { return "ac757ec5be1998b0167e7efcda79e3cf"; }
    static std::string getMD5Static(){ return "ac757ec5be1998b0167e7efcda79e3cf"; }
    virtual const std::string getDefinition() const { return "string key\nstring db\n"; }
    static std::string getDefinitionStatic(){ return "string key\nstring db\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::object_recognition_msgs::ObjectType> Ptr;
    typedef std::shared_ptr<mros::object_recognition_msgs::ObjectType const> ConstPtr;
  };


typedef std::shared_ptr<mros::object_recognition_msgs::ObjectType> ObjectTypePtr;
typedef std::shared_ptr<mros::object_recognition_msgs::ObjectType const> ObjectTypeConstPtr;

}
}
#endif
