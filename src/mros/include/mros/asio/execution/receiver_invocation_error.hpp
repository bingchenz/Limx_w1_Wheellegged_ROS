//
// execution/receiver_invocation_error.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_EXECUTION_RECEIVER_INVOCATION_ERROR_HPP
#define ASIOMROS_EXECUTION_RECEIVER_INVOCATION_ERROR_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include <stdexcept>

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace execution {

/// Exception reported via @c set_error when an exception escapes from
/// @c set_value.
class receiver_invocation_error
  : public std::runtime_error
#if defined(ASIOMROS_HAS_STD_NESTED_EXCEPTION)
  , public std::nested_exception
#endif // defined(ASIOMROS_HAS_STD_NESTED_EXCEPTION)
{
public:
  /// Constructor.
  ASIOMROS_DECL receiver_invocation_error();
};

} // namespace execution
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#if defined(ASIOMROS_HEADER_ONLY)
# include "mros/asio/execution/impl/receiver_invocation_error.ipp"
#endif // defined(ASIOMROS_HEADER_ONLY)

#endif // ASIOMROS_EXECUTION_RECEIVER_INVOCATION_ERROR_HPP
