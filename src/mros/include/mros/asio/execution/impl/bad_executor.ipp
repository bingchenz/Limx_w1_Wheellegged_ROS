//
// exection/impl/bad_executor.ipp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_EXECUTION_IMPL_BAD_EXECUTOR_IPP
#define ASIOMROS_EXECUTION_IMPL_BAD_EXECUTOR_IPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/execution/bad_executor.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace execution {

bad_executor::bad_executor() ASIOMROS_NOEXCEPT
{
}

const char* bad_executor::what() const ASIOMROS_NOEXCEPT_OR_NOTHROW
{
  return "bad executor";
}

} // namespace execution
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_EXECUTION_IMPL_BAD_EXECUTOR_IPP
