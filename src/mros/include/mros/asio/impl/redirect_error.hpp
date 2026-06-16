
// impl/redirect_error.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_IMPL_REDIRECT_ERROR_HPP
#define ASIOMROS_IMPL_REDIRECT_ERROR_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/associated_executor.hpp"
#include "mros/asio/associated_allocator.hpp"
#include "mros/asio/async_result.hpp"
#include "mros/asio/detail/handler_alloc_helpers.hpp"
#include "mros/asio/detail/handler_cont_helpers.hpp"
#include "mros/asio/detail/handler_invoke_helpers.hpp"
#include "mros/asio/detail/type_traits.hpp"
#include "mros/asio/detail/variadic_templates.hpp"
#include "mros/asio/system_error.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace detail {

// Class to adapt a redirect_error_t as a completion handler.
template <typename Handler>
class redirect_error_handler
{
public:
  typedef void result_type;

  template <typename CompletionToken>
  redirect_error_handler(redirect_error_t<CompletionToken> e)
    : ec_(e.ec_),
      handler_(ASIOMROS_MOVE_CAST(CompletionToken)(e.token_))
  {
  }

  template <typename RedirectedHandler>
  redirect_error_handler(mrosasio::error_code& ec,
      ASIOMROS_MOVE_ARG(RedirectedHandler) h)
    : ec_(ec),
      handler_(ASIOMROS_MOVE_CAST(RedirectedHandler)(h))
  {
  }

  void operator()()
  {
    handler_();
  }

#if defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

  template <typename Arg, typename... Args>
  typename enable_if<
    !is_same<typename decay<Arg>::type, mrosasio::error_code>::value
  >::type
  operator()(ASIOMROS_MOVE_ARG(Arg) arg, ASIOMROS_MOVE_ARG(Args)... args)
  {
    handler_(ASIOMROS_MOVE_CAST(Arg)(arg),
        ASIOMROS_MOVE_CAST(Args)(args)...);
  }

  template <typename... Args>
  void operator()(const mrosasio::error_code& ec,
      ASIOMROS_MOVE_ARG(Args)... args)
  {
    ec_ = ec;
    handler_(ASIOMROS_MOVE_CAST(Args)(args)...);
  }

#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

  template <typename Arg>
  typename enable_if<
    !is_same<typename decay<Arg>::type, mrosasio::error_code>::value
  >::type
  operator()(ASIOMROS_MOVE_ARG(Arg) arg)
  {
    handler_(ASIOMROS_MOVE_CAST(Arg)(arg));
  }

  void operator()(const mrosasio::error_code& ec)
  {
    ec_ = ec;
    handler_();
  }

#define ASIOMROS_PRIVATE_REDIRECT_ERROR_DEF(n) \
  template <typename Arg, ASIOMROS_VARIADIC_TPARAMS(n)> \
  typename enable_if< \
    !is_same<typename decay<Arg>::type, mrosasio::error_code>::value \
  >::type \
  operator()(ASIOMROS_MOVE_ARG(Arg) arg, ASIOMROS_VARIADIC_MOVE_PARAMS(n)) \
  { \
    handler_(ASIOMROS_MOVE_CAST(Arg)(arg), \
        ASIOMROS_VARIADIC_MOVE_ARGS(n)); \
  } \
  \
  template <ASIOMROS_VARIADIC_TPARAMS(n)> \
  void operator()(const mrosasio::error_code& ec, \
      ASIOMROS_VARIADIC_MOVE_PARAMS(n)) \
  { \
    ec_ = ec; \
    handler_(ASIOMROS_VARIADIC_MOVE_ARGS(n)); \
  } \
  /**/
  ASIOMROS_VARIADIC_GENERATE(ASIOMROS_PRIVATE_REDIRECT_ERROR_DEF)
#undef ASIOMROS_PRIVATE_REDIRECT_ERROR_DEF

#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

//private:
  mrosasio::error_code& ec_;
  Handler handler_;
};

template <typename Handler>
inline asio_handler_allocate_is_deprecated
asio_handler_allocate(std::size_t size,
    redirect_error_handler<Handler>* this_handler)
{
#if defined(ASIOMROS_NO_DEPRECATED)
  mrosasio_handler_alloc_helpers::allocate(size, this_handler->handler_);
  return asio_handler_allocate_is_no_longer_used();
#else // defined(ASIOMROS_NO_DEPRECATED)
  return mrosasio_handler_alloc_helpers::allocate(
      size, this_handler->handler_);
#endif // defined(ASIOMROS_NO_DEPRECATED)
}

template <typename Handler>
inline asio_handler_deallocate_is_deprecated
asio_handler_deallocate(void* pointer, std::size_t size,
    redirect_error_handler<Handler>* this_handler)
{
  mrosasio_handler_alloc_helpers::deallocate(
      pointer, size, this_handler->handler_);
#if defined(ASIOMROS_NO_DEPRECATED)
  return asio_handler_deallocate_is_no_longer_used();
#endif // defined(ASIOMROS_NO_DEPRECATED)
}

template <typename Handler>
inline bool asio_handler_is_continuation(
    redirect_error_handler<Handler>* this_handler)
{
  return mrosasio_handler_cont_helpers::is_continuation(
        this_handler->handler_);
}

template <typename Function, typename Handler>
inline asio_handler_invoke_is_deprecated
asio_handler_invoke(Function& function,
    redirect_error_handler<Handler>* this_handler)
{
  mrosasio_handler_invoke_helpers::invoke(
      function, this_handler->handler_);
#if defined(ASIOMROS_NO_DEPRECATED)
  return asio_handler_invoke_is_no_longer_used();
#endif // defined(ASIOMROS_NO_DEPRECATED)
}

template <typename Function, typename Handler>
inline asio_handler_invoke_is_deprecated
asio_handler_invoke(const Function& function,
    redirect_error_handler<Handler>* this_handler)
{
  mrosasio_handler_invoke_helpers::invoke(
      function, this_handler->handler_);
#if defined(ASIOMROS_NO_DEPRECATED)
  return asio_handler_invoke_is_no_longer_used();
#endif // defined(ASIOMROS_NO_DEPRECATED)
}

template <typename Signature>
struct redirect_error_signature
{
  typedef Signature type;
};

#if defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

template <typename R, typename... Args>
struct redirect_error_signature<R(mrosasio::error_code, Args...)>
{
  typedef R type(Args...);
};

template <typename R, typename... Args>
struct redirect_error_signature<R(const mrosasio::error_code&, Args...)>
{
  typedef R type(Args...);
};

#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

template <typename R>
struct redirect_error_signature<R(mrosasio::error_code)>
{
  typedef R type();
};

template <typename R>
struct redirect_error_signature<R(const mrosasio::error_code&)>
{
  typedef R type();
};

#define ASIOMROS_PRIVATE_REDIRECT_ERROR_DEF(n) \
  template <typename R, ASIOMROS_VARIADIC_TPARAMS(n)> \
  struct redirect_error_signature< \
      R(mrosasio::error_code, ASIOMROS_VARIADIC_TARGS(n))> \
  { \
    typedef R type(ASIOMROS_VARIADIC_TARGS(n)); \
  }; \
  \
  template <typename R, ASIOMROS_VARIADIC_TPARAMS(n)> \
  struct redirect_error_signature< \
      R(const mrosasio::error_code&, ASIOMROS_VARIADIC_TARGS(n))> \
  { \
    typedef R type(ASIOMROS_VARIADIC_TARGS(n)); \
  }; \
  /**/
  ASIOMROS_VARIADIC_GENERATE(ASIOMROS_PRIVATE_REDIRECT_ERROR_DEF)
#undef ASIOMROS_PRIVATE_REDIRECT_ERROR_DEF

#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

} // namespace detail

#if !defined(GENERATING_DOCUMENTATION)

template <typename CompletionToken, typename Signature>
struct async_result<redirect_error_t<CompletionToken>, Signature>
{
  typedef typename async_result<CompletionToken,
    typename detail::redirect_error_signature<Signature>::type>
      ::return_type return_type;

  template <typename Initiation>
  struct init_wrapper
  {
    template <typename Init>
    init_wrapper(mrosasio::error_code& ec, ASIOMROS_MOVE_ARG(Init) init)
      : ec_(ec),
        initiation_(ASIOMROS_MOVE_CAST(Init)(init))
    {
    }

#if defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

    template <typename Handler, typename... Args>
    void operator()(
        ASIOMROS_MOVE_ARG(Handler) handler,
        ASIOMROS_MOVE_ARG(Args)... args)
    {
      ASIOMROS_MOVE_CAST(Initiation)(initiation_)(
          detail::redirect_error_handler<
            typename decay<Handler>::type>(
              ec_, ASIOMROS_MOVE_CAST(Handler)(handler)),
          ASIOMROS_MOVE_CAST(Args)(args)...);
    }

#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

    template <typename Handler>
    void operator()(
        ASIOMROS_MOVE_ARG(Handler) handler)
    {
      ASIOMROS_MOVE_CAST(Initiation)(initiation_)(
          detail::redirect_error_handler<
            typename decay<Handler>::type>(
              ec_, ASIOMROS_MOVE_CAST(Handler)(handler)));
    }

#define ASIOMROS_PRIVATE_INIT_WRAPPER_DEF(n) \
    template <typename Handler, ASIOMROS_VARIADIC_TPARAMS(n)> \
    void operator()( \
        ASIOMROS_MOVE_ARG(Handler) handler, \
        ASIOMROS_VARIADIC_MOVE_PARAMS(n)) \
    { \
      ASIOMROS_MOVE_CAST(Initiation)(initiation_)( \
          detail::redirect_error_handler< \
            typename decay<Handler>::type>( \
              ec_, ASIOMROS_MOVE_CAST(Handler)(handler)), \
          ASIOMROS_VARIADIC_MOVE_ARGS(n)); \
    } \
    /**/
    ASIOMROS_VARIADIC_GENERATE(ASIOMROS_PRIVATE_INIT_WRAPPER_DEF)
#undef ASIOMROS_PRIVATE_INIT_WRAPPER_DEF

#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

    mrosasio::error_code& ec_;
    Initiation initiation_;
  };

#if defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

  template <typename Initiation, typename RawCompletionToken, typename... Args>
  static return_type initiate(
      ASIOMROS_MOVE_ARG(Initiation) initiation,
      ASIOMROS_MOVE_ARG(RawCompletionToken) token,
      ASIOMROS_MOVE_ARG(Args)... args)
  {
    return async_initiate<CompletionToken,
      typename detail::redirect_error_signature<Signature>::type>(
        init_wrapper<typename decay<Initiation>::type>(
          token.ec_, ASIOMROS_MOVE_CAST(Initiation)(initiation)),
        token.token_, ASIOMROS_MOVE_CAST(Args)(args)...);
  }

#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

  template <typename Initiation, typename RawCompletionToken>
  static return_type initiate(
      ASIOMROS_MOVE_ARG(Initiation) initiation,
      ASIOMROS_MOVE_ARG(RawCompletionToken) token)
  {
    return async_initiate<CompletionToken,
      typename detail::redirect_error_signature<Signature>::type>(
        init_wrapper<typename decay<Initiation>::type>(
          token.ec_, ASIOMROS_MOVE_CAST(Initiation)(initiation)),
        token.token_);
  }

#define ASIOMROS_PRIVATE_INITIATE_DEF(n) \
  template <typename Initiation, typename RawCompletionToken, \
      ASIOMROS_VARIADIC_TPARAMS(n)> \
  static return_type initiate( \
      ASIOMROS_MOVE_ARG(Initiation) initiation, \
      ASIOMROS_MOVE_ARG(RawCompletionToken) token, \
      ASIOMROS_VARIADIC_MOVE_PARAMS(n)) \
  { \
    return async_initiate<CompletionToken, \
      typename detail::redirect_error_signature<Signature>::type>( \
        init_wrapper<typename decay<Initiation>::type>( \
          token.ec_, ASIOMROS_MOVE_CAST(Initiation)(initiation)), \
        token.token_, ASIOMROS_VARIADIC_MOVE_ARGS(n)); \
  } \
  /**/
  ASIOMROS_VARIADIC_GENERATE(ASIOMROS_PRIVATE_INITIATE_DEF)
#undef ASIOMROS_PRIVATE_INITIATE_DEF

#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
};

template <typename Handler, typename Executor>
struct associated_executor<detail::redirect_error_handler<Handler>, Executor>
  : detail::associated_executor_forwarding_base<Handler, Executor>
{
  typedef typename associated_executor<Handler, Executor>::type type;

  static type get(
      const detail::redirect_error_handler<Handler>& h,
      const Executor& ex = Executor()) ASIOMROS_NOEXCEPT
  {
    return associated_executor<Handler, Executor>::get(h.handler_, ex);
  }
};

template <typename Handler, typename Allocator>
struct associated_allocator<detail::redirect_error_handler<Handler>, Allocator>
{
  typedef typename associated_allocator<Handler, Allocator>::type type;

  static type get(
      const detail::redirect_error_handler<Handler>& h,
      const Allocator& a = Allocator()) ASIOMROS_NOEXCEPT
  {
    return associated_allocator<Handler, Allocator>::get(h.handler_, a);
  }
};

#endif // !defined(GENERATING_DOCUMENTATION)

} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_IMPL_REDIRECT_ERROR_HPP
