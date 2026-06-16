//
// detail/std_mutex.hpp
// ~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_STD_MUTEX_HPP
#define ASIOMROS_DETAIL_STD_MUTEX_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if defined(ASIOMROS_HAS_STD_MUTEX_AND_CONDVAR)

#include <mutex>
#include "mros/asio/detail/noncopyable.hpp"
#include "mros/asio/detail/scoped_lock.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace detail {

class std_event;

class std_mutex
  : private noncopyable
{
public:
  typedef mrosasio::detail::scoped_lock<std_mutex> scoped_lock;

  // Constructor.
  std_mutex()
  {
  }

  // Destructor.
  ~std_mutex()
  {
  }

  // Lock the mutex.
  void lock()
  {
    mutex_.lock();
  }

  // Unlock the mutex.
  void unlock()
  {
    mutex_.unlock();
  }

private:
  friend class std_event;
  std::mutex mutex_;
};

} // namespace detail
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // defined(ASIOMROS_HAS_STD_MUTEX_AND_CONDVAR)

#endif // ASIOMROS_DETAIL_STD_MUTEX_HPP
