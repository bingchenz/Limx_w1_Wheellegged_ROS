//
// redirect_error.hpp
// ~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_REDIRECT_ERROR_HPP
#define ASIOMROS_REDIRECT_ERROR_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/type_traits.hpp"
#include "mros/asio/error_code.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {

/// Completion token type used to specify that an error produced by an
/// asynchronous operation is captured to an error_code variable.
/**
 * The redirect_error_t class is used to indicate that any error_code produced
 * by an asynchronous operation is captured to a specified variable.
 */
template <typename CompletionToken>
class redirect_error_t
{
public:
  /// Constructor. 
  template <typename T>
  redirect_error_t(ASIOMROS_MOVE_ARG(T) completion_token,
      mrosasio::error_code& ec)
    : token_(ASIOMROS_MOVE_CAST(T)(completion_token)),
      ec_(ec)
  {
  }

//private:
  CompletionToken token_;
  mrosasio::error_code& ec_;
};

/// Create a completion token to capture error_code values to a variable.
template <typename CompletionToken>
inline redirect_error_t<typename decay<CompletionToken>::type> redirect_error(
    ASIOMROS_MOVE_ARG(CompletionToken) completion_token,
    mrosasio::error_code& ec)
{
  return redirect_error_t<typename decay<CompletionToken>::type>(
      ASIOMROS_MOVE_CAST(CompletionToken)(completion_token), ec);
}

} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#include "mros/asio/impl/redirect_error.hpp"

#endif // ASIOMROS_REDIRECT_ERROR_HPP
