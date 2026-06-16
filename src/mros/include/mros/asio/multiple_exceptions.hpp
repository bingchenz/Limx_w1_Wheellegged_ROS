//
// multiple_exceptions.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_MULTIPLE_EXCEPTIONS_HPP
#define ASIOMROS_MULTIPLE_EXCEPTIONS_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include <exception>
#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {

#if defined(ASIOMROS_HAS_STD_EXCEPTION_PTR) \
  || defined(GENERATING_DOCUMENTATION)

/// Exception thrown when there are multiple pending exceptions to rethrow.
class multiple_exceptions
  : public std::exception
{
public:
  /// Constructor.
  ASIOMROS_DECL multiple_exceptions(
      std::exception_ptr first) ASIOMROS_NOEXCEPT;

  /// Obtain message associated with exception.
  ASIOMROS_DECL virtual const char* what() const
    ASIOMROS_NOEXCEPT_OR_NOTHROW;

  /// Obtain a pointer to the first exception.
  ASIOMROS_DECL std::exception_ptr first_exception() const;

private:
  std::exception_ptr first_;
};

#endif // defined(ASIOMROS_HAS_STD_EXCEPTION_PTR)
       //   || defined(GENERATING_DOCUMENTATION)

} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#if defined(ASIOMROS_HEADER_ONLY)
# include "mros/asio/impl/multiple_exceptions.ipp"
#endif // defined(ASIOMROS_HEADER_ONLY)

#endif // ASIOMROS_MULTIPLE_EXCEPTIONS_HPP
