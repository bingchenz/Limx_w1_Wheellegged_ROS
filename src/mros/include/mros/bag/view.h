#ifndef MROSBAG_VIEW_H
#define MROSBAG_VIEW_H

#include <functional>
#include "mros/macros.h"
#include "mros/bag/message_instance.h"
#include "mros/bag/query.h"
#include "mros/bag/macros.h"
#include "mros/bag/structures.h"

namespace mrosbag {

class MROS_DllAPI View
{
    friend class Bag;

public:
    //! An iterator that points to a MessageInstance from a bag
    /*!
     * This iterator stores the MessageInstance that it is returning a
     * reference to.  If you increment the iterator that
     * MessageInstance is destroyed.  You should never store the
     * pointer to this reference.
     */
    class MROS_DllAPI iterator : public std::iterator<std::forward_iterator_tag, MessageInstance>
    {
    public:
        iterator(iterator const& i);
        iterator();
        ~iterator();

        // Overloading operators defined in the STL's iterator concept
        iterator& operator++() { increment(); return *this; }
        iterator operator++(int) { iterator tmp = *this; increment(); return tmp; }
        bool operator==(const iterator& rhs) { return equal(rhs); }
        bool operator!=(const iterator& rhs) { return !equal(rhs); }
        MessageInstance& operator*() { return dereference(); }
        MessageInstance* operator->() { return &dereference(); }

    protected:
        iterator(View* view, bool end = false);

    private:
        friend class View;

		void populate();
		void populateSeek(std::multiset<IndexEntry>::const_iterator iter);

        bool equal(iterator const& other) const;

        void increment();

        MessageInstance& dereference() const;

    private:
        View* view_;
        std::vector<ViewIterHelper> iters_;
        uint32_t view_revision_;
        mutable MessageInstance* message_instance_;
    };

    typedef iterator const_iterator;

    struct TrueQuery {
    	bool operator()(ConnectionInfo const*) const { return true; };
    };

    //! Create a view on a bag
    /*!
     * param reduce_overlap  If multiple views return the same messages, reduce them to a single message
     */
    View(bool const& reduce_overlap = false);

    //! Create a view on a bag
    /*!
     * param bag             The bag file on which to run this query
     * param start_time      The beginning of the time range for the query
     * param end_time        The end of the time range for the query
     * param reduce_overlap  If multiple views return the same messages, reduce them to a single message
     */
    View(Bag const& bag, mros::Time const& start_time = mros::Time(0, 1),
        mros::Time const& end_time = mros::Time(std::numeric_limits<uint32_t>::max(), 999999999), bool const& reduce_overlap = false);

    //! Create a view and add a query
    /*!
     * param bag             The bag file on which to run this query
     * param query           The actual query to evaluate which connections to include
     * param start_time      The beginning of the time range for the query
     * param end_time        The end of the time range for the query
     * param reduce_overlap  If multiple views return the same messages, reduce them to a single message
     */
    View(Bag const& bag, std::function<bool(ConnectionInfo const*)> query, mros::Time const& start_time = mros::Time(0, 1), 
        mros::Time const& end_time = mros::Time(std::numeric_limits<uint32_t>::max(), 999999999), bool const& reduce_overlap = false);

    ~View();

    iterator begin();
    iterator end();
    uint32_t size();

    //! Add a query to a view
    /*!
     * param bag        The bag file on which to run this query
     * param start_time The beginning of the time range for the query
     * param end_time   The end of the time range for the query
     */
    void addQuery(Bag const& bag, mros::Time const& start_time = mros::Time(0, 1), 
        mros::Time const& end_time = mros::Time(std::numeric_limits<uint32_t>::max(), 999999999));

    //! Add a query to a view
    /*!
     * param bag        The bag file on which to run this query
     * param query      The actual query to evaluate which connections to include
     * param start_time The beginning of the time range for the query
     * param end_time   The end of the time range for the query
     */
    void addQuery(Bag const& bag, std::function<bool(ConnectionInfo const*)> query,mros::Time const& start_time = mros::Time(0, 1), 
        mros::Time const& end_time = mros::Time(std::numeric_limits<uint32_t>::max(), 999999999));

    std::vector<const ConnectionInfo*> getConnections();

    mros::Time getBeginTime();
    mros::Time getEndTime();
  
protected:
    friend class iterator;

    void updateQueries(BagQuery* q);
    void update();

    MessageInstance* newMessageInstance(ConnectionInfo const* connection_info, IndexEntry const& index, Bag const& bag);

private:
    View(View const& view);
    View& operator=(View const& view);

protected:
    std::vector<MessageRange*> ranges_;
    std::vector<BagQuery*>     queries_;
    uint32_t                   view_revision_;

    uint32_t size_cache_;
    uint32_t size_revision_;

    bool reduce_overlap_;
};

} // namespace mrosbag

#endif
