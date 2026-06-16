//
// detail/win_static_mutex.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_WIN_STATIC_MUTEX_HPP
#define ASIOMROS_DETAIL_WIN_STATIC_MUTEX_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if defined(ASIOMROS_WINDOWS)

#include "mros/asio/detail/scoped_lock.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace detail {

struct win_static_mutex
{
  typedef mrosasio::detail::scoped_lock<win_static_mutex> scoped_lock;

  // Initialise the mutex.
  ASIOMROS_DECL void init();

  // Initialisation must be performed in a separate function to the "public"
  // init() function since the compiler does not support the use of structured
  // exceptions and C++ exceptions in the same function.
  ASIOMROS_DECL int do_init();

  // Lock the mutex.
  void lock()
  {
    ::EnterCriticalSection(&crit_section_);
  }

  // Unlock the mutex.
  void unlock()
  {
    ::LeaveCriticalSection(&crit_section_);
  }

  bool initialised_;
  ::CRITICAL_SECTION crit_section_;
};

#if defined(UNDER_CE)
# define ASIOMROS_WIN_STATIC_MUTEX_INIT { false, { 0, 0, 0, 0, 0 } }
#else // defined(UNDER_CE)
# define ASIOMROS_WIN_STATIC_MUTEX_INIT { false, { 0, 0, 0, 0, 0, 0 } }
#endif // defined(UNDER_CE)

} // namespace detail
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#if defined(ASIOMROS_HEADER_ONLY)
# include "mros/asio/detail/impl/win_static_mutex.ipp"
#endif // defined(ASIOMROS_HEADER_ONLY)

#endif // defined(ASIOMROS_WINDOWS)

#endif // ASIOMROS_DETAIL_WIN_STATIC_MUTEX_HPP
