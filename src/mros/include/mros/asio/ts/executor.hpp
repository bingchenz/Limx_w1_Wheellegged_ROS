//
// ts/executor.hpp
// ~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_TS_EXECUTOR_HPP
#define ASIOMROS_TS_EXECUTOR_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/async_result.hpp"
#include "mros/asio/associated_allocator.hpp"
#include "mros/asio/execution_context.hpp"
#include "mros/asio/is_executor.hpp"
#include "mros/asio/associated_executor.hpp"
#include "mros/asio/bind_executor.hpp"
#include "mros/asio/executor_work_guard.hpp"
#include "mros/asio/system_executor.hpp"
#include "mros/asio/executor.hpp"
#include "mros/asio/any_io_executor.hpp"
#include "mros/asio/dispatch.hpp"
#include "mros/asio/post.hpp"
#include "mros/asio/defer.hpp"
#include "mros/asio/strand.hpp"
#include "mros/asio/packaged_task.hpp"
#include "mros/asio/use_future.hpp"

#endif // ASIOMROS_TS_EXECUTOR_HPP
