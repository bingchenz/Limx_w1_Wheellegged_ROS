//
// detail/global.hpp
// ~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_GLOBAL_HPP
#define ASIOMROS_DETAIL_GLOBAL_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if !defined(ASIOMROS_HAS_THREADS)
# include "mros/asio/detail/null_global.hpp"
#elif defined(ASIOMROS_WINDOWS)
# include "mros/asio/detail/win_global.hpp"
#elif defined(ASIOMROS_HAS_PTHREADS)
# include "mros/asio/detail/posix_global.hpp"
#elif defined(ASIOMROS_HAS_STD_CALL_ONCE)
# include "mros/asio/detail/std_global.hpp"
#else
# error Only Windows, POSIX and std::call_once are supported!
#endif

namespace mrosasio {
namespace detail {

template <typename T>
inline T& global()
{
#if !defined(ASIOMROS_HAS_THREADS)
  return null_global<T>();
#elif defined(ASIOMROS_WINDOWS)
  return win_global<T>();
#elif defined(ASIOMROS_HAS_PTHREADS)
  return posix_global<T>();
#elif defined(ASIOMROS_HAS_STD_CALL_ONCE)
  return std_global<T>();
#endif
}

} // namespace detail
} // namespace mrosasio

#endif // ASIOMROS_DETAIL_GLOBAL_HPP
