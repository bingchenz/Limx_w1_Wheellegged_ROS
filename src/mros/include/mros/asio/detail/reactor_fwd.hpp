//
// detail/reactor_fwd.hpp
// ~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_REACTOR_FWD_HPP
#define ASIOMROS_DETAIL_REACTOR_FWD_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

namespace mrosasio {
namespace detail {

#if defined(ASIOMROS_HAS_IOCP) || defined(ASIOMROS_WINDOWS_RUNTIME)
typedef class null_reactor reactor;
#elif defined(ASIOMROS_HAS_IOCP)
typedef class select_reactor reactor;
#elif defined(ASIOMROS_HAS_EPOLL)
typedef class epoll_reactor reactor;
#elif defined(ASIOMROS_HAS_KQUEUE)
typedef class kqueue_reactor reactor;
#elif defined(ASIOMROS_HAS_DEV_POLL)
typedef class dev_poll_reactor reactor;
#else
typedef class select_reactor reactor;
#endif

} // namespace detail
} // namespace mrosasio

#endif // ASIOMROS_DETAIL_REACTOR_FWD_HPP
