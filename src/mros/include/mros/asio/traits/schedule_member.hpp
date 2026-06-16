//
// traits/schedule_member.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_TRAITS_SCHEDULE_MEMBER_HPP
#define ASIOMROS_TRAITS_SCHEDULE_MEMBER_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/type_traits.hpp"

#if defined(ASIOMROS_HAS_DECLTYPE) \
  && defined(ASIOMROS_HAS_NOEXCEPT) \
  && defined(ASIOMROS_HAS_WORKING_EXPRESSION_SFINAE)
# define ASIOMROS_HAS_DEDUCED_SCHEDULE_MEMBER_TRAIT 1
#endif // defined(ASIOMROS_HAS_DECLTYPE)
       //   && defined(ASIOMROS_HAS_NOEXCEPT)
       //   && defined(ASIOMROS_HAS_WORKING_EXPRESSION_SFINAE)

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace traits {

template <typename T, typename = void>
struct schedule_member_default;

template <typename T, typename = void>
struct schedule_member;

} // namespace traits
namespace detail {

struct no_schedule_member
{
  ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = false);
  ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept = false);
};

#if defined(ASIOMROS_HAS_DEDUCED_SCHEDULE_MEMBER_TRAIT)

template <typename T, typename = void>
struct schedule_member_trait : no_schedule_member
{
};

template <typename T>
struct schedule_member_trait<T,
  typename void_type<
    decltype(declval<T>().schedule())
  >::type>
{
  ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = true);

  using result_type = decltype(declval<T>().schedule());

  ASIOMROS_STATIC_CONSTEXPR(bool,
    is_noexcept = noexcept(declval<T>().schedule()));
};

#else // defined(ASIOMROS_HAS_DEDUCED_SCHEDULE_MEMBER_TRAIT)

template <typename T, typename = void>
struct schedule_member_trait :
  conditional<
    is_same<T, typename remove_reference<T>::type>::value,
    typename conditional<
      is_same<T, typename add_const<T>::type>::value,
      no_schedule_member,
      traits::schedule_member<typename add_const<T>::type>
    >::type,
    traits::schedule_member<typename remove_reference<T>::type>
  >::type
{
};

#endif // defined(ASIOMROS_HAS_DEDUCED_SCHEDULE_MEMBER_TRAIT)

} // namespace detail
namespace traits {

template <typename T, typename>
struct schedule_member_default :
  detail::schedule_member_trait<T>
{
};

template <typename T, typename>
struct schedule_member :
  schedule_member_default<T>
{
};

} // namespace traits
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_TRAITS_SCHEDULE_MEMBER_HPP
