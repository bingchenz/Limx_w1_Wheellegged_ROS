#ifndef _MROS_SRV_tf_FrameGraph_h
#define _MROS_SRV_tf_FrameGraph_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace tf
{

static const char FRAMEGRAPH[] = "tf/FrameGraph";

  class FrameGraphRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:



    FrameGraphRequest()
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
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return FRAMEGRAPH; }
    static std::string getTypeStatic(){ return FRAMEGRAPH; }
    virtual const std::string getMD5() const { return "c4af9ac907e58e906eb0b6e3c58478c0"; }
    static std::string getMD5Static(){ return "c4af9ac907e58e906eb0b6e3c58478c0"; }
    virtual const std::string getDefinition() const { return ""; }
    static std::string getDefinitionStatic(){ return ""; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::tf::FrameGraphRequest> Ptr;
    typedef std::shared_ptr<mros::tf::FrameGraphRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::tf::FrameGraphRequest> FrameGraphRequestPtr;
typedef std::shared_ptr<mros::tf::FrameGraphRequest const> FrameGraphRequestConstPtr;

  class FrameGraphResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _dot_graph_type;
      _dot_graph_type dot_graph;



    FrameGraphResponse():
      dot_graph("")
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
      uint32_t __length_dot_graph__ = this->dot_graph.size();
      memcpy(__outbuffer__ + __offset__, &__length_dot_graph__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->dot_graph.c_str(), __length_dot_graph__);
      __offset__ += __length_dot_graph__;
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
      uint32_t __length_dot_graph__ = 0;
      memcpy(&__length_dot_graph__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->dot_graph.assign((const char*)&__inbuffer__[__offset__], __length_dot_graph__);
      __offset__ += __length_dot_graph__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_dot_graph__ = this->dot_graph.size();
      __length_ += 4;
      __length_ += __length_dot_graph__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((FrameGraphResponse*)__msg__)->dot_graph = mros::json::String(__root__["dot_graph"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"dot_graph\":";
      __echo__ += matchString2(dot_graph);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return FRAMEGRAPH; }
    static std::string getTypeStatic(){ return FRAMEGRAPH; }
    virtual const std::string getMD5() const { return "c4af9ac907e58e906eb0b6e3c58478c0"; }
    static std::string getMD5Static(){ return "c4af9ac907e58e906eb0b6e3c58478c0"; }
    virtual const std::string getDefinition() const { return "string dot_graph\n"; }
    static std::string getDefinitionStatic(){ return "string dot_graph\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::tf::FrameGraphResponse> Ptr;
    typedef std::shared_ptr<mros::tf::FrameGraphResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::tf::FrameGraphResponse> FrameGraphResponsePtr;
typedef std::shared_ptr<mros::tf::FrameGraphResponse const> FrameGraphResponseConstPtr;

  class FrameGraph {
    public:
    typedef FrameGraphRequest Request;
    typedef FrameGraphResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
