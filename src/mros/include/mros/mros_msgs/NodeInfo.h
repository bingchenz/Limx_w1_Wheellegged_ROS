#ifndef _MROS_MSG_mros_msgs_NodeInfo_h
#define _MROS_MSG_mros_msgs_NodeInfo_h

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

  class NodeInfo : public mros::Msg
  {
    public:
      typedef std::string _node_name_type;
      _node_name_type node_name;



    NodeInfo():
      node_name("")
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_node_name__ = this->node_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_node_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->node_name.c_str(), __length_node_name__);
      __offset__ += __length_node_name__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_node_name__ = 0;
      memcpy(&__length_node_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->node_name.assign((const char*)&__inbuffer__[__offset__], __length_node_name__);
      __offset__ += __length_node_name__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_node_name__ = this->node_name.size();
      __length_ += 4;
      __length_ += __length_node_name__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((NodeInfo*)__msg__)->node_name = mros::json::String(__root__["node_name"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"node_name\":";
      __echo__ += matchString2(node_name);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "mros_msgs/NodeInfo"; }
    static std::string getTypeStatic(){ return "mros_msgs/NodeInfo"; }
    virtual const std::string getMD5() const { return "46dbb9fd4d6116d8efbaf5fa2a959582"; }
    static std::string getMD5Static(){ return "46dbb9fd4d6116d8efbaf5fa2a959582"; }
    virtual const std::string getDefinition() const { return "string node_name\n"; }
    static std::string getDefinitionStatic(){ return "string node_name\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::mros_msgs::NodeInfo> Ptr;
    typedef std::shared_ptr<mros::mros_msgs::NodeInfo const> ConstPtr;
  };


typedef std::shared_ptr<mros::mros_msgs::NodeInfo> NodeInfoPtr;
typedef std::shared_ptr<mros::mros_msgs::NodeInfo const> NodeInfoConstPtr;

}
}
#endif
