//
// detail/select_interrupter.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_SELECT_INTERRUPTER_HPP
#define ASIOMROS_DETAIL_SELECT_INTERRUPTER_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if !defined(ASIOMROS_WINDOWS_RUNTIME)

#if defined(ASIOMROS_WINDOWS) || defined(__CYGWIN__) || defined(__SYMBIAN32__)
# include "mros/asio/detail/socket_select_interrupter.hpp"
#elif defined(ASIOMROS_HAS_EVENTFD)
# include "mros/asio/detail/eventfd_select_interrupter.hpp"
#else
# include "mros/asio/detail/pipe_select_interrupter.hpp"
#endif

namespace mrosasio {
namespace detail {

#if defined(ASIOMROS_WINDOWS) || defined(__CYGWIN__) || defined(__SYMBIAN32__)
typedef socket_select_interrupter select_interrupter;
#elif defined(ASIOMROS_HAS_EVENTFD)
typedef eventfd_select_interrupter select_interrupter;
#else
typedef pipe_select_interrupter select_interrupter;
#endif

} // namespace detail
} // namespace mrosasio

#endif // !defined(ASIOMROS_WINDOWS_RUNTIME)

#endif // ASIOMROS_DETAIL_SELECT_INTERRUPTER_HPP
