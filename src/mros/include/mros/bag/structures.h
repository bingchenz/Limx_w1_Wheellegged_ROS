#ifndef MROSBAG_STRUCTURES_H
#define MROSBAG_STRUCTURES_H

#include <map>
#include <vector>

#include "mros/os/time.h"
#include "mros/macros.h"
#include "mros/bag/macros.h"

namespace mrosbag {

struct MROS_DllAPI ConnectionInfo
{
    ConnectionInfo() : id(-1) { }

    uint32_t    id;
    std::string topic;
    std::string datatype;
    std::string md5sum;
    std::string msg_def;

    std::shared_ptr<mrosbag::M_string> header;
};

struct MROS_DllAPI ChunkInfo
{
    mros::Time   start_time;    //! earliest timestamp of a message in the chunk
    mros::Time   end_time;      //! latest timestamp of a message in the chunk
    uint64_t    pos;           //! absolute byte offset of chunk record in bag file

    std::map<uint32_t, uint32_t> connection_counts;   //! number of messages in each connection stored in the chunk
};

struct MROS_DllAPI ChunkHeader
{
    std::string compression;          //! chunk compression type, e.g. "none" or "bz2" (see constants.h)
    uint32_t    compressed_size;      //! compressed size of the chunk in bytes
    uint32_t    uncompressed_size;    //! uncompressed size of the chunk in bytes
};

struct MROS_DllAPI IndexEntry
{
    mros::Time time;            //! timestamp of the message
    uint64_t  chunk_pos;       //! absolute byte offset of the chunk record containing the message
    uint32_t  offset;          //! relative byte offset of the message record (either definition or data) in the chunk

    bool operator<(IndexEntry const& b) const { return time < b.time; }
};

struct MROS_DllAPI IndexEntryCompare
{
    bool operator()(mros::Time const& a, IndexEntry const& b) const { return a < b.time; }
    bool operator()(IndexEntry const& a, mros::Time const& b) const { return a.time < b; }
};

} // namespace mrosbag

#endif
