//
// execution/bad_executor.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_EXECUTION_BAD_EXECUTOR_HPP
#define ASIOMROS_EXECUTION_BAD_EXECUTOR_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include <exception>
#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace execution {

/// Exception thrown when trying to access an empty polymorphic executor.
class bad_executor
  : public std::exception
{
public:
  /// Constructor.
  ASIOMROS_DECL bad_executor() ASIOMROS_NOEXCEPT;

  /// Obtain message associated with exception.
  ASIOMROS_DECL virtual const char* what() const
    ASIOMROS_NOEXCEPT_OR_NOTHROW;
};

} // namespace execution
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#if defined(ASIOMROS_HEADER_ONLY)
# include "mros/asio/execution/impl/bad_executor.ipp"
#endif // defined(ASIOMROS_HEADER_ONLY)

#endif // ASIOMROS_EXECUTION_BAD_EXECUTOR_HPP
