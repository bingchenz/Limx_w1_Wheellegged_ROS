//
// detail/timer_scheduler.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_TIMER_SCHEDULER_HPP
#define ASIOMROS_DETAIL_TIMER_SCHEDULER_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/timer_scheduler_fwd.hpp"

#if defined(ASIOMROS_WINDOWS_RUNTIME)
# include "mros/asio/detail/winrt_timer_scheduler.hpp"
#elif defined(ASIOMROS_HAS_IOCP)
# include "mros/asio/detail/win_iocp_io_context.hpp"
#elif defined(ASIOMROS_HAS_EPOLL)
# include "mros/asio/detail/epoll_reactor.hpp"
#elif defined(ASIOMROS_HAS_KQUEUE)
# include "mros/asio/detail/kqueue_reactor.hpp"
#elif defined(ASIOMROS_HAS_DEV_POLL)
# include "mros/asio/detail/dev_poll_reactor.hpp"
#else
# include "mros/asio/detail/select_reactor.hpp"
#endif

#endif // ASIOMROS_DETAIL_TIMER_SCHEDULER_HPP
