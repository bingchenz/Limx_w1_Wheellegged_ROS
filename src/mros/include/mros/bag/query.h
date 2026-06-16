#ifndef MROSBAG_QUERY_H
#define MROSBAG_QUERY_H

#include "mros/macros.h"
#include "mros/os/time.h"

#include <vector>
#include <map>
#include <set>

#include "mros/bag/macros.h"
#include "mros/bag/structures.h"

namespace mrosbag {

class Bag;

class MROS_DllAPI Query
{
public:
    //! The base query takes an optional time-range
    /*!
     * param start_time the beginning of the time_range for the query
     * param end_time   the end of the time_range for the query
     */
    Query(std::function<bool(ConnectionInfo const*)>& query,
    	  mros::Time const& start_time = mros::Time(0, 1),
          mros::Time const& end_time   = mros::Time(std::numeric_limits<uint32_t>::max(), 999999999));

    std::function<bool(ConnectionInfo const*)> const& getQuery() const;  //!< Get the query functor

    mros::Time const& getStartTime() const; //!< Get the start-time
    mros::Time const& getEndTime()   const; //!< Get the end-time

private:
    std::function<bool(ConnectionInfo const*)> query_;
    mros::Time start_time_;
    mros::Time end_time_;
};

class MROS_DllAPI TopicQuery
{
public:
    TopicQuery(std::string const& topic);
    TopicQuery(std::vector<std::string> const& topics);

    bool operator()(ConnectionInfo const*) const;

private:
    std::vector<std::string> topics_;
};

class MROS_DllAPI TypeQuery
{
public:
    TypeQuery(std::string const& type);
    TypeQuery(std::vector<std::string> const& types);

    bool operator()(ConnectionInfo const*) const;

private:
    std::vector<std::string> types_;
};

//! Pairs of queries and the bags they come from (used internally by View)
struct MROS_DllAPI BagQuery
{
    BagQuery(Bag const* _bag, Query const& _query, uint32_t _bag_revision);

    Bag const* bag;
    Query      query;
    uint32_t   bag_revision;
};

struct MROS_DllAPI MessageRange
{
    MessageRange(std::multiset<IndexEntry>::const_iterator const& _begin,
                 std::multiset<IndexEntry>::const_iterator const& _end,
                 ConnectionInfo const* _connection_info,
                 BagQuery const* _bag_query);

    std::multiset<IndexEntry>::const_iterator begin;
    std::multiset<IndexEntry>::const_iterator end;
    ConnectionInfo const* connection_info;
    BagQuery const* bag_query;           //!< pointer to vector of queries in View
};

//! The actual iterator data structure
struct MROS_DllAPI ViewIterHelper
{
    ViewIterHelper(std::multiset<IndexEntry>::const_iterator _iter, MessageRange const* _range);

    std::multiset<IndexEntry>::const_iterator iter;
    MessageRange const* range;  //!< pointer to vector of ranges in View
};

struct MROS_DllAPI ViewIterHelperCompare
{
    bool operator()(ViewIterHelper const& a, ViewIterHelper const& b);
};

} // namespace mrosbag

#endif
