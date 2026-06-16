//
// compose.hpp
// ~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_COMPOSE_HPP
#define ASIOMROS_COMPOSE_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/async_result.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {

#if defined(ASIOMROS_HAS_VARIADIC_TEMPLATES) \
  || defined(GENERATING_DOCUMENTATION)

/// Launch an asynchronous operation with a stateful implementation.
/**
 * The async_compose function simplifies the implementation of composed
 * asynchronous operations automatically wrapping a stateful function object
 * with a conforming intermediate completion handler.
 *
 * @param implementation A function object that contains the implementation of
 * the composed asynchronous operation. The first argument to the function
 * object is a non-const reference to the enclosing intermediate completion
 * handler. The remaining arguments are any arguments that originate from the
 * completion handlers of any asynchronous operations performed by the
 * implementation.

 * @param token The completion token.
 *
 * @param io_objects_or_executors Zero or more I/O objects or I/O executors for
 * which outstanding work must be maintained.
 *
 * @par Example:
 *
 * @code struct async_echo_implementation
 * {
 *   tcp::socket& socket_;
 *   mrosasio::mutable_buffer buffer_;
 *   enum { starting, reading, writing } state_;
 *
 *   template <typename Self>
 *   void operator()(Self& self,
 *       mrosasio::error_code error = {},
 *       std::size_t n = 0)
 *   {
 *     switch (state_)
 *     {
 *     case starting:
 *       state_ = reading;
 *       socket_.async_read_some(
 *           buffer_, std::move(self));
 *       break;
 *     case reading:
 *       if (error)
 *       {
 *         self.complete(error, 0);
 *       }
 *       else
 *       {
 *         state_ = writing;
 *         mrosasio::async_write(socket_, buffer_,
 *             mrosasio::transfer_exactly(n),
 *             std::move(self));
 *       }
 *       break;
 *     case writing:
 *       self.complete(error, n);
 *       break;
 *     }
 *   }
 * };
 *
 * template <typename CompletionToken>
 * auto async_echo(tcp::socket& socket,
 *     mrosasio::mutable_buffer buffer,
 *     CompletionToken&& token) ->
 *   typename mrosasio::async_result<
 *     typename std::decay<CompletionToken>::type,
 *       void(mrosasio::error_code, std::size_t)>::return_type
 * {
 *   return mrosasio::async_compose<CompletionToken,
 *     void(mrosasio::error_code, std::size_t)>(
 *       async_echo_implementation{socket, buffer,
 *         async_echo_implementation::starting},
 *       token, socket);
 * } @endcode
 */
template <typename CompletionToken, typename Signature,
    typename Implementation, typename... IoObjectsOrExecutors>
ASIOMROS_INITFN_AUTO_RESULT_TYPE(CompletionToken, Signature)
async_compose(ASIOMROS_MOVE_ARG(Implementation) implementation,
    ASIOMROS_NONDEDUCED_MOVE_ARG(CompletionToken) token,
    ASIOMROS_MOVE_ARG(IoObjectsOrExecutors)... io_objects_or_executors);

#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
      //   || defined(GENERATING_DOCUMENTATION)

template <typename CompletionToken, typename Signature, typename Implementation>
ASIOMROS_INITFN_AUTO_RESULT_TYPE(CompletionToken, Signature)
async_compose(ASIOMROS_MOVE_ARG(Implementation) implementation,
    ASIOMROS_NONDEDUCED_MOVE_ARG(CompletionToken) token);

#define ASIOMROS_PRIVATE_ASYNC_COMPOSE_DEF(n) \
  template <typename CompletionToken, typename Signature, \
      typename Implementation, ASIOMROS_VARIADIC_TPARAMS(n)> \
  ASIOMROS_INITFN_AUTO_RESULT_TYPE(CompletionToken, Signature) \
  async_compose(ASIOMROS_MOVE_ARG(Implementation) implementation, \
      ASIOMROS_NONDEDUCED_MOVE_ARG(CompletionToken) token, \
      ASIOMROS_VARIADIC_MOVE_PARAMS(n));
  /**/
  ASIOMROS_VARIADIC_GENERATE(ASIOMROS_PRIVATE_ASYNC_COMPOSE_DEF)
#undef ASIOMROS_PRIVATE_ASYNC_COMPOSE_DEF

#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
       //   || defined(GENERATING_DOCUMENTATION)

} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#include "mros/asio/impl/compose.hpp"

#endif // ASIOMROS_COMPOSE_HPP
