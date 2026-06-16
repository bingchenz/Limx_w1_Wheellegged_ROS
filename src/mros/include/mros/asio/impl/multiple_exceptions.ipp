//
// impl/multiple_exceptions.ipp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_IMPL_MULTIPLE_EXCEPTIONS_IPP
#define ASIOMROS_IMPL_MULTIPLE_EXCEPTIONS_IPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/multiple_exceptions.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {

#if defined(ASIOMROS_HAS_STD_EXCEPTION_PTR)

multiple_exceptions::multiple_exceptions(
    std::exception_ptr first) ASIOMROS_NOEXCEPT
  : first_(ASIOMROS_MOVE_CAST(std::exception_ptr)(first))
{
}

const char* multiple_exceptions::what() const ASIOMROS_NOEXCEPT_OR_NOTHROW
{
  return "multiple exceptions";
}

std::exception_ptr multiple_exceptions::first_exception() const
{
  return first_;
}

#endif // defined(ASIOMROS_HAS_STD_EXCEPTION_PTR)

} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_IMPL_MULTIPLE_EXCEPTIONS_IPP
