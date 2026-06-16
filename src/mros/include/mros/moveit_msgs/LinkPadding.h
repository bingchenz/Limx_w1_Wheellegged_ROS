#ifndef _MROS_MSG_moveit_msgs_LinkPadding_h
#define _MROS_MSG_moveit_msgs_LinkPadding_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace moveit_msgs
{

  class LinkPadding : public mros::Msg
  {
    public:
      typedef std::string _link_name_type;
      _link_name_type link_name;
      typedef double _padding_type;
      _padding_type padding;



    LinkPadding():
      link_name(""),
      padding(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_link_name__ = this->link_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_link_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->link_name.c_str(), __length_link_name__);
      __offset__ += __length_link_name__;
      memcpy(__outbuffer__ + __offset__, &padding, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_link_name__ = 0;
      memcpy(&__length_link_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->link_name.assign((const char*)&__inbuffer__[__offset__], __length_link_name__);
      __offset__ += __length_link_name__;
      memcpy(&padding, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_link_name__ = this->link_name.size();
      __length_ += 4;
      __length_ += __length_link_name__;
      __length_ += 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((LinkPadding*)__msg__)->link_name = mros::json::String(__root__["link_name"]).Value();
        ((LinkPadding*)__msg__)->padding = mros::json::Number(__root__["padding"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"link_name\":";
      __echo__ += matchString2(link_name);
      __echo__ += ",";
      std::stringstream ss_padding; ss_padding << "\"padding\":" << padding <<"";
      __echo__ += ss_padding.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/LinkPadding"; }
    static std::string getTypeStatic(){ return "moveit_msgs/LinkPadding"; }
    virtual const std::string getMD5() const { return "b3ea75670df55c696fedee97774d5947"; }
    static std::string getMD5Static(){ return "b3ea75670df55c696fedee97774d5947"; }
    virtual const std::string getDefinition() const { return "string link_name\nfloat64 padding\n"; }
    static std::string getDefinitionStatic(){ return "string link_name\nfloat64 padding\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::LinkPadding> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::LinkPadding const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::LinkPadding> LinkPaddingPtr;
typedef std::shared_ptr<mros::moveit_msgs::LinkPadding const> LinkPaddingConstPtr;

}
}
#endif
