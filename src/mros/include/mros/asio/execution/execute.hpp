//
// execution/execute.hpp
// ~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_EXECUTION_EXECUTE_HPP
#define ASIOMROS_EXECUTION_EXECUTE_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/type_traits.hpp"
#include "mros/asio/execution/detail/as_invocable.hpp"
#include "mros/asio/execution/detail/as_receiver.hpp"
#include "mros/asio/traits/execute_member.hpp"
#include "mros/asio/traits/execute_free.hpp"

#include "mros/asio/detail/push_options.hpp"

#if defined(GENERATING_DOCUMENTATION)

namespace mrosasio {
namespace execution {

/// A customisation point that executes a function on an executor.
/**
 * The name <tt>execution::execute</tt> denotes a customisation point object.
 *
 * For some subexpressions <tt>e</tt> and <tt>f</tt>, let <tt>E</tt> be a type
 * such that <tt>decltype((e))</tt> is <tt>E</tt> and let <tt>F</tt> be a type
 * such that <tt>decltype((f))</tt> is <tt>F</tt>. The expression
 * <tt>execution::execute(e, f)</tt> is ill-formed if <tt>F</tt> does not model
 * <tt>invocable</tt>, or if <tt>E</tt> does not model either <tt>executor</tt>
 * or <tt>sender</tt>. Otherwise, it is expression-equivalent to:
 *
 * @li <tt>e.execute(f)</tt>, if that expression is valid. If the function
 *   selected does not execute the function object <tt>f</tt> on the executor
 *   <tt>e</tt>, the program is ill-formed with no diagnostic required.
 *
 * @li Otherwise, <tt>execute(e, f)</tt>, if that expression is valid, with
 *   overload resolution performed in a context that includes the declaration
 *   <tt>void execute();</tt> and that does not include a declaration of
 *   <tt>execution::execute</tt>. If the function selected by overload
 *   resolution does not execute the function object <tt>f</tt> on the executor
 *   <tt>e</tt>, the program is ill-formed with no diagnostic required.
 */
inline constexpr unspecified execute = unspecified;

/// A type trait that determines whether a @c execute expression is well-formed.
/**
 * Class template @c can_execute is a trait that is derived from
 * @c true_type if the expression <tt>execution::execute(std::declval<T>(),
 * std::declval<F>())</tt> is well formed; otherwise @c false_type.
 */
template <typename T, typename F>
struct can_execute :
  integral_constant<bool, automatically_determined>
{
};

} // namespace execution
} // namespace mrosasio

#else // defined(GENERATING_DOCUMENTATION)

namespace mrosasio {
namespace execution {

template <typename T, typename R>
struct is_sender_to;

namespace detail {

template <typename S, typename R>
void submit_helper(ASIOMROS_MOVE_ARG(S) s, ASIOMROS_MOVE_ARG(R) r);

} // namespace detail
} // namespace execution
} // namespace mrosasio
namespace mrosasio_execution_execute_fn {

using mrosasio::conditional;
using mrosasio::decay;
using mrosasio::declval;
using mrosasio::enable_if;
using mrosasio::execution::detail::as_receiver;
using mrosasio::execution::detail::is_as_invocable;
using mrosasio::execution::is_sender_to;
using mrosasio::false_type;
using mrosasio::result_of;
using mrosasio::traits::execute_free;
using mrosasio::traits::execute_member;
using mrosasio::true_type;
using mrosasio::void_type;

void execute();

enum overload_type
{
  call_member,
  call_free,
  adapter,
  ill_formed
};

template <typename Impl, typename T, typename F, typename = void,
    typename = void, typename = void, typename = void, typename = void>
struct call_traits
{
  ASIOMROS_STATIC_CONSTEXPR(overload_type, overload = ill_formed);
};

template <typename Impl, typename T, typename F>
struct call_traits<Impl, T, void(F),
  typename enable_if<
    execute_member<typename Impl::template proxy<T>::type, F>::is_valid
  >::type> :
  execute_member<typename Impl::template proxy<T>::type, F>
{
  ASIOMROS_STATIC_CONSTEXPR(overload_type, overload = call_member);
};

template <typename Impl, typename T, typename F>
struct call_traits<Impl, T, void(F),
  typename enable_if<
    !execute_member<typename Impl::template proxy<T>, F>::is_valid
  >::type,
  typename enable_if<
    execute_free<T, F>::is_valid
  >::type> :
  execute_free<T, F>
{
  ASIOMROS_STATIC_CONSTEXPR(overload_type, overload = call_free);
};

template <typename Impl, typename T, typename F>
struct call_traits<Impl, T, void(F),
  typename enable_if<
    !execute_member<typename Impl::template proxy<T>::type, F>::is_valid
  >::type,
  typename enable_if<
    !execute_free<T, F>::is_valid
  >::type,
  typename void_type<
   typename result_of<typename decay<F>::type&()>::type
  >::type,
  typename enable_if<
    !is_as_invocable<typename decay<F>::type>::value
  >::type,
  typename enable_if<
    is_sender_to<T, as_receiver<typename decay<F>::type, T> >::value
  >::type>
{
  ASIOMROS_STATIC_CONSTEXPR(overload_type, overload = adapter);
  ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = true);
  ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept = false);
  typedef void result_type;
};

struct impl
{
  template <typename T>
  struct proxy
  {
#if defined(ASIOMROS_HAS_DEDUCED_EXECUTE_MEMBER_TRAIT)
    struct type
    {
      template <typename F>
      auto execute(ASIOMROS_MOVE_ARG(F) f)
        noexcept(
          noexcept(
            declval<typename conditional<true, T, F>::type>().execute(
              ASIOMROS_MOVE_CAST(F)(f))
          )
        )
        -> decltype(
          declval<typename conditional<true, T, F>::type>().execute(
            ASIOMROS_MOVE_CAST(F)(f))
        );
    };
#else // defined(ASIOMROS_HAS_DEDUCED_EXECUTE_MEMBER_TRAIT)
    typedef T type;
#endif // defined(ASIOMROS_HAS_DEDUCED_EXECUTE_MEMBER_TRAIT)
  };

  template <typename T, typename F>
  ASIOMROS_CONSTEXPR typename enable_if<
    call_traits<impl, T, void(F)>::overload == call_member,
    typename call_traits<impl, T, void(F)>::result_type
  >::type
  operator()(
      ASIOMROS_MOVE_ARG(T) t,
      ASIOMROS_MOVE_ARG(F) f) const
    ASIOMROS_NOEXCEPT_IF((
      call_traits<impl, T, void(F)>::is_noexcept))
  {
    return ASIOMROS_MOVE_CAST(T)(t).execute(ASIOMROS_MOVE_CAST(F)(f));
  }

  template <typename T, typename F>
  ASIOMROS_CONSTEXPR typename enable_if<
    call_traits<impl, T, void(F)>::overload == call_free,
    typename call_traits<impl, T, void(F)>::result_type
  >::type
  operator()(
      ASIOMROS_MOVE_ARG(T) t,
      ASIOMROS_MOVE_ARG(F) f) const
    ASIOMROS_NOEXCEPT_IF((
      call_traits<impl, T, void(F)>::is_noexcept))
  {
    return execute(ASIOMROS_MOVE_CAST(T)(t), ASIOMROS_MOVE_CAST(F)(f));
  }

  template <typename T, typename F>
  ASIOMROS_CONSTEXPR typename enable_if<
    call_traits<impl, T, void(F)>::overload == adapter,
    typename call_traits<impl, T, void(F)>::result_type
  >::type
  operator()(
      ASIOMROS_MOVE_ARG(T) t,
      ASIOMROS_MOVE_ARG(F) f) const
    ASIOMROS_NOEXCEPT_IF((
      call_traits<impl, T, void(F)>::is_noexcept))
  {
    return mrosasio::execution::detail::submit_helper(
        ASIOMROS_MOVE_CAST(T)(t),
        as_receiver<typename decay<F>::type, T>(
          ASIOMROS_MOVE_CAST(F)(f), 0));
  }
};

template <typename T = impl>
struct static_instance
{
  static const T instance;
};

template <typename T>
const T static_instance<T>::instance = {};

} // namespace mrosasio_execution_execute_fn
namespace mrosasio {
namespace execution {
namespace {

static ASIOMROS_CONSTEXPR const mrosasio_execution_execute_fn::impl&
  execute = mrosasio_execution_execute_fn::static_instance<>::instance;

} // namespace

typedef mrosasio_execution_execute_fn::impl execute_t;

template <typename T, typename F>
struct can_execute :
  integral_constant<bool,
    mrosasio_execution_execute_fn::call_traits<
      execute_t, T, void(F)>::overload !=
        mrosasio_execution_execute_fn::ill_formed>
{
};

#if defined(ASIOMROS_HAS_VARIABLE_TEMPLATES)

template <typename T, typename F>
constexpr bool can_execute_v = can_execute<T, F>::value;

#endif // defined(ASIOMROS_HAS_VARIABLE_TEMPLATES)

} // namespace execution
} // namespace mrosasio

#endif // defined(GENERATING_DOCUMENTATION)

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_EXECUTION_EXECUTE_HPP
