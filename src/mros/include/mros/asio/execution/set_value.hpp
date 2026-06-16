//
// execution/set_value.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_EXECUTION_SET_VALUE_HPP
#define ASIOMROS_EXECUTION_SET_VALUE_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/type_traits.hpp"
#include "mros/asio/detail/variadic_templates.hpp"
#include "mros/asio/traits/set_value_member.hpp"
#include "mros/asio/traits/set_value_free.hpp"

#include "mros/asio/detail/push_options.hpp"

#if defined(GENERATING_DOCUMENTATION)

namespace mrosasio {
namespace execution {

/// A customisation point that delivers a value to a receiver.
/**
 * The name <tt>execution::set_value</tt> denotes a customisation point object.
 * The expression <tt>execution::set_value(R, Vs...)</tt> for some
 * subexpressions <tt>R</tt> and <tt>Vs...</tt> is expression-equivalent to:
 *
 * @li <tt>R.set_value(Vs...)</tt>, if that expression is valid. If the
 *   function selected does not send the value(s) <tt>Vs...</tt> to the receiver
 *   <tt>R</tt>'s value channel, the program is ill-formed with no diagnostic
 *   required.
 *
 * @li Otherwise, <tt>set_value(R, Vs...)</tt>, if that expression is valid,
 *   with overload resolution performed in a context that includes the
 *   declaration <tt>void set_value();</tt> and that does not include a
 *   declaration of <tt>execution::set_value</tt>. If the function selected by
 *   overload resolution does not send the value(s) <tt>Vs...</tt> to the
 *   receiver <tt>R</tt>'s value channel, the program is ill-formed with no
 *   diagnostic required.
 *
 * @li Otherwise, <tt>execution::set_value(R, Vs...)</tt> is ill-formed.
 */
inline constexpr unspecified set_value = unspecified;

/// A type trait that determines whether a @c set_value expression is
/// well-formed.
/**
 * Class template @c can_set_value is a trait that is derived from
 * @c true_type if the expression <tt>execution::set_value(std::declval<R>(),
 * std::declval<Vs>()...)</tt> is well formed; otherwise @c false_type.
 */
template <typename R, typename... Vs>
struct can_set_value :
  integral_constant<bool, automatically_determined>
{
};

} // namespace execution
} // namespace mrosasio

#else // defined(GENERATING_DOCUMENTATION)

namespace mrosasio_execution_set_value_fn {

using mrosasio::decay;
using mrosasio::declval;
using mrosasio::enable_if;
using mrosasio::traits::set_value_free;
using mrosasio::traits::set_value_member;

void set_value();

enum overload_type
{
  call_member,
  call_free,
  ill_formed
};

template <typename R, typename Vs, typename = void, typename = void>
struct call_traits
{
  ASIOMROS_STATIC_CONSTEXPR(overload_type, overload = ill_formed);
  ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept = false);
  typedef void result_type;
};

template <typename R, typename Vs>
struct call_traits<R, Vs,
  typename enable_if<
    set_value_member<R, Vs>::is_valid
  >::type> :
  set_value_member<R, Vs>
{
  ASIOMROS_STATIC_CONSTEXPR(overload_type, overload = call_member);
};

template <typename R, typename Vs>
struct call_traits<R, Vs,
  typename enable_if<
    !set_value_member<R, Vs>::is_valid
  >::type,
  typename enable_if<
    set_value_free<R, Vs>::is_valid
  >::type> :
  set_value_free<R, Vs>
{
  ASIOMROS_STATIC_CONSTEXPR(overload_type, overload = call_free);
};

struct impl
{
#if defined(ASIOMROS_HAS_MOVE)

#if defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

  template <typename R, typename... Vs>
  ASIOMROS_CONSTEXPR typename enable_if<
    call_traits<R, void(Vs...)>::overload == call_member,
    typename call_traits<R, void(Vs...)>::result_type
  >::type
  operator()(R&& r, Vs&&... v) const
    ASIOMROS_NOEXCEPT_IF((
      call_traits<R, void(Vs...)>::is_noexcept))
  {
    return ASIOMROS_MOVE_CAST(R)(r).set_value(ASIOMROS_MOVE_CAST(Vs)(v)...);
  }

  template <typename R, typename... Vs>
  ASIOMROS_CONSTEXPR typename enable_if<
    call_traits<R, void(Vs...)>::overload == call_free,
    typename call_traits<R, void(Vs...)>::result_type
  >::type
  operator()(R&& r, Vs&&... v) const
    ASIOMROS_NOEXCEPT_IF((
      call_traits<R, void(Vs...)>::is_noexcept))
  {
    return set_value(ASIOMROS_MOVE_CAST(R)(r),
        ASIOMROS_MOVE_CAST(Vs)(v)...);
  }

#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

  template <typename R>
  ASIOMROS_CONSTEXPR typename enable_if<
    call_traits<R, void()>::overload == call_member,
    typename call_traits<R, void()>::result_type
  >::type
  operator()(R&& r) const
    ASIOMROS_NOEXCEPT_IF((
      call_traits<R, void()>::is_noexcept))
  {
    return ASIOMROS_MOVE_CAST(R)(r).set_value();
  }

  template <typename R>
  ASIOMROS_CONSTEXPR typename enable_if<
    call_traits<R, void()>::overload == call_free,
    typename call_traits<R, void()>::result_type
  >::type
  operator()(R&& r) const
    ASIOMROS_NOEXCEPT_IF((
      call_traits<R, void()>::is_noexcept))
  {
    return set_value(ASIOMROS_MOVE_CAST(R)(r));
  }

#define ASIOMROS_PRIVATE_SET_VALUE_CALL_DEF(n) \
  template <typename R, ASIOMROS_VARIADIC_TPARAMS(n)> \
  ASIOMROS_CONSTEXPR typename enable_if< \
    call_traits<R, \
      void(ASIOMROS_VARIADIC_TARGS(n))>::overload == call_member, \
    typename call_traits<R, void(ASIOMROS_VARIADIC_TARGS(n))>::result_type \
  >::type \
  operator()(R&& r, ASIOMROS_VARIADIC_MOVE_PARAMS(n)) const \
    ASIOMROS_NOEXCEPT_IF(( \
      call_traits<R, void(ASIOMROS_VARIADIC_TARGS(n))>::is_noexcept)) \
  { \
    return ASIOMROS_MOVE_CAST(R)(r).set_value( \
        ASIOMROS_VARIADIC_MOVE_ARGS(n)); \
  } \
  \
  template <typename R, ASIOMROS_VARIADIC_TPARAMS(n)> \
  ASIOMROS_CONSTEXPR typename enable_if< \
    call_traits<R, void(ASIOMROS_VARIADIC_TARGS(n))>::overload == call_free, \
    typename call_traits<R, void(ASIOMROS_VARIADIC_TARGS(n))>::result_type \
  >::type \
  operator()(R&& r, ASIOMROS_VARIADIC_MOVE_PARAMS(n)) const \
    ASIOMROS_NOEXCEPT_IF(( \
      call_traits<R, void(ASIOMROS_VARIADIC_TARGS(n))>::is_noexcept)) \
  { \
    return set_value(ASIOMROS_MOVE_CAST(R)(r), \
        ASIOMROS_VARIADIC_MOVE_ARGS(n)); \
  } \
  /**/
ASIOMROS_VARIADIC_GENERATE(ASIOMROS_PRIVATE_SET_VALUE_CALL_DEF)
#undef ASIOMROS_PRIVATE_SET_VALUE_CALL_DEF

#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

#else // defined(ASIOMROS_HAS_MOVE)

#if defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

  template <typename R, typename... Vs>
  ASIOMROS_CONSTEXPR typename enable_if<
    call_traits<R&, void(const Vs&...)>::overload == call_member,
    typename call_traits<R&, void(const Vs&...)>::result_type
  >::type
  operator()(R& r, const Vs&... v) const
    ASIOMROS_NOEXCEPT_IF((
      call_traits<R&, void(const Vs&...)>::is_noexcept))
  {
    return r.set_value(v...);
  }

  template <typename R, typename... Vs>
  ASIOMROS_CONSTEXPR typename enable_if<
    call_traits<const R&, void(const Vs&...)>::overload == call_member,
    typename call_traits<const R&, void(const Vs&...)>::result_type
  >::type
  operator()(const R& r, const Vs&... v) const
    ASIOMROS_NOEXCEPT_IF((
      call_traits<const R&, void(const Vs&...)>::is_noexcept))
  {
    return r.set_value(v...);
  }

  template <typename R, typename... Vs>
  ASIOMROS_CONSTEXPR typename enable_if<
    call_traits<R&, void(const Vs&...)>::overload == call_free,
    typename call_traits<R&, void(const Vs&...)>::result_type
  >::type
  operator()(R& r, const Vs&... v) const
    ASIOMROS_NOEXCEPT_IF((
      call_traits<R&, void(const Vs&...)>::is_noexcept))
  {
    return set_value(r, v...);
  }

  template <typename R, typename... Vs>
  ASIOMROS_CONSTEXPR typename enable_if<
    call_traits<const R&, void(const Vs&...)>::overload == call_free,
    typename call_traits<const R&, void(const Vs&...)>::result_type
  >::type
  operator()(const R& r, const Vs&... v) const
    ASIOMROS_NOEXCEPT_IF((
      call_traits<const R&, void(const Vs&...)>::is_noexcept))
  {
    return set_value(r, v...);
  }

#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

  template <typename R>
  ASIOMROS_CONSTEXPR typename enable_if<
    call_traits<R&, void()>::overload == call_member,
    typename call_traits<R&, void()>::result_type
  >::type
  operator()(R& r) const
    ASIOMROS_NOEXCEPT_IF((
      call_traits<R&, void()>::is_noexcept))
  {
    return r.set_value();
  }

  template <typename R>
  ASIOMROS_CONSTEXPR typename enable_if<
    call_traits<const R&, void()>::overload == call_member,
    typename call_traits<const R&, void()>::result_type
  >::type
  operator()(const R& r) const
    ASIOMROS_NOEXCEPT_IF((
      call_traits<const R&, void()>::is_noexcept))
  {
    return r.set_value();
  }

  template <typename R>
  ASIOMROS_CONSTEXPR typename enable_if<
    call_traits<R&, void()>::overload == call_free,
    typename call_traits<R&, void()>::result_type
  >::type
  operator()(R& r) const
    ASIOMROS_NOEXCEPT_IF((
      call_traits<R&, void()>::is_noexcept))
  {
    return set_value(r);
  }

  template <typename R>
  ASIOMROS_CONSTEXPR typename enable_if<
    call_traits<const R&, void()>::overload == call_free,
    typename call_traits<const R&, void()>::result_type
  >::type
  operator()(const R& r) const
    ASIOMROS_NOEXCEPT_IF((
      call_traits<const R&, void()>::is_noexcept))
  {
    return set_value(r);
  }

#define ASIOMROS_PRIVATE_SET_VALUE_CALL_DEF(n) \
  template <typename R, ASIOMROS_VARIADIC_TPARAMS(n)> \
  ASIOMROS_CONSTEXPR typename enable_if< \
    call_traits<R&, \
      void(ASIOMROS_VARIADIC_TARGS(n))>::overload == call_member, \
    typename call_traits<R&, void(ASIOMROS_VARIADIC_TARGS(n))>::result_type \
  >::type \
  operator()(R& r, ASIOMROS_VARIADIC_MOVE_PARAMS(n)) const \
    ASIOMROS_NOEXCEPT_IF(( \
      call_traits<R&, void(ASIOMROS_VARIADIC_TARGS(n))>::is_noexcept)) \
  { \
    return r.set_value(ASIOMROS_VARIADIC_MOVE_ARGS(n)); \
  } \
  \
  template <typename R, ASIOMROS_VARIADIC_TPARAMS(n)> \
  ASIOMROS_CONSTEXPR typename enable_if< \
    call_traits<const R&, \
      void(ASIOMROS_VARIADIC_TARGS(n))>::overload == call_member, \
    typename call_traits<const R&, \
      void(ASIOMROS_VARIADIC_TARGS(n))>::result_type \
  >::type \
  operator()(const R& r, ASIOMROS_VARIADIC_MOVE_PARAMS(n)) const \
    ASIOMROS_NOEXCEPT_IF(( \
      call_traits<const R&, void(ASIOMROS_VARIADIC_TARGS(n))>::is_noexcept)) \
  { \
    return r.set_value(ASIOMROS_VARIADIC_MOVE_ARGS(n)); \
  } \
  \
  template <typename R, ASIOMROS_VARIADIC_TPARAMS(n)> \
  ASIOMROS_CONSTEXPR typename enable_if< \
    call_traits<R&, \
      void(ASIOMROS_VARIADIC_TARGS(n))>::overload == call_free, \
    typename call_traits<R&, void(ASIOMROS_VARIADIC_TARGS(n))>::result_type \
  >::type \
  operator()(R& r, ASIOMROS_VARIADIC_MOVE_PARAMS(n)) const \
    ASIOMROS_NOEXCEPT_IF(( \
      call_traits<R&, void(ASIOMROS_VARIADIC_TARGS(n))>::is_noexcept)) \
  { \
    return set_value(r, ASIOMROS_VARIADIC_MOVE_ARGS(n)); \
  } \
  \
  template <typename R, ASIOMROS_VARIADIC_TPARAMS(n)> \
  ASIOMROS_CONSTEXPR typename enable_if< \
    call_traits<const R&, \
      void(ASIOMROS_VARIADIC_TARGS(n))>::overload == call_free, \
    typename call_traits<const R&, \
      void(ASIOMROS_VARIADIC_TARGS(n))>::result_type \
  >::type \
  operator()(const R& r, ASIOMROS_VARIADIC_MOVE_PARAMS(n)) const \
    ASIOMROS_NOEXCEPT_IF(( \
      call_traits<const R&, void(ASIOMROS_VARIADIC_TARGS(n))>::is_noexcept)) \
  { \
    return set_value(r, ASIOMROS_VARIADIC_MOVE_ARGS(n)); \
  } \
  /**/
ASIOMROS_VARIADIC_GENERATE(ASIOMROS_PRIVATE_SET_VALUE_CALL_DEF)
#undef ASIOMROS_PRIVATE_SET_VALUE_CALL_DEF

#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

#endif // defined(ASIOMROS_HAS_MOVE)
};

template <typename T = impl>
struct static_instance
{
  static const T instance;
};

template <typename T>
const T static_instance<T>::instance = {};

} // namespace mrosasio_execution_set_value_fn
namespace mrosasio {
namespace execution {
namespace {

static ASIOMROS_CONSTEXPR const mrosasio_execution_set_value_fn::impl&
  set_value = mrosasio_execution_set_value_fn::static_instance<>::instance;

} // namespace

#if defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

template <typename R, typename... Vs>
struct can_set_value :
  integral_constant<bool,
    mrosasio_execution_set_value_fn::call_traits<R, void(Vs...)>::overload !=
      mrosasio_execution_set_value_fn::ill_formed>
{
};

#if defined(ASIOMROS_HAS_VARIABLE_TEMPLATES)

template <typename R, typename... Vs>
constexpr bool can_set_value_v = can_set_value<R, Vs...>::value;

#endif // defined(ASIOMROS_HAS_VARIABLE_TEMPLATES)

template <typename R, typename... Vs>
struct is_nothrow_set_value :
  integral_constant<bool,
    mrosasio_execution_set_value_fn::call_traits<R, void(Vs...)>::is_noexcept>
{
};

#if defined(ASIOMROS_HAS_VARIABLE_TEMPLATES)

template <typename R, typename... Vs>
constexpr bool is_nothrow_set_value_v
  = is_nothrow_set_value<R, Vs...>::value;

#endif // defined(ASIOMROS_HAS_VARIABLE_TEMPLATES)

#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

template <typename R, typename = void,
    typename = void, typename = void, typename = void, typename = void,
    typename = void, typename = void, typename = void, typename = void>
struct can_set_value;

template <typename R, typename = void,
    typename = void, typename = void, typename = void, typename = void,
    typename = void, typename = void, typename = void, typename = void>
struct is_nothrow_set_value;

template <typename R>
struct can_set_value<R> :
  integral_constant<bool,
    mrosasio_execution_set_value_fn::call_traits<R, void()>::overload !=
      mrosasio_execution_set_value_fn::ill_formed>
{
};

template <typename R>
struct is_nothrow_set_value<R> :
  integral_constant<bool,
    mrosasio_execution_set_value_fn::call_traits<R, void()>::is_noexcept>
{
};

#define ASIOMROS_PRIVATE_SET_VALUE_TRAITS_DEF(n) \
  template <typename R, ASIOMROS_VARIADIC_TPARAMS(n)> \
  struct can_set_value<R, ASIOMROS_VARIADIC_TARGS(n)> : \
    integral_constant<bool, \
      mrosasio_execution_set_value_fn::call_traits<R, \
        void(ASIOMROS_VARIADIC_TARGS(n))>::overload != \
          mrosasio_execution_set_value_fn::ill_formed> \
  { \
  }; \
  \
  template <typename R, ASIOMROS_VARIADIC_TPARAMS(n)> \
  struct is_nothrow_set_value<R, ASIOMROS_VARIADIC_TARGS(n)> : \
    integral_constant<bool, \
      mrosasio_execution_set_value_fn::call_traits<R, \
        void(ASIOMROS_VARIADIC_TARGS(n))>::is_noexcept> \
  { \
  }; \
  /**/
ASIOMROS_VARIADIC_GENERATE(ASIOMROS_PRIVATE_SET_VALUE_TRAITS_DEF)
#undef ASIOMROS_PRIVATE_SET_VALUE_TRAITS_DEF

#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

} // namespace execution
} // namespace mrosasio

#endif // defined(GENERATING_DOCUMENTATION)

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_EXECUTION_SET_VALUE_HPP
