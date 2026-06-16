//
// async_result.hpp
// ~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_ASYNC_RESULT_HPP
#define ASIOMROS_ASYNC_RESULT_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/type_traits.hpp"
#include "mros/asio/detail/variadic_templates.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {

#if defined(ASIOMROS_HAS_CONCEPTS) \
  && defined(ASIOMROS_HAS_VARIADIC_TEMPLATES) \
  && defined(ASIOMROS_HAS_DECLTYPE)

namespace detail {

template <typename T>
struct is_completion_signature : false_type
{
};

template <typename R, typename... Args>
struct is_completion_signature<R(Args...)> : true_type
{
};

template <typename T, typename... Args>
ASIOMROS_CONCEPT callable_with = requires(T t, Args&&... args)
{
  t(static_cast<Args&&>(args)...);
};

template <typename T, typename Signature>
struct is_completion_handler_for : false_type
{
};

template <typename T, typename R, typename... Args>
struct is_completion_handler_for<T, R(Args...)>
  : integral_constant<bool, (callable_with<T, Args...>)>
{
};

} // namespace detail

template <typename T>
ASIOMROS_CONCEPT completion_signature =
  detail::is_completion_signature<T>::value;

#define ASIOMROS_COMPLETION_SIGNATURE \
  ::mrosasio::completion_signature

template <typename T, typename Signature>
ASIOMROS_CONCEPT completion_handler_for =
  detail::is_completion_signature<Signature>::value
    && detail::is_completion_handler_for<T, Signature>::value;

#define ASIOMROS_COMPLETION_HANDLER_FOR(s) \
  ::mrosasio::completion_handler_for<s>

#else // defined(ASIOMROS_HAS_CONCEPTS)
      //   && defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
      //   && defined(ASIOMROS_HAS_DECLTYPE)

#define ASIOMROS_COMPLETION_SIGNATURE typename
#define ASIOMROS_COMPLETION_HANDLER_FOR(s) typename

#endif // defined(ASIOMROS_HAS_CONCEPTS)
       //   && defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
       //   && defined(ASIOMROS_HAS_DECLTYPE)

/// An interface for customising the behaviour of an initiating function.
/**
 * The async_result traits class is used for determining:
 *
 * @li the concrete completion handler type to be called at the end of the
 * asynchronous operation;
 *
 * @li the initiating function return type; and
 *
 * @li how the return value of the initiating function is obtained.
 *
 * The trait allows the handler and return types to be determined at the point
 * where the specific completion handler signature is known.
 *
 * This template may be specialised for user-defined completion token types.
 * The primary template assumes that the CompletionToken is the completion
 * handler.
 */
template <typename CompletionToken, ASIOMROS_COMPLETION_SIGNATURE Signature>
class async_result
{
public:
  /// The concrete completion handler type for the specific signature.
  typedef CompletionToken completion_handler_type;

  /// The return type of the initiating function.
  typedef void return_type;

  /// Construct an async result from a given handler.
  /**
   * When using a specalised async_result, the constructor has an opportunity
   * to initialise some state associated with the completion handler, which is
   * then returned from the initiating function.
   */
  explicit async_result(completion_handler_type& h)
  {
    (void)h;
  }

  /// Obtain the value to be returned from the initiating function.
  return_type get()
  {
  }

#if defined(GENERATING_DOCUMENTATION)

  /// Initiate the asynchronous operation that will produce the result, and
  /// obtain the value to be returned from the initiating function.
  template <typename Initiation, typename RawCompletionToken, typename... Args>
  static return_type initiate(
      ASIOMROS_MOVE_ARG(Initiation) initiation,
      ASIOMROS_MOVE_ARG(RawCompletionToken) token,
      ASIOMROS_MOVE_ARG(Args)... args);

#elif defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

  template <typename Initiation,
      ASIOMROS_COMPLETION_HANDLER_FOR(Signature) RawCompletionToken,
      typename... Args>
  static return_type initiate(
      ASIOMROS_MOVE_ARG(Initiation) initiation,
      ASIOMROS_MOVE_ARG(RawCompletionToken) token,
      ASIOMROS_MOVE_ARG(Args)... args)
  {
    ASIOMROS_MOVE_CAST(Initiation)(initiation)(
        ASIOMROS_MOVE_CAST(RawCompletionToken)(token),
        ASIOMROS_MOVE_CAST(Args)(args)...);
  }

#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

  template <typename Initiation,
      ASIOMROS_COMPLETION_HANDLER_FOR(Signature) RawCompletionToken>
  static return_type initiate(
      ASIOMROS_MOVE_ARG(Initiation) initiation,
      ASIOMROS_MOVE_ARG(RawCompletionToken) token)
  {
    ASIOMROS_MOVE_CAST(Initiation)(initiation)(
        ASIOMROS_MOVE_CAST(RawCompletionToken)(token));
  }

#define ASIOMROS_PRIVATE_INITIATE_DEF(n) \
  template <typename Initiation, \
      ASIOMROS_COMPLETION_HANDLER_FOR(Signature) RawCompletionToken, \
      ASIOMROS_VARIADIC_TPARAMS(n)> \
  static return_type initiate( \
      ASIOMROS_MOVE_ARG(Initiation) initiation, \
      ASIOMROS_MOVE_ARG(RawCompletionToken) token, \
      ASIOMROS_VARIADIC_MOVE_PARAMS(n)) \
  { \
    ASIOMROS_MOVE_CAST(Initiation)(initiation)( \
        ASIOMROS_MOVE_CAST(RawCompletionToken)(token), \
        ASIOMROS_VARIADIC_MOVE_ARGS(n)); \
  } \
  /**/
  ASIOMROS_VARIADIC_GENERATE(ASIOMROS_PRIVATE_INITIATE_DEF)
#undef ASIOMROS_PRIVATE_INITIATE_DEF

#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

private:
  async_result(const async_result&) ASIOMROS_DELETED;
  async_result& operator=(const async_result&) ASIOMROS_DELETED;
};

#if !defined(GENERATING_DOCUMENTATION)

template <ASIOMROS_COMPLETION_SIGNATURE Signature>
class async_result<void, Signature>
{
  // Empty.
};

#endif // !defined(GENERATING_DOCUMENTATION)

/// Helper template to deduce the handler type from a CompletionToken, capture
/// a local copy of the handler, and then create an async_result for the
/// handler.
template <typename CompletionToken, ASIOMROS_COMPLETION_SIGNATURE Signature>
struct async_completion
{
  /// The real handler type to be used for the asynchronous operation.
  typedef typename mrosasio::async_result<
    typename decay<CompletionToken>::type,
      Signature>::completion_handler_type completion_handler_type;

#if defined(ASIOMROS_HAS_MOVE) || defined(GENERATING_DOCUMENTATION)
  /// Constructor.
  /**
   * The constructor creates the concrete completion handler and makes the link
   * between the handler and the asynchronous result.
   */
  explicit async_completion(CompletionToken& token)
    : completion_handler(static_cast<typename conditional<
        is_same<CompletionToken, completion_handler_type>::value,
        completion_handler_type&, CompletionToken&&>::type>(token)),
      result(completion_handler)
  {
  }
#else // defined(ASIOMROS_HAS_MOVE) || defined(GENERATING_DOCUMENTATION)
  explicit async_completion(typename decay<CompletionToken>::type& token)
    : completion_handler(token),
      result(completion_handler)
  {
  }

  explicit async_completion(const typename decay<CompletionToken>::type& token)
    : completion_handler(token),
      result(completion_handler)
  {
  }
#endif // defined(ASIOMROS_HAS_MOVE) || defined(GENERATING_DOCUMENTATION)

  /// A copy of, or reference to, a real handler object.
#if defined(ASIOMROS_HAS_MOVE) || defined(GENERATING_DOCUMENTATION)
  typename conditional<
    is_same<CompletionToken, completion_handler_type>::value,
    completion_handler_type&, completion_handler_type>::type completion_handler;
#else // defined(ASIOMROS_HAS_MOVE) || defined(GENERATING_DOCUMENTATION)
  completion_handler_type completion_handler;
#endif // defined(ASIOMROS_HAS_MOVE) || defined(GENERATING_DOCUMENTATION)

  /// The result of the asynchronous operation's initiating function.
  async_result<typename decay<CompletionToken>::type, Signature> result;
};

namespace detail {

template <typename CompletionToken, typename Signature>
struct async_result_helper
  : async_result<typename decay<CompletionToken>::type, Signature>
{
};

struct async_result_memfns_base
{
  void initiate();
};

template <typename T>
struct async_result_memfns_derived
  : T, async_result_memfns_base
{
};

template <typename T, T>
struct async_result_memfns_check
{
};

template <typename>
char (&async_result_initiate_memfn_helper(...))[2];

template <typename T>
char async_result_initiate_memfn_helper(
    async_result_memfns_check<
      void (async_result_memfns_base::*)(),
      &async_result_memfns_derived<T>::initiate>*);

template <typename CompletionToken, typename Signature>
struct async_result_has_initiate_memfn
  : integral_constant<bool, sizeof(async_result_initiate_memfn_helper<
      async_result<typename decay<CompletionToken>::type, Signature>
    >(0)) != 1>
{
};

} // namespace detail

#if defined(GENERATING_DOCUMENTATION)
# define ASIOMROS_INITFN_RESULT_TYPE(ct, sig) \
  void_or_deduced
#elif defined(_MSC_VER) && (_MSC_VER < 1500)
# define ASIOMROS_INITFN_RESULT_TYPE(ct, sig) \
  typename ::mrosasio::detail::async_result_helper< \
    ct, sig>::return_type
#define ASIOMROS_HANDLER_TYPE(ct, sig) \
  typename ::mrosasio::detail::async_result_helper< \
    ct, sig>::completion_handler_type
#else
# define ASIOMROS_INITFN_RESULT_TYPE(ct, sig) \
  typename ::mrosasio::async_result< \
    typename ::mrosasio::decay<ct>::type, sig>::return_type
#define ASIOMROS_HANDLER_TYPE(ct, sig) \
  typename ::mrosasio::async_result< \
    typename ::mrosasio::decay<ct>::type, sig>::completion_handler_type
#endif

#if defined(GENERATING_DOCUMENTATION)
# define ASIOMROS_INITFN_AUTO_RESULT_TYPE(ct, sig) \
  auto
#elif defined(ASIOMROS_HAS_RETURN_TYPE_DEDUCTION)
# define ASIOMROS_INITFN_AUTO_RESULT_TYPE(ct, sig) \
  auto
#else
# define ASIOMROS_INITFN_AUTO_RESULT_TYPE(ct, sig) \
  ASIOMROS_INITFN_RESULT_TYPE(ct, sig)
#endif

#if defined(GENERATING_DOCUMENTATION)
# define ASIOMROS_INITFN_DEDUCED_RESULT_TYPE(ct, sig, expr) \
  void_or_deduced
#elif defined(ASIOMROS_HAS_DECLTYPE)
# define ASIOMROS_INITFN_DEDUCED_RESULT_TYPE(ct, sig, expr) \
  decltype expr
#else
# define ASIOMROS_INITFN_DEDUCED_RESULT_TYPE(ct, sig, expr) \
  ASIOMROS_INITFN_RESULT_TYPE(ct, sig)
#endif

#if defined(GENERATING_DOCUMENTATION)

template <typename CompletionToken,
    completion_signature Signature,
    typename Initiation, typename... Args>
void_or_deduced async_initiate(
    ASIOMROS_MOVE_ARG(Initiation) initiation,
    ASIOMROS_NONDEDUCED_MOVE_ARG(CompletionToken),
    ASIOMROS_MOVE_ARG(Args)... args);

#elif defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

template <typename CompletionToken,
    ASIOMROS_COMPLETION_SIGNATURE Signature,
    typename Initiation, typename... Args>
inline typename constraint<
    detail::async_result_has_initiate_memfn<CompletionToken, Signature>::value,
    ASIOMROS_INITFN_DEDUCED_RESULT_TYPE(CompletionToken, Signature,
      (async_result<typename decay<CompletionToken>::type,
        Signature>::initiate(declval<ASIOMROS_MOVE_ARG(Initiation)>(),
          declval<ASIOMROS_MOVE_ARG(CompletionToken)>(),
          declval<ASIOMROS_MOVE_ARG(Args)>()...)))>::type
async_initiate(ASIOMROS_MOVE_ARG(Initiation) initiation,
    ASIOMROS_NONDEDUCED_MOVE_ARG(CompletionToken) token,
    ASIOMROS_MOVE_ARG(Args)... args)
{
  return async_result<typename decay<CompletionToken>::type,
    Signature>::initiate(ASIOMROS_MOVE_CAST(Initiation)(initiation),
      ASIOMROS_MOVE_CAST(CompletionToken)(token),
      ASIOMROS_MOVE_CAST(Args)(args)...);
}

template <typename CompletionToken,
    ASIOMROS_COMPLETION_SIGNATURE Signature,
    typename Initiation, typename... Args>
inline typename constraint<
    !detail::async_result_has_initiate_memfn<CompletionToken, Signature>::value,
    ASIOMROS_INITFN_RESULT_TYPE(CompletionToken, Signature)>::type
async_initiate(ASIOMROS_MOVE_ARG(Initiation) initiation,
    ASIOMROS_NONDEDUCED_MOVE_ARG(CompletionToken) token,
    ASIOMROS_MOVE_ARG(Args)... args)
{
  async_completion<CompletionToken, Signature> completion(token);

  ASIOMROS_MOVE_CAST(Initiation)(initiation)(
      ASIOMROS_MOVE_CAST(ASIOMROS_HANDLER_TYPE(CompletionToken,
        Signature))(completion.completion_handler),
      ASIOMROS_MOVE_CAST(Args)(args)...);

  return completion.result.get();
}

#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

template <typename CompletionToken,
    ASIOMROS_COMPLETION_SIGNATURE Signature,
    typename Initiation>
inline typename constraint<
    detail::async_result_has_initiate_memfn<CompletionToken, Signature>::value,
    ASIOMROS_INITFN_DEDUCED_RESULT_TYPE(CompletionToken, Signature,
      (async_result<typename decay<CompletionToken>::type,
        Signature>::initiate(declval<ASIOMROS_MOVE_ARG(Initiation)>(),
          declval<ASIOMROS_MOVE_ARG(CompletionToken)>())))>::type
async_initiate(ASIOMROS_MOVE_ARG(Initiation) initiation,
    ASIOMROS_NONDEDUCED_MOVE_ARG(CompletionToken) token)
{
  return async_result<typename decay<CompletionToken>::type,
    Signature>::initiate(ASIOMROS_MOVE_CAST(Initiation)(initiation),
      ASIOMROS_MOVE_CAST(CompletionToken)(token));
}

template <typename CompletionToken,
    ASIOMROS_COMPLETION_SIGNATURE Signature,
    typename Initiation>
inline typename constraint<
    !detail::async_result_has_initiate_memfn<CompletionToken, Signature>::value,
    ASIOMROS_INITFN_RESULT_TYPE(CompletionToken, Signature)>::type
async_initiate(ASIOMROS_MOVE_ARG(Initiation) initiation,
    ASIOMROS_NONDEDUCED_MOVE_ARG(CompletionToken) token)
{
  async_completion<CompletionToken, Signature> completion(token);

  ASIOMROS_MOVE_CAST(Initiation)(initiation)(
      ASIOMROS_MOVE_CAST(ASIOMROS_HANDLER_TYPE(CompletionToken,
        Signature))(completion.completion_handler));

  return completion.result.get();
}

#define ASIOMROS_PRIVATE_INITIATE_DEF(n) \
  template <typename CompletionToken, \
      ASIOMROS_COMPLETION_SIGNATURE Signature, \
      typename Initiation, ASIOMROS_VARIADIC_TPARAMS(n)> \
  inline typename constraint< \
      detail::async_result_has_initiate_memfn< \
        CompletionToken, Signature>::value, \
      ASIOMROS_INITFN_DEDUCED_RESULT_TYPE(CompletionToken, Signature, \
        (async_result<typename decay<CompletionToken>::type, \
          Signature>::initiate(declval<ASIOMROS_MOVE_ARG(Initiation)>(), \
            declval<ASIOMROS_MOVE_ARG(CompletionToken)>(), \
            ASIOMROS_VARIADIC_MOVE_DECLVAL(n))))>::type \
  async_initiate(ASIOMROS_MOVE_ARG(Initiation) initiation, \
      ASIOMROS_NONDEDUCED_MOVE_ARG(CompletionToken) token, \
      ASIOMROS_VARIADIC_MOVE_PARAMS(n)) \
  { \
    return async_result<typename decay<CompletionToken>::type, \
      Signature>::initiate(ASIOMROS_MOVE_CAST(Initiation)(initiation), \
        ASIOMROS_MOVE_CAST(CompletionToken)(token), \
        ASIOMROS_VARIADIC_MOVE_ARGS(n)); \
  } \
  \
  template <typename CompletionToken, \
      ASIOMROS_COMPLETION_SIGNATURE Signature, \
      typename Initiation, ASIOMROS_VARIADIC_TPARAMS(n)> \
  inline typename constraint< \
      !detail::async_result_has_initiate_memfn< \
        CompletionToken, Signature>::value, \
      ASIOMROS_INITFN_RESULT_TYPE(CompletionToken, Signature)>::type \
  async_initiate(ASIOMROS_MOVE_ARG(Initiation) initiation, \
      ASIOMROS_NONDEDUCED_MOVE_ARG(CompletionToken) token, \
      ASIOMROS_VARIADIC_MOVE_PARAMS(n)) \
  { \
    async_completion<CompletionToken, Signature> completion(token); \
  \
    ASIOMROS_MOVE_CAST(Initiation)(initiation)( \
        ASIOMROS_MOVE_CAST(ASIOMROS_HANDLER_TYPE(CompletionToken, \
          Signature))(completion.completion_handler), \
        ASIOMROS_VARIADIC_MOVE_ARGS(n)); \
  \
    return completion.result.get(); \
  } \
  /**/
  ASIOMROS_VARIADIC_GENERATE(ASIOMROS_PRIVATE_INITIATE_DEF)
#undef ASIOMROS_PRIVATE_INITIATE_DEF

#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

#if defined(ASIOMROS_HAS_CONCEPTS) \
  && defined(ASIOMROS_HAS_VARIADIC_TEMPLATES) \
  && defined(ASIOMROS_HAS_DECLTYPE)

namespace detail {

template <typename Signature>
struct initiation_archetype
{
  template <completion_handler_for<Signature> CompletionHandler>
  void operator()(CompletionHandler&&) const
  {
  }
};

} // namespace detail

template <typename T, typename Signature>
ASIOMROS_CONCEPT completion_token_for =
  detail::is_completion_signature<Signature>::value
  &&
  requires(T&& t)
  {
    async_initiate<T, Signature>(detail::initiation_archetype<Signature>{}, t);
  };

#define ASIOMROS_COMPLETION_TOKEN_FOR(s) \
  ::mrosasio::completion_token_for<s>

#else // defined(ASIOMROS_HAS_CONCEPTS)
      //   && defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
      //   && defined(ASIOMROS_HAS_DECLTYPE)

#define ASIOMROS_COMPLETION_TOKEN_FOR(s) typename

#endif // defined(ASIOMROS_HAS_CONCEPTS)
       //   && defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
       //   && defined(ASIOMROS_HAS_DECLTYPE)

namespace detail {

template <typename T, typename = void>
struct default_completion_token_impl
{
  typedef void type;
};

template <typename T>
struct default_completion_token_impl<T,
  typename void_type<typename T::default_completion_token_type>::type>
{
  typedef typename T::default_completion_token_type type;
};

} // namespace detail

#if defined(GENERATING_DOCUMENTATION)

/// Traits type used to determine the default completion token type associated
/// with a type (such as an executor).
/**
 * A program may specialise this traits type if the @c T template parameter in
 * the specialisation is a user-defined type.
 *
 * Specialisations of this trait may provide a nested typedef @c type, which is
 * a default-constructible completion token type.
 */
template <typename T>
struct default_completion_token
{
  /// If @c T has a nested type @c default_completion_token_type,
  /// <tt>T::default_completion_token_type</tt>. Otherwise the typedef @c type
  /// is not defined.
  typedef see_below type;
};
#else
template <typename T>
struct default_completion_token
  : detail::default_completion_token_impl<T>
{
};
#endif

#if defined(ASIOMROS_HAS_ALIAS_TEMPLATES)

template <typename T>
using default_completion_token_t = typename default_completion_token<T>::type;

#endif // defined(ASIOMROS_HAS_ALIAS_TEMPLATES)

#if defined(ASIOMROS_HAS_DEFAULT_FUNCTION_TEMPLATE_ARGUMENTS)

#define ASIOMROS_DEFAULT_COMPLETION_TOKEN_TYPE(e) \
  = typename ::mrosasio::default_completion_token<e>::type
#define ASIOMROS_DEFAULT_COMPLETION_TOKEN(e) \
  = typename ::mrosasio::default_completion_token<e>::type()

#else // defined(ASIOMROS_HAS_DEFAULT_FUNCTION_TEMPLATE_ARGUMENTS)

#define ASIOMROS_DEFAULT_COMPLETION_TOKEN_TYPE(e)
#define ASIOMROS_DEFAULT_COMPLETION_TOKEN(e)

#endif // defined(ASIOMROS_HAS_DEFAULT_FUNCTION_TEMPLATE_ARGUMENTS)

} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_ASYNC_RESULT_HPP
