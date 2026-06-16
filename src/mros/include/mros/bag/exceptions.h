#ifndef MROSBAG_EXCEPTIONS_H
#define MROSBAG_EXCEPTIONS_H

#include "mros/macros.h"
#include "mros/exception.h"

namespace mrosbag {

//! Base class for mrosbag exceptions
class MROS_DllAPI BagException : public mros::Exception
{
public:
    BagException(std::string const& msg) : mros::Exception(msg) { }
};

//! Exception thrown when on IO problems
class MROS_DllAPI BagIOException : public BagException
{
public:
    BagIOException(std::string const& msg) : BagException(msg) { }
};

//! Exception thrown on problems reading the bag format
class MROS_DllAPI BagFormatException : public BagException
{
public:
    BagFormatException(std::string const& msg) : BagException(msg) { }
};

//! Exception thrown on problems reading the bag index
class MROS_DllAPI BagUnindexedException : public BagException
{
public:
    BagUnindexedException() : BagException("Bag unindexed") { }
};

} // namespace mrosbag

#endif
