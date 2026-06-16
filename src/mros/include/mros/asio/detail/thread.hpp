//
// detail/thread.hpp
// ~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_THREAD_HPP
#define ASIOMROS_DETAIL_THREAD_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if !defined(ASIOMROS_HAS_THREADS)
# include "mros/asio/detail/null_thread.hpp"
#elif defined(ASIOMROS_HAS_PTHREADS)
# include "mros/asio/detail/posix_thread.hpp"
#elif defined(ASIOMROS_WINDOWS)
# if defined(UNDER_CE)
#  include "mros/asio/detail/wince_thread.hpp"
# elif defined(ASIOMROS_WINDOWS_APP)
#  include "mros/asio/detail/winapp_thread.hpp"
# else
#  include "mros/asio/detail/win_thread.hpp"
# endif
#elif defined(ASIOMROS_HAS_STD_THREAD)
# include "mros/asio/detail/std_thread.hpp"
#else
# error Only Windows, POSIX and std::thread are supported!
#endif

namespace mrosasio {
namespace detail {

#if !defined(ASIOMROS_HAS_THREADS)
typedef null_thread thread;
#elif defined(ASIOMROS_HAS_PTHREADS)
typedef posix_thread thread;
#elif defined(ASIOMROS_WINDOWS)
# if defined(UNDER_CE)
typedef wince_thread thread;
# elif defined(ASIOMROS_WINDOWS_APP)
typedef winapp_thread thread;
# else
typedef win_thread thread;
# endif
#elif defined(ASIOMROS_HAS_STD_THREAD)
typedef std_thread thread;
#endif

} // namespace detail
} // namespace mrosasio

#endif // ASIOMROS_DETAIL_THREAD_HPP
