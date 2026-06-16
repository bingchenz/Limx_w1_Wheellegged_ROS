//
// execution.hpp
// ~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_EXECUTION_HPP
#define ASIOMROS_EXECUTION_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/execution/allocator.hpp"
#include "mros/asio/execution/any_executor.hpp"
#include "mros/asio/execution/bad_executor.hpp"
#include "mros/asio/execution/blocking.hpp"
#include "mros/asio/execution/blocking_adaptation.hpp"
#include "mros/asio/execution/bulk_execute.hpp"
#include "mros/asio/execution/bulk_guarantee.hpp"
#include "mros/asio/execution/connect.hpp"
#include "mros/asio/execution/context.hpp"
#include "mros/asio/execution/context_as.hpp"
#include "mros/asio/execution/execute.hpp"
#include "mros/asio/execution/executor.hpp"
#include "mros/asio/execution/invocable_archetype.hpp"
#include "mros/asio/execution/mapping.hpp"
#include "mros/asio/execution/occupancy.hpp"
#include "mros/asio/execution/operation_state.hpp"
#include "mros/asio/execution/outstanding_work.hpp"
#include "mros/asio/execution/prefer_only.hpp"
#include "mros/asio/execution/receiver.hpp"
#include "mros/asio/execution/receiver_invocation_error.hpp"
#include "mros/asio/execution/relationship.hpp"
#include "mros/asio/execution/schedule.hpp"
#include "mros/asio/execution/scheduler.hpp"
#include "mros/asio/execution/sender.hpp"
#include "mros/asio/execution/set_done.hpp"
#include "mros/asio/execution/set_error.hpp"
#include "mros/asio/execution/set_value.hpp"
#include "mros/asio/execution/start.hpp"
#include "mros/asio/execution/submit.hpp"

#endif // ASIOMROS_EXECUTION_HPP
