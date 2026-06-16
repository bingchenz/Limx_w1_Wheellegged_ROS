#ifndef _MROS_MSG_nmea_msgs_Sentence_h
#define _MROS_MSG_nmea_msgs_Sentence_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace nmea_msgs
{

  class Sentence : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _sentence_type;
      _sentence_type sentence;



    Sentence():
      header(),
      sentence("")
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_sentence__ = this->sentence.size();
      memcpy(__outbuffer__ + __offset__, &__length_sentence__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->sentence.c_str(), __length_sentence__);
      __offset__ += __length_sentence__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_sentence__ = 0;
      memcpy(&__length_sentence__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->sentence.assign((const char*)&__inbuffer__[__offset__], __length_sentence__);
      __offset__ += __length_sentence__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __length_sentence__ = this->sentence.size();
      __length_ += 4;
      __length_ += __length_sentence__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_header__;
        mros::json::Writer::Write(__root__["header"], __stream_header__);
        ((Sentence*)__msg__)->header.parse(&((Sentence*)__msg__)->header, __stream_header__.str());
        ((Sentence*)__msg__)->sentence = mros::json::String(__root__["sentence"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"header\":";
      __echo__ += this->header.echo();
      __echo__ += ",";
      __echo__ += "\"sentence\":";
      __echo__ += matchString2(sentence);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "nmea_msgs/Sentence"; }
    static std::string getTypeStatic(){ return "nmea_msgs/Sentence"; }
    virtual const std::string getMD5() const { return "9f221efc5f4b3bac7ce4af102b32308b"; }
    static std::string getMD5Static(){ return "9f221efc5f4b3bac7ce4af102b32308b"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring sentence\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring sentence\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::nmea_msgs::Sentence> Ptr;
    typedef std::shared_ptr<mros::nmea_msgs::Sentence const> ConstPtr;
  };


typedef std::shared_ptr<mros::nmea_msgs::Sentence> SentencePtr;
typedef std::shared_ptr<mros::nmea_msgs::Sentence const> SentenceConstPtr;

}
}
#endif
