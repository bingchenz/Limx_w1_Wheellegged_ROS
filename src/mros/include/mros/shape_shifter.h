#ifndef MROS_SHAPE_SHIFTER_H
#define MROS_SHAPE_SHIFTER_H

#include "mros/mros.h"
#include "mros/exception.h"
#include "mros/serialization.h"
#include <vector>
#include <string>
#include <memory>

namespace mros
{
 
class ShapeShifterException : public mros::Exception
{
public:
  ShapeShifterException(const std::string& msg)
    : mros::Exception(msg)  {}
};

class ShapeShifter: public Msg
{
public:
  typedef std::shared_ptr<ShapeShifter> Ptr;
  typedef std::shared_ptr<ShapeShifter const> ConstPtr;

  // Constructor and destructor
  ShapeShifter() 
  : typed(false)
  , msgBufUsed(0)
  , msgBufAlloc(0) { }

  template<class M> 
  std::shared_ptr<M> instantiate() const {
    if (!typed)
      throw ShapeShifterException("Tried to instantiate message from an untyped shapeshifter.");
    
    if (M::getTypeStatic() != getType())
      throw ShapeShifterException("Tried to instantiate message without matching datatype.");
    
    if (M::getMD5Static() != getMD5())
      throw ShapeShifterException("Tried to instantiate message without matching md5sum.");
    
    std::shared_ptr<M> p(std::make_shared<M>());

    mros::serialization::IStream s(msgBuf, msgBufUsed);
    mros::serialization::deserialize(s, *p);

    return p;
  }

  template<typename Stream>
  void write(Stream& stream) const {
    if (msgBufUsed > 0 && msgBuf != nullptr)
      memcpy(stream.advance(msgBufUsed), msgBuf.get(), msgBufUsed);
  }

  template<typename Stream>
  void read(Stream& stream) {
    stream.getLength();
    stream.getData();
      
    // stash this message in our buffer
    if (stream.getLength() > msgBufAlloc)
    {
      msgBuf.reset(new uint8_t[stream.getLength()]);
      msgBufAlloc = stream.getLength();
    }

    if (msgBuf != nullptr) {
      msgBufUsed = stream.getLength();
      memcpy(msgBuf.get(), stream.getData(), stream.getLength());
    }
  }

  std::shared_ptr<mros::Publisher> advertise(const std::string& topic) const {
    std::shared_ptr<mros::Publisher> pub = std::shared_ptr<mros::Publisher>(new mros::Publisher(topic, getType(), getMD5(), getDefinition()));
    mros::nh()->advertise(*pub);
    return pub;
  }

  uint32_t size() const {
    return msgBufUsed;
  }
  
  void setSize(int size) {
    msgBufUsed = size;
  }
  
  std::shared_ptr<uint8_t> data() const {
    return msgBuf;
  }
  
  void reset(int count) {
      msgBuf.reset(new uint8_t[count]);
      msgBufAlloc = count;
      msgBufUsed = 0;
  }

  virtual int serialize(unsigned char *outbuffer, int count) const {
    mros::serialization::OStream stream(outbuffer, count);
    write(stream);
    return count;
  }
  
  virtual int deserialize(unsigned char *data, int count) {
    mros::serialization::IStream stream(data, count);
    read(stream);
    return count;
  }
  virtual int serializedLength() const { return size(); }
  virtual const std::string getType() const { return datatype; }
  virtual const std::string getMD5() const { return md5; }
  virtual const std::string getDefinition() const { return msg_def; }
  virtual const std::string echo() const { return ""; }

  mutable std::string md5, datatype, msg_def;
  mutable bool typed;

private:

  std::shared_ptr<uint8_t> msgBuf;
  uint32_t msgBufUsed;
  uint32_t msgBufAlloc;
  
};
} 

#endif



