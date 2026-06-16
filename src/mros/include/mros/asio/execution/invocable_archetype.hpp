//
// execution/invocable_archetype.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_EXECUTION_INVOCABLE_ARCHETYPE_HPP
#define ASIOMROS_EXECUTION_INVOCABLE_ARCHETYPE_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/type_traits.hpp"
#include "mros/asio/detail/variadic_templates.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace execution {

/// An archetypal function object used for determining adherence to the
/// execution::executor concept.
struct invocable_archetype
{
#if !defined(GENERATING_DOCUMENTATION)
  // Necessary for compatibility with a C++03 implementation of result_of.
  typedef void result_type;
#endif // !defined(GENERATING_DOCUMENTATION)

#if defined(ASIOMROS_HAS_VARIADIC_TEMPLATES) \
  || defined(GENERATING_DOCUMENTATION)

  /// Function call operator.
  template <typename... Args>
  void operator()(ASIOMROS_MOVE_ARG(Args)...)
  {
  }

#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
      //   || defined(GENERATING_DOCUMENTATION)

  void operator()()
  {
  }

#define ASIOMROS_PRIVATE_INVOCABLE_ARCHETYPE_CALL_DEF(n) \
  template <ASIOMROS_VARIADIC_TPARAMS(n)> \
  void operator()(ASIOMROS_VARIADIC_UNNAMED_MOVE_PARAMS(n)) \
  { \
  } \
  /**/
  ASIOMROS_VARIADIC_GENERATE(ASIOMROS_PRIVATE_INVOCABLE_ARCHETYPE_CALL_DEF)
#undef ASIOMROS_PRIVATE_INVOCABLE_ARCHETYPE_CALL_DEF

#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
       //   || defined(GENERATING_DOCUMENTATION)
};

} // namespace execution
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_EXECUTION_INVOCABLE_ARCHETYPE_HPP

