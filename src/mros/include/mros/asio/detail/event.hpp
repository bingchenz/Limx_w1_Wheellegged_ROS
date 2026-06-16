//
// detail/event.hpp
// ~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_EVENT_HPP
#define ASIOMROS_DETAIL_EVENT_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if !defined(ASIOMROS_HAS_THREADS)
# include "mros/asio/detail/null_event.hpp"
#elif defined(ASIOMROS_WINDOWS)
# include "mros/asio/detail/win_event.hpp"
#elif defined(ASIOMROS_HAS_PTHREADS)
# include "mros/asio/detail/posix_event.hpp"
#elif defined(ASIOMROS_HAS_STD_MUTEX_AND_CONDVAR)
# include "mros/asio/detail/std_event.hpp"
#else
# error Only Windows, POSIX and std::condition_variable are supported!
#endif

namespace mrosasio {
namespace detail {

#if !defined(ASIOMROS_HAS_THREADS)
typedef null_event event;
#elif defined(ASIOMROS_WINDOWS)
typedef win_event event;
#elif defined(ASIOMROS_HAS_PTHREADS)
typedef posix_event event;
#elif defined(ASIOMROS_HAS_STD_MUTEX_AND_CONDVAR)
typedef std_event event;
#endif

} // namespace detail
} // namespace mrosasio

#endif // ASIOMROS_DETAIL_EVENT_HPP
