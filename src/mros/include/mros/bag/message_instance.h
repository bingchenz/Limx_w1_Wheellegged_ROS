#ifndef MROSBAG_MESSAGE_INSTANCE_H
#define MROSBAG_MESSAGE_INSTANCE_H

#include "mros/macros.h"
#include <mros/serialization.h>
#include <mros/os/time.h>
#include <mros/os/msg.h>
#include "mros/bag/structures.h"
#include "mros/bag/macros.h"

namespace mrosbag {

class Bag;

//! A class pointing into a bag file
/*!
 *  The MessageInstance class itself is fairly light weight.  It
 *  simply contains a pointer to a bag-file and the index_entry
 *  necessary to get access to the corresponding data.
 *
 *  It adheres to the necessary mros::message_traits to be directly
 *  serializable.
 */
class MROS_DllAPI MessageInstance : public mros::Msg
{
    friend class View;
  
public:
    mros::Time   const& getTime()              const;
    std::string const& getTopic()             const;
    std::string const& getDataType()          const;
    std::string const& getMD5Sum()            const;
    std::string const& getMessageDefinition() const;

    std::shared_ptr<mrosbag::M_string> getConnectionHeader() const;

    std::string getCallerId() const;
    bool        isLatching()  const;

    //! Test whether the underlying message of the specified type.
    /*!
     * returns true iff the message is of the template type
     */
    template<class T>
    bool isType() const;

    //! Templated call to instantiate a message
    /*!
     * returns NULL pointer if incompatible
     */
    template<class T>
    std::shared_ptr<T> instantiate() const;
  
    //! Write serialized message contents out to a stream
    template<typename Stream>
    void write(Stream& stream) const;

    //! Size of serialized message
    uint32_t size() const;
 
    virtual int serialize(unsigned char *outbuffer, int count) const {
        mros::serialization::OStream stream(outbuffer, count);
        write(stream);
        return count;
    }
    virtual int deserialize(unsigned char *data, int count) { return count; }
    virtual int serializedLength() const { return (int)size(); }
    virtual const std::string getType() const { return connection_info_->datatype; }
    virtual const std::string getMD5() const { return connection_info_->md5sum; }
    virtual const std::string getDefinition() const { return connection_info_->msg_def; }
    virtual const std::string echo() const { return ""; }
    virtual ~MessageInstance() { }

private:
    MessageInstance(ConnectionInfo const* connection_info, IndexEntry const& index, Bag const& bag);

    ConnectionInfo const* connection_info_;
    IndexEntry const      index_entry_;
    Bag const*            bag_;
};


} // namespace mrosbag

#include "bag.h"

namespace mrosbag {

template<class T>
bool MessageInstance::isType() const {
    std::string md5sum = T::getMD5Static();
    return md5sum == std::string("*") || md5sum == getMD5Sum();
}

template<class T>
std::shared_ptr<T> MessageInstance::instantiate() const {
    if (!isType<T>())
        return std::shared_ptr<T>();

    return bag_->instantiateBuffer<T>(index_entry_);
}

template<typename Stream>
void MessageInstance::write(Stream& stream) const {
    bag_->readMessageDataIntoStream(index_entry_, stream);
}

} // namespace mrosbag

#endif
