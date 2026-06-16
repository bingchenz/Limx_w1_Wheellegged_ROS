//
// detail/timer_queue_set.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_TIMER_QUEUE_SET_HPP
#define ASIOMROS_DETAIL_TIMER_QUEUE_SET_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/timer_queue_base.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace detail {

class timer_queue_set
{
public:
  // Constructor.
  ASIOMROS_DECL timer_queue_set();

  // Add a timer queue to the set.
  ASIOMROS_DECL void insert(timer_queue_base* q);

  // Remove a timer queue from the set.
  ASIOMROS_DECL void erase(timer_queue_base* q);

  // Determine whether all queues are empty.
  ASIOMROS_DECL bool all_empty() const;

  // Get the wait duration in milliseconds.
  ASIOMROS_DECL long wait_duration_msec(long max_duration) const;

  // Get the wait duration in microseconds.
  ASIOMROS_DECL long wait_duration_usec(long max_duration) const;

  // Dequeue all ready timers.
  ASIOMROS_DECL void get_ready_timers(op_queue<operation>& ops);

  // Dequeue all timers.
  ASIOMROS_DECL void get_all_timers(op_queue<operation>& ops);

private:
  timer_queue_base* first_;
};

} // namespace detail
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#if defined(ASIOMROS_HEADER_ONLY)
# include "mros/asio/detail/impl/timer_queue_set.ipp"
#endif // defined(ASIOMROS_HEADER_ONLY)

#endif // ASIOMROS_DETAIL_TIMER_QUEUE_SET_HPP
