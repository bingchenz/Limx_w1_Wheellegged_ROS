// Copyright David Abrahams 2003. Use, modification and distribution is
// subject to the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
#ifndef MROS_IS_LVALUE_ITERATOR_DWA2003112_HPP
# define MROS_IS_LVALUE_ITERATOR_DWA2003112_HPP

#include <mros/boost/detail/workaround.hpp>

#include <mros/boost/type_traits/add_lvalue_reference.hpp>
#include <mros/boost/iterator/detail/any_conversion_eater.hpp>
#include <mros/boost/mpl/bool.hpp>
#include <mros/boost/mpl/aux_/lambda_support.hpp>

#include <iterator>

// should be the last #includes
#include <mros/boost/type_traits/integral_constant.hpp>
#include <mros/boost/iterator/detail/config_def.hpp>

#ifndef BOOSTMROS_NO_IS_CONVERTIBLE

namespace mrosboost {

namespace iterators {

namespace detail
{
#ifndef BOOSTMROS_NO_LVALUE_RETURN_DETECTION
  // Calling lvalue_preserver( <expression>, 0 ) returns a reference
  // to the expression's result if <expression> is an lvalue, or
  // not_an_lvalue() otherwise.
  struct not_an_lvalue {};

  template <class T>
  T& lvalue_preserver(T&, int);

  template <class U>
  not_an_lvalue lvalue_preserver(U const&, ...);

# define BOOSTMROS_LVALUE_PRESERVER(expr) detail::lvalue_preserver(expr,0)

#else

# define BOOSTMROS_LVALUE_PRESERVER(expr) expr

#endif

  // Guts of is_lvalue_iterator.  Value is the iterator's value_type
  // and the result is computed in the nested rebind template.
  template <class Value>
  struct is_lvalue_iterator_impl
  {
      // Eat implicit conversions so we don't report true for things
      // convertible to Value const&
      struct conversion_eater
      {
          conversion_eater(typename add_lvalue_reference<Value>::type);
      };

      static char tester(conversion_eater, int);
      static char (& tester(any_conversion_eater, ...) )[2];

      template <class It>
      struct rebind
      {
          static It& x;

          BOOSTMROS_STATIC_CONSTANT(
              bool
            , value = (
                sizeof(
                    is_lvalue_iterator_impl<Value>::tester(
                        BOOSTMROS_LVALUE_PRESERVER(*x), 0
                    )
                ) == 1
            )
          );
      };
  };

#undef BOOSTMROS_LVALUE_PRESERVER

  //
  // void specializations to handle std input and output iterators
  //
  template <>
  struct is_lvalue_iterator_impl<void>
  {
      template <class It>
      struct rebind : mrosboost::mpl::false_
      {};
  };

#ifndef BOOSTMROS_NO_CV_VOID_SPECIALIZATIONS
  template <>
  struct is_lvalue_iterator_impl<const void>
  {
      template <class It>
      struct rebind : mrosboost::mpl::false_
      {};
  };

  template <>
  struct is_lvalue_iterator_impl<volatile void>
  {
      template <class It>
      struct rebind : mrosboost::mpl::false_
      {};
  };

  template <>
  struct is_lvalue_iterator_impl<const volatile void>
  {
      template <class It>
      struct rebind : mrosboost::mpl::false_
      {};
  };
#endif

  //
  // This level of dispatching is required for Borland.  We might save
  // an instantiation by removing it for others.
  //
  template <class It>
  struct is_readable_lvalue_iterator_impl
    : is_lvalue_iterator_impl<
          BOOSTMROS_DEDUCED_TYPENAME std::iterator_traits<It>::value_type const
      >::template rebind<It>
  {};

  template <class It>
  struct is_non_const_lvalue_iterator_impl
    : is_lvalue_iterator_impl<
          BOOSTMROS_DEDUCED_TYPENAME std::iterator_traits<It>::value_type
      >::template rebind<It>
  {};
} // namespace detail

template< typename T > struct is_lvalue_iterator
: public ::mrosboost::integral_constant<bool,::mrosboost::iterators::detail::is_readable_lvalue_iterator_impl<T>::value>
{
public:
    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(1,is_lvalue_iterator,(T))
};

template< typename T > struct is_non_const_lvalue_iterator
: public ::mrosboost::integral_constant<bool,::mrosboost::iterators::detail::is_non_const_lvalue_iterator_impl<T>::value>
{
public:
    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(1,is_non_const_lvalue_iterator,(T))
};

} // namespace iterators

using iterators::is_lvalue_iterator;
using iterators::is_non_const_lvalue_iterator;

} // namespace mrosboost

#endif

#include <mros/boost/iterator/detail/config_undef.hpp>

#endif // MROS_IS_LVALUE_ITERATOR_DWA2003112_HPP
