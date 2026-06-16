#ifndef MROS_TF_SYNC_EXACT_TIME_H
#define MROS_TF_SYNC_EXACT_TIME_H

#include "mros/tf/synchronizer.h"
#include "mros/tf/connection.h"
#include "mros/tf/null_types.h"
#include "mros/tf/signal9.h"
#include <mros/mpl/or_b.hpp>
#include <mros/mpl/at.hpp>
#include <mros/mpl/vector.hpp>
#include <mros/tf/message_traits.h>
#include <mros/tf/message_event.h>
#include <mros/static_assert.h>
#include <tuple>
#include <deque>
#include <vector>
#include <string>
#include <memory>
#include <thread>
#include <functional>

namespace mros
{
namespace tf
{
namespace sync_policies
{

namespace mpl = mros::mpl;


template<typename M0, typename M1, typename M2 = NullType, typename M3 = NullType, typename M4 = NullType,
         typename M5 = NullType, typename M6 = NullType, typename M7 = NullType, typename M8 = NullType,
         typename M9 = NullType, typename M10 = NullType, typename M11 = NullType, typename M12 = NullType,
         typename M13 = NullType, typename M14 = NullType, typename M15 = NullType>
struct ExactTime : public mros::tf::PolicyBase<M0, M1, M2, M3, M4, M5, M6, M7, M8, M9, M10, M11, M12, M13, M14, M15>
{
  typedef mros::tf::Synchronizer<ExactTime> Sync;
  typedef mros::tf::PolicyBase<M0, M1, M2, M3, M4, M5, M6, M7, M8, M9, M10, M11, M12, M13, M14, M15> Super;
  typedef typename Super::Messages Messages;
  typedef typename Super::Signal Signal;
  typedef typename Super::Events Events;
  typedef typename Super::RealTypeCount RealTypeCount;
  typedef typename Super::M0Event M0Event;
  typedef typename Super::M1Event M1Event;
  typedef typename Super::M2Event M2Event;
  typedef typename Super::M3Event M3Event;
  typedef typename Super::M4Event M4Event;
  typedef typename Super::M5Event M5Event;
  typedef typename Super::M6Event M6Event;
  typedef typename Super::M7Event M7Event;
  typedef typename Super::M8Event M8Event;
  typedef typename Super::M9Event M9Event;
  typedef typename Super::M10Event M10Event;
  typedef typename Super::M11Event M11Event;
  typedef typename Super::M12Event M12Event;
  typedef typename Super::M13Event M13Event;
  typedef typename Super::M14Event M14Event;
  typedef typename Super::M15Event M15Event;
  typedef std::tuple<M0Event, M1Event, M2Event, M3Event, M4Event, M5Event, M6Event, M7Event, M8Event, M9Event, M10Event, M11Event, M12Event, M13Event, M14Event, M15Event> Tuple;

  ExactTime(uint32_t queue_size)
  : parent_(0)
  , queue_size_(queue_size)
  , enable_reset_(false)
  , last_stamp_(0)
  {
  }

  ExactTime(const ExactTime& e)
  {
    *this = e;
  }

  ExactTime& operator=(const ExactTime& rhs)
  {
    parent_ = rhs.parent_;
    queue_size_ = rhs.queue_size_;
    enable_reset_ = rhs.enable_reset_;
    last_signal_time_ = rhs.last_signal_time_;
    tuples_ = rhs.tuples_;

    return *this;
  }

  void initParent(Sync* parent)
  {
    parent_ = parent;
  }

  template<int i>
  void add(const typename mpl::at<i, Events>::type& evt)
  {
    MROS_ASSERT(parent_);

    namespace mt = mros::tf::message_traits;

    std::unique_lock<std::mutex> lock(mutex_);

    if (mros::Time::getType() == mros::TimeType::SIM_TIME && enable_reset_)
    {
      mros::Time now = mros::Time::now();
      if (now < last_stamp_)
      {
        mros_log_warn("Detected jump back in time. Clearing the message filters queue");
        tuples_.clear();
      }
      last_stamp_ = now;
    }
	
    Tuple& t = tuples_[mt::TimeStamp<typename mpl::at<i, Messages>::type>::value(*evt.getMessage())];
    std::get<i>(t) = evt;

    checkTuple(t);
  }

  template<class C>
  Connection registerDropCallback(const C& callback)
  {
  #ifndef _WIN32
    return drop_signal_.template addCallback(callback);
  #else
    return drop_signal_.addCallback(callback);
  #endif
  }

  template<class C>
  Connection registerDropCallback(C& callback)
  {
  #ifndef _WIN32
    return drop_signal_.template addCallback(callback);
  #else
    return drop_signal_.addCallback(callback);
  #endif
  }

  template<class C, typename T>
  Connection registerDropCallback(const C& callback, T* t)
  {
  #ifndef _WIN32
    return drop_signal_.template addCallback(callback, t);
  #else
    return drop_signal_.addCallback(callback, t);
  #endif
  }

  template<class C, typename T>
  Connection registerDropCallback(C& callback, T* t)
  {
  #ifndef _WIN32
    return drop_signal_.template addCallback(callback, t);
  #else
    return drop_signal_.addCallback(callback, t);
  #endif
  }

  void setReset(const bool reset)
  {
    enable_reset_ = reset;
  }

private:

  // assumes mutex_ is already locked
  void checkTuple(Tuple& t)
  {
    namespace mt = mros::tf::message_traits;

    bool full = true;
    full = full && (bool)std::get<0>(t).getMessage();
    full = full && (bool)std::get<1>(t).getMessage();
    full = full && (RealTypeCount::value > 2 ? (bool)std::get<2>(t).getMessage() : true);
    full = full && (RealTypeCount::value > 3 ? (bool)std::get<3>(t).getMessage() : true);
    full = full && (RealTypeCount::value > 4 ? (bool)std::get<4>(t).getMessage() : true);
    full = full && (RealTypeCount::value > 5 ? (bool)std::get<5>(t).getMessage() : true);
    full = full && (RealTypeCount::value > 6 ? (bool)std::get<6>(t).getMessage() : true);
    full = full && (RealTypeCount::value > 7 ? (bool)std::get<7>(t).getMessage() : true);
    full = full && (RealTypeCount::value > 8 ? (bool)std::get<8>(t).getMessage() : true);
    full = full && (RealTypeCount::value > 9 ? (bool)std::get<9>(t).getMessage() : true);
    full = full && (RealTypeCount::value > 10 ? (bool)std::get<10>(t).getMessage() : true);
    full = full && (RealTypeCount::value > 11 ? (bool)std::get<11>(t).getMessage() : true);
    full = full && (RealTypeCount::value > 12 ? (bool)std::get<12>(t).getMessage() : true);
    full = full && (RealTypeCount::value > 13 ? (bool)std::get<13>(t).getMessage() : true);
    full = full && (RealTypeCount::value > 14 ? (bool)std::get<14>(t).getMessage() : true);
    full = full && (RealTypeCount::value > 15 ? (bool)std::get<15>(t).getMessage() : true);

    if (full)
    {
      parent_->signal(std::get<0>(t), std::get<1>(t), std::get<2>(t),
                       std::get<3>(t), std::get<4>(t), std::get<5>(t),
                       std::get<6>(t), std::get<7>(t), std::get<8>(t),
                       std::get<9>(t), std::get<10>(t), std::get<11>(t),
                       std::get<12>(t), std::get<13>(t), std::get<14>(t), std::get<15>(t));

      last_signal_time_ = mt::TimeStamp<M0>::value(*std::get<0>(t).getMessage());

      tuples_.erase(last_signal_time_);

      clearOldTuples();
    }

    if (queue_size_ > 0)
    {
      while (tuples_.size() > queue_size_)
      {
        Tuple& t2 = tuples_.begin()->second;
        drop_signal_.call(std::get<0>(t2), std::get<1>(t2), std::get<2>(t2),
                          std::get<3>(t2), std::get<4>(t2), std::get<5>(t2),
                          std::get<6>(t2), std::get<7>(t2), std::get<8>(t2),
                          std::get<9>(t2), std::get<10>(t2), std::get<11>(t2),
                          std::get<12>(t2), std::get<13>(t2), std::get<14>(t2), std::get<15>(t2));
        tuples_.erase(tuples_.begin());
      }
    }
  }

  // assumes mutex_ is already locked
  void clearOldTuples()
  {
    typename M_TimeToTuple::iterator it = tuples_.begin();
    typename M_TimeToTuple::iterator end = tuples_.end();
    for (; it != end;)
    {
      if (it->first <= last_signal_time_)
      {
        typename M_TimeToTuple::iterator old = it;
        ++it;

        Tuple& t = old->second;
        drop_signal_.call(std::get<0>(t), std::get<1>(t), std::get<2>(t),
                          std::get<3>(t), std::get<4>(t), std::get<5>(t),
                          std::get<6>(t), std::get<7>(t), std::get<8>(t),
                          std::get<9>(t), std::get<10>(t), std::get<11>(t),
                          std::get<12>(t), std::get<13>(t), std::get<14>(t), std::get<15>(t));
        tuples_.erase(old);
      }
      else
      {
        // the map is sorted by time, so we can ignore anything after this if this one's time is ok
        break;
      }
    }
  }

private:
  Sync* parent_;

  uint32_t queue_size_;
  bool enable_reset_;
  typedef std::map<mros::Time, Tuple> M_TimeToTuple;
  M_TimeToTuple tuples_;
  mros::Time last_signal_time_;
  mros::Time last_stamp_;

  Signal drop_signal_;

  std::mutex mutex_;
};

} // namespace sync
} // namespace tf
} // namespace mros

#endif // MROS_TF_SYNC_EXACT_TIME_H

