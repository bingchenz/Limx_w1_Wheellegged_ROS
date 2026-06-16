// Copyright David Abrahams 2002.
// Distributed under the Boost Software License, Version 1.0. (See
// accompanying file LICENSE_1_0.txt or copy at
// http://www.boost.org/LICENSE_1_0.txt)
#ifndef INDIRECT_TRAITS_DWA2002131_HPP
# define INDIRECT_TRAITS_DWA2002131_HPP
# include <mros/boost/type_traits/integral_constant.hpp>
# include <mros/boost/type_traits/is_function.hpp>
# include <mros/boost/type_traits/is_reference.hpp>
# include <mros/boost/type_traits/is_pointer.hpp>
# include <mros/boost/type_traits/is_class.hpp>
# include <mros/boost/type_traits/is_const.hpp>
# include <mros/boost/type_traits/is_volatile.hpp>
# include <mros/boost/type_traits/is_member_function_pointer.hpp>
# include <mros/boost/type_traits/is_member_pointer.hpp>
# include <mros/boost/type_traits/remove_cv.hpp>
# include <mros/boost/type_traits/remove_reference.hpp>
# include <mros/boost/type_traits/remove_pointer.hpp>

# include <mros/boost/detail/workaround.hpp>
# include <mros/boost/detail/select_type.hpp>


namespace mrosboost { namespace detail {

namespace indirect_traits {

template <class T>
struct is_reference_to_const : mrosboost::false_type
{
};

template <class T>
struct is_reference_to_const<T const&> : mrosboost::true_type
{
};

#   if defined(BOOSTMROS_MSVC) && _MSC_FULL_VER <= 13102140 // vc7.01 alpha workaround
template<class T>
struct is_reference_to_const<T const volatile&> : mrosboost::true_type
{
};
#   endif

template <class T>
struct is_reference_to_function : mrosboost::false_type
{
};

template <class T>
struct is_reference_to_function<T&> : is_function<T>
{
};

template <class T>
struct is_pointer_to_function : mrosboost::false_type
{
};

// There's no such thing as a pointer-to-cv-function, so we don't need
// specializations for those
template <class T>
struct is_pointer_to_function<T*> : is_function<T>
{
};

template <class T>
struct is_reference_to_member_function_pointer_impl : mrosboost::false_type
{
};

template <class T>
struct is_reference_to_member_function_pointer_impl<T&>
    : is_member_function_pointer<typename remove_cv<T>::type>
{
};


template <class T>
struct is_reference_to_member_function_pointer
    : is_reference_to_member_function_pointer_impl<T>
{
};

template <class T>
struct is_reference_to_function_pointer_aux
    : mrosboost::integral_constant<bool,
          is_reference<T>::value &&
          is_pointer_to_function<
              typename remove_cv<
                  typename remove_reference<T>::type
              >::type
          >::value
      >
{
    // There's no such thing as a pointer-to-cv-function, so we don't need specializations for those
};

template <class T>
struct is_reference_to_function_pointer
    : mrosboost::detail::if_true<
          is_reference_to_function<T>::value
      >::template then<
          mrosboost::false_type
        , is_reference_to_function_pointer_aux<T>
      >::type
{
};

template <class T>
struct is_reference_to_non_const
    : mrosboost::integral_constant<bool,
          is_reference<T>::value &&
          !is_reference_to_const<T>::value
      >
{
};

template <class T>
struct is_reference_to_volatile : mrosboost::false_type
{
};

template <class T>
struct is_reference_to_volatile<T volatile&> : mrosboost::true_type
{
};

#   if defined(BOOSTMROS_MSVC) && _MSC_FULL_VER <= 13102140 // vc7.01 alpha workaround
template <class T>
struct is_reference_to_volatile<T const volatile&> : mrosboost::true_type
{
};
#   endif


template <class T>
struct is_reference_to_pointer : mrosboost::false_type
{
};

template <class T>
struct is_reference_to_pointer<T*&> : mrosboost::true_type
{
};

template <class T>
struct is_reference_to_pointer<T* const&> : mrosboost::true_type
{
};

template <class T>
struct is_reference_to_pointer<T* volatile&> : mrosboost::true_type
{
};

template <class T>
struct is_reference_to_pointer<T* const volatile&> : mrosboost::true_type
{
};

template <class T>
struct is_reference_to_class
    : mrosboost::integral_constant<bool,
          is_reference<T>::value &&
          is_class<
              typename remove_cv<
                  typename remove_reference<T>::type
              >::type
          >::value
      >
{
};

template <class T>
struct is_pointer_to_class
    : mrosboost::integral_constant<bool,
          is_pointer<T>::value &&
          is_class<
              typename remove_cv<
                  typename remove_pointer<T>::type
              >::type
          >::value
      >
{
};


}

using namespace indirect_traits;

}} // namespace mrosboost::python::detail

#endif // INDIRECT_TRAITS_DWA2002131_HPP
