//  (C) Copyright Steve Cleary, Beman Dawes, Howard Hinnant & John Maddock 2000.
//  Use, modification and distribution are subject to the Boost Software License,
//  Version 1.0. (See accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt).
//
//  See http://www.boost.org/libs/type_traits for most recent version including documentation.

#ifndef BOOSTMROS_TT_INTRINSICS_HPP_INCLUDED
#define BOOSTMROS_TT_INTRINSICS_HPP_INCLUDED

#ifndef BOOSTMROS_TT_DISABLE_INTRINSICS

#include <mros/boost/config.hpp>

#ifndef BOOSTMROS_TT_CONFIG_HPP_INCLUDED
#include <mros/boost/type_traits/detail/config.hpp>
#endif

//
// Helper macros for builtin compiler support.
// If your compiler has builtin support for any of the following
// traits concepts, then redefine the appropriate macros to pick
// up on the compiler support:
//
// (these should largely ignore cv-qualifiers)
// BOOSTMROS_IS_UNION(T) should evaluate to true if T is a union type
// BOOSTMROS_IS_POD(T) should evaluate to true if T is a POD type
// BOOSTMROS_IS_EMPTY(T) should evaluate to true if T is an empty class type (and not a union)
// BOOSTMROS_HAS_TRIVIAL_CONSTRUCTOR(T) should evaluate to true if "T x;" has no effect
// BOOSTMROS_HAS_TRIVIAL_COPY(T) should evaluate to true if T(t) <==> memcpy
// BOOSTMROS_HAS_TRIVIAL_MOVE_CONSTRUCTOR(T) should evaluate to true if T(mrosboost::move(t)) <==> memcpy
// BOOSTMROS_HAS_TRIVIAL_ASSIGN(T) should evaluate to true if t = u <==> memcpy
// BOOSTMROS_HAS_TRIVIAL_MOVE_ASSIGN(T) should evaluate to true if t = mrosboost::move(u) <==> memcpy
// BOOSTMROS_HAS_TRIVIAL_DESTRUCTOR(T) should evaluate to true if ~T() has no effect
// BOOSTMROS_HAS_NOTHROW_CONSTRUCTOR(T) should evaluate to true if "T x;" can not throw
// BOOSTMROS_HAS_NOTHROW_COPY(T) should evaluate to true if T(t) can not throw
// BOOSTMROS_HAS_NOTHROW_ASSIGN(T) should evaluate to true if t = u can not throw
// BOOSTMROS_HAS_VIRTUAL_DESTRUCTOR(T) should evaluate to true T has a virtual destructor
// BOOSTMROS_IS_NOTHROW_MOVE_CONSTRUCT(T) should evaluate to true if T has a non-throwing move constructor.
// BOOSTMROS_IS_NOTHROW_MOVE_ASSIGN(T) should evaluate to true if T has a non-throwing move assignment operator.
//
// The following can also be defined: when detected our implementation is greatly simplified.
//
// BOOSTMROS_IS_ABSTRACT(T) true if T is an abstract type
// BOOSTMROS_IS_BASE_OF(T,U) true if T is a base class of U
// BOOSTMROS_IS_CLASS(T) true if T is a class type (and not a union)
// BOOSTMROS_IS_CONVERTIBLE(T,U) true if T is convertible to U
// BOOSTMROS_IS_ENUM(T) true is T is an enum
// BOOSTMROS_IS_POLYMORPHIC(T) true if T is a polymorphic type
// BOOSTMROS_ALIGNMENT_OF(T) should evaluate to the alignment requirements of type T.
//
// define BOOSTMROS_TT_DISABLE_INTRINSICS to prevent any intrinsics being used (mostly used when testing)
//

#ifdef BOOSTMROS_HAS_SGI_TYPE_TRAITS
    // Hook into SGI's __type_traits class, this will pick up user supplied
    // specializations as well as SGI - compiler supplied specializations.
#   include <mros/boost/type_traits/is_same.hpp>
#   ifdef __NetBSD__
      // There are two different versions of type_traits.h on NetBSD on Spark
      // use an implicit include via algorithm instead, to make sure we get
      // the same version as the std lib:
#     include <algorithm>
#   else
#    include <type_traits.h>
#   endif
#   define BOOSTMROS_IS_POD(T) ::mrosboost::is_same< typename ::__type_traits<T>::is_POD_type, ::__true_type>::value
#   define BOOSTMROS_HAS_TRIVIAL_CONSTRUCTOR(T) ::mrosboost::is_same< typename ::__type_traits<T>::has_trivial_default_constructor, ::__true_type>::value
#   define BOOSTMROS_HAS_TRIVIAL_COPY(T) ::mrosboost::is_same< typename ::__type_traits<T>::has_trivial_copy_constructor, ::__true_type>::value
#   define BOOSTMROS_HAS_TRIVIAL_ASSIGN(T) ::mrosboost::is_same< typename ::__type_traits<T>::has_trivial_assignment_operator, ::__true_type>::value
#   define BOOSTMROS_HAS_TRIVIAL_DESTRUCTOR(T) ::mrosboost::is_same< typename ::__type_traits<T>::has_trivial_destructor, ::__true_type>::value

#   ifdef __sgi
#      define BOOSTMROS_HAS_TYPE_TRAITS_INTRINSICS
#   endif
#endif

#if defined(__MSL_CPP__) && (__MSL_CPP__ >= 0x8000)
    // Metrowerks compiler is acquiring intrinsic type traits support
    // post version 8.  We hook into the published interface to pick up
    // user defined specializations as well as compiler intrinsics as 
    // and when they become available:
#   include <msl_utility>
#   define BOOSTMROS_IS_UNION(T) BOOSTMROS_STD_EXTENSION_NAMESPACE::is_union<T>::value
#   define BOOSTMROS_IS_POD(T) BOOSTMROS_STD_EXTENSION_NAMESPACE::is_POD<T>::value
#   define BOOSTMROS_HAS_TRIVIAL_CONSTRUCTOR(T) BOOSTMROS_STD_EXTENSION_NAMESPACE::has_trivial_default_ctor<T>::value
#   define BOOSTMROS_HAS_TRIVIAL_COPY(T) BOOSTMROS_STD_EXTENSION_NAMESPACE::has_trivial_copy_ctor<T>::value
#   define BOOSTMROS_HAS_TRIVIAL_ASSIGN(T) BOOSTMROS_STD_EXTENSION_NAMESPACE::has_trivial_assignment<T>::value
#   define BOOSTMROS_HAS_TRIVIAL_DESTRUCTOR(T) BOOSTMROS_STD_EXTENSION_NAMESPACE::has_trivial_dtor<T>::value
#   define BOOSTMROS_HAS_TYPE_TRAITS_INTRINSICS
#endif

#if (defined(BOOSTMROS_MSVC) && defined(BOOSTMROS_MSVC_FULL_VER) && (BOOSTMROS_MSVC_FULL_VER >=140050215))\
         || (defined(BOOSTMROS_INTEL) && defined(_MSC_VER) && (_MSC_VER >= 1500))
//
// Note that even though these intrinsics rely on other type traits classes
// we do not #include those here as it produces cyclic dependencies and
// can cause the intrinsics to not even be used at all!
//
#   define BOOSTMROS_IS_UNION(T) __is_union(T)
#   define BOOSTMROS_IS_POD(T) (__is_pod(T) && __has_trivial_constructor(T))
#   define BOOSTMROS_IS_EMPTY(T) __is_empty(T)
#   define BOOSTMROS_HAS_TRIVIAL_CONSTRUCTOR(T) __has_trivial_constructor(T)
#   define BOOSTMROS_HAS_TRIVIAL_ASSIGN(T) (__has_trivial_assign(T) || ( ::mrosboost::is_pod<T>::value && ! ::mrosboost::is_const<T>::value && !::mrosboost::is_volatile<T>::value))
#   define BOOSTMROS_HAS_TRIVIAL_DESTRUCTOR(T) (__has_trivial_destructor(T) || ::mrosboost::is_pod<T>::value)
#   define BOOSTMROS_HAS_NOTHROW_CONSTRUCTOR(T) (__has_nothrow_constructor(T) || ::mrosboost::has_trivial_constructor<T>::value)
#if !defined(BOOSTMROS_INTEL)
#   define BOOSTMROS_HAS_NOTHROW_COPY(T) ((__has_nothrow_copy(T) || ::mrosboost::has_trivial_copy<T>::value) && !is_array<T>::value)
#   define BOOSTMROS_HAS_TRIVIAL_COPY(T) (__has_trivial_copy(T) || ::mrosboost::is_pod<T>::value)
#elif (_MSC_VER >= 1900)
#   define BOOSTMROS_HAS_NOTHROW_COPY(T) ((__is_nothrow_constructible(T, typename add_lvalue_reference<typename add_const<T>::type>::type)) && !is_array<T>::value)
#   define BOOSTMROS_HAS_TRIVIAL_COPY(T) (__is_trivially_constructible(T, typename add_lvalue_reference<typename add_const<T>::type>::type))
#endif
#   define BOOSTMROS_HAS_NOTHROW_ASSIGN(T) (__has_nothrow_assign(T) || ::mrosboost::has_trivial_assign<T>::value)
#   define BOOSTMROS_HAS_VIRTUAL_DESTRUCTOR(T) __has_virtual_destructor(T)

#   define BOOSTMROS_IS_ABSTRACT(T) __is_abstract(T)
#   define BOOSTMROS_IS_BASE_OF(T,U) (__is_base_of(T,U) && !is_same<T,U>::value)
#   define BOOSTMROS_IS_CLASS(T) __is_class(T)
#   define BOOSTMROS_IS_CONVERTIBLE(T,U) ((__is_convertible_to(T,U) || (is_same<T,U>::value && !is_function<U>::value)) && !__is_abstract(U))
#   define BOOSTMROS_IS_ENUM(T) __is_enum(T)
//  This one fails if the default alignment has been changed with /Zp:
//  #   define BOOSTMROS_ALIGNMENT_OF(T) __alignof(T)

#   if defined(_MSC_VER) && (_MSC_VER >= 1800)
#       define BOOSTMROS_HAS_TRIVIAL_MOVE_CONSTRUCTOR(T) ((__is_trivially_constructible(T, T&&) || mrosboost::is_pod<T>::value) && ! ::mrosboost::is_volatile<T>::value && ! ::mrosboost::is_reference<T>::value)
#       define BOOSTMROS_HAS_TRIVIAL_MOVE_ASSIGN(T) ((__is_trivially_assignable(T, T&&) || mrosboost::is_pod<T>::value) && ! ::mrosboost::is_const<T>::value && !::mrosboost::is_volatile<T>::value && ! ::mrosboost::is_reference<T>::value)
#   elif defined(_MSC_VER) && (_MSC_VER >= 1700)
#       define BOOSTMROS_HAS_TRIVIAL_MOVE_CONSTRUCTOR(T) ((__has_trivial_move_constructor(T) || mrosboost::is_pod<T>::value) && ! ::mrosboost::is_volatile<T>::value && ! ::mrosboost::is_reference<T>::value)
#       define BOOSTMROS_HAS_TRIVIAL_MOVE_ASSIGN(T) ((__has_trivial_move_assign(T) || mrosboost::is_pod<T>::value) && ! ::mrosboost::is_const<T>::value && !::mrosboost::is_volatile<T>::value && ! ::mrosboost::is_reference<T>::value)
#   endif
#ifndef BOOSTMROS_NO_CXX11_FINAL
//  This one doesn't quite always do the right thing on older VC++ versions
//  we really need it when the final keyword is supported though:
#   define BOOSTMROS_IS_POLYMORPHIC(T) __is_polymorphic(T)
#endif
#if _MSC_FULL_VER >= 180020827
#   define BOOSTMROS_IS_NOTHROW_MOVE_ASSIGN(T) (__is_nothrow_assignable(T&, T&&))
#   define BOOSTMROS_IS_NOTHROW_MOVE_CONSTRUCT(T) (__is_nothrow_constructible(T, T&&))
#endif
#if _MSC_VER >= 1800
#   define BOOSTMROS_IS_FINAL(T) __is_final(T)
#endif
#   define BOOSTMROS_HAS_TYPE_TRAITS_INTRINSICS
#endif

#if defined(__DMC__) && (__DMC__ >= 0x848)
// For Digital Mars C++, www.digitalmars.com
#   define BOOSTMROS_IS_UNION(T) (__typeinfo(T) & 0x400)
#   define BOOSTMROS_IS_POD(T) (__typeinfo(T) & 0x800)
#   define BOOSTMROS_IS_EMPTY(T) (__typeinfo(T) & 0x1000)
#   define BOOSTMROS_HAS_TRIVIAL_CONSTRUCTOR(T) (__typeinfo(T) & 0x10)
#   define BOOSTMROS_HAS_TRIVIAL_COPY(T) (__typeinfo(T) & 0x20)
#   define BOOSTMROS_HAS_TRIVIAL_ASSIGN(T) (__typeinfo(T) & 0x40)
#   define BOOSTMROS_HAS_TRIVIAL_DESTRUCTOR(T) (__typeinfo(T) & 0x8)
#   define BOOSTMROS_HAS_NOTHROW_CONSTRUCTOR(T) (__typeinfo(T) & 0x80)
#   define BOOSTMROS_HAS_NOTHROW_COPY(T) (__typeinfo(T) & 0x100)
#   define BOOSTMROS_HAS_NOTHROW_ASSIGN(T) (__typeinfo(T) & 0x200)
#   define BOOSTMROS_HAS_VIRTUAL_DESTRUCTOR(T) (__typeinfo(T) & 0x4)
#   define BOOSTMROS_HAS_TYPE_TRAITS_INTRINSICS
#endif

#if defined(BOOSTMROS_CLANG) && defined(__has_feature) && !defined(__CUDACC__)
//
// Note that these intrinsics are disabled for the CUDA meta-compiler as it appears
// to not support them, even though the underlying clang compiler does so.
// This is a rubbish fix as it basically stops type traits from working correctly, 
// but maybe the best we can do for now.  See https://svn.boost.org/trac/boost/ticket/10694
//
//
// Note that even though these intrinsics rely on other type traits classes
// we do not #include those here as it produces cyclic dependencies and
// can cause the intrinsics to not even be used at all!
//
#   include <cstddef>

#   if __has_feature(is_union)
#     define BOOSTMROS_IS_UNION(T) __is_union(T)
#   endif
#   if (!defined(__GLIBCXX__) || (__GLIBCXX__ >= 20080306 && __GLIBCXX__ != 20080519)) && __has_feature(is_pod)
#     define BOOSTMROS_IS_POD(T) __is_pod(T)
#   endif
#   if (!defined(__GLIBCXX__) || (__GLIBCXX__ >= 20080306 && __GLIBCXX__ != 20080519)) && __has_feature(is_empty)
#     define BOOSTMROS_IS_EMPTY(T) __is_empty(T)
#   endif
#   if __has_feature(has_trivial_constructor)
#     define BOOSTMROS_HAS_TRIVIAL_CONSTRUCTOR(T) __has_trivial_constructor(T)
#   endif
#   if __has_feature(has_trivial_copy)
#     define BOOSTMROS_HAS_TRIVIAL_COPY(T) (__has_trivial_copy(T) && !is_reference<T>::value)
#   endif
#   if __has_feature(has_trivial_assign)
#     define BOOSTMROS_HAS_TRIVIAL_ASSIGN(T) (__has_trivial_assign(T) && !is_volatile<T>::value && is_assignable<T&, const T&>::value)
#   endif
#   if __has_feature(has_trivial_destructor)
#     define BOOSTMROS_HAS_TRIVIAL_DESTRUCTOR(T) (__has_trivial_destructor(T)  && is_destructible<T>::value)
#   endif
#   if __has_feature(has_nothrow_constructor)
#     define BOOSTMROS_HAS_NOTHROW_CONSTRUCTOR(T) (__has_nothrow_constructor(T) && is_default_constructible<T>::value)
#   endif
#   if __has_feature(has_nothrow_copy)
#     define BOOSTMROS_HAS_NOTHROW_COPY(T) (__has_nothrow_copy(T) && !is_volatile<T>::value && !is_reference<T>::value && is_copy_constructible<T>::value)
#   endif
#   if __has_feature(has_nothrow_assign)
#     define BOOSTMROS_HAS_NOTHROW_ASSIGN(T) (__has_nothrow_assign(T) && !is_volatile<T>::value && is_assignable<T&, const T&>::value)
#   endif
#   if __has_feature(has_virtual_destructor)
#     define BOOSTMROS_HAS_VIRTUAL_DESTRUCTOR(T) __has_virtual_destructor(T)
#   endif
#   if __has_feature(is_abstract)
#     define BOOSTMROS_IS_ABSTRACT(T) __is_abstract(T)
#   endif
#   if __has_feature(is_base_of)
#     define BOOSTMROS_IS_BASE_OF(T,U) (__is_base_of(T,U) && !is_same<T,U>::value)
#   endif
#   if __has_feature(is_class)
#     define BOOSTMROS_IS_CLASS(T) __is_class(T)
#   endif
#   if __has_feature(is_convertible_to)
#     define BOOSTMROS_IS_CONVERTIBLE(T,U) __is_convertible_to(T,U)
#   endif
#   if __has_feature(is_enum)
#     define BOOSTMROS_IS_ENUM(T) __is_enum(T)
#   endif
#   if __has_feature(is_polymorphic)
#     define BOOSTMROS_IS_POLYMORPHIC(T) __is_polymorphic(T)
#   endif
#ifndef BOOSTMROS_NO_CXX11_RVALUE_REFERENCES
#   if __has_extension(is_trivially_constructible)
#     define BOOSTMROS_HAS_TRIVIAL_MOVE_CONSTRUCTOR(T) (__is_trivially_constructible(T, T&&) && is_constructible<T, T&&>::value && !::mrosboost::is_volatile<T>::value)
#   endif
#   if __has_extension(is_trivially_assignable)
#     define BOOSTMROS_HAS_TRIVIAL_MOVE_ASSIGN(T) (__is_trivially_assignable(T&, T&&) && is_assignable<T&, T&&>::value && !::mrosboost::is_volatile<T>::value)
#   endif
#endif
#   if (!defined(unix) && !defined(__unix__)) || defined(__LP64__) || !defined(__GNUC__)
// GCC sometimes lies about alignment requirements
// of type double on 32-bit unix platforms, use the
// old implementation instead in that case:
#     define BOOSTMROS_ALIGNMENT_OF(T) __alignof(T)
#   endif
#   if __has_feature(is_final)
#     define BOOSTMROS_IS_FINAL(T) __is_final(T)
#   endif

#   define BOOSTMROS_HAS_TYPE_TRAITS_INTRINSICS
#endif

#if defined(__GNUC__) && ((__GNUC__ > 4) || ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 3) && !defined(__GCCXML__))) && !defined(BOOSTMROS_CLANG)
//
// Note that even though these intrinsics rely on other type traits classes
// we do not #include those here as it produces cyclic dependencies and
// can cause the intrinsics to not even be used at all!
//

#ifdef BOOSTMROS_INTEL
#  define BOOSTMROS_INTEL_TT_OPTS || is_pod<T>::value
#else
#  define BOOSTMROS_INTEL_TT_OPTS
#endif

#   define BOOSTMROS_IS_UNION(T) __is_union(T)
#   define BOOSTMROS_IS_POD(T) __is_pod(T)
#   define BOOSTMROS_IS_EMPTY(T) __is_empty(T)
#   define BOOSTMROS_HAS_TRIVIAL_CONSTRUCTOR(T) ((__has_trivial_constructor(T) BOOSTMROS_INTEL_TT_OPTS) && ! ::mrosboost::is_volatile<T>::value)
#   define BOOSTMROS_HAS_TRIVIAL_COPY(T) ((__has_trivial_copy(T) BOOSTMROS_INTEL_TT_OPTS) && !is_reference<T>::value)
#if (__GNUC__ * 100 + __GNUC_MINOR__) >= 409
#   define BOOSTMROS_HAS_TRIVIAL_ASSIGN(T) ((__has_trivial_assign(T) BOOSTMROS_INTEL_TT_OPTS) && ! ::mrosboost::is_volatile<T>::value && ! ::mrosboost::is_const<T>::value && is_assignable<T&, const T&>::value)
#   define BOOSTMROS_HAS_TRIVIAL_DESTRUCTOR(T) (__has_trivial_destructor(T) BOOSTMROS_INTEL_TT_OPTS && is_destructible<T>::value)
#   define BOOSTMROS_HAS_NOTHROW_CONSTRUCTOR(T) (__has_nothrow_constructor(T) && is_default_constructible<T>::value BOOSTMROS_INTEL_TT_OPTS)
#   define BOOSTMROS_HAS_NOTHROW_COPY(T) ((__has_nothrow_copy(T) BOOSTMROS_INTEL_TT_OPTS) && !is_volatile<T>::value && !is_reference<T>::value && is_copy_constructible<T>::value)
#   define BOOSTMROS_HAS_NOTHROW_ASSIGN(T) ((__has_nothrow_assign(T) BOOSTMROS_INTEL_TT_OPTS) && !is_volatile<T>::value && !is_const<T>::value && is_assignable<T&, const T&>::value)
#else
#   define BOOSTMROS_HAS_TRIVIAL_ASSIGN(T) ((__has_trivial_assign(T) BOOSTMROS_INTEL_TT_OPTS) && ! ::mrosboost::is_volatile<T>::value && ! ::mrosboost::is_const<T>::value)
#   define BOOSTMROS_HAS_TRIVIAL_DESTRUCTOR(T) (__has_trivial_destructor(T) BOOSTMROS_INTEL_TT_OPTS)
#   define BOOSTMROS_HAS_NOTHROW_CONSTRUCTOR(T) (__has_nothrow_constructor(T) BOOSTMROS_INTEL_TT_OPTS)
#if ((__GNUC__ * 100 + __GNUC_MINOR__) != 407) && ((__GNUC__ * 100 + __GNUC_MINOR__) != 408)
#   define BOOSTMROS_HAS_NOTHROW_COPY(T) ((__has_nothrow_copy(T) BOOSTMROS_INTEL_TT_OPTS) && !is_volatile<T>::value && !is_reference<T>::value && !is_array<T>::value)
#endif
#   define BOOSTMROS_HAS_NOTHROW_ASSIGN(T) ((__has_nothrow_assign(T) BOOSTMROS_INTEL_TT_OPTS) && !is_volatile<T>::value && !is_const<T>::value && !is_array<T>::value)
#endif
#   define BOOSTMROS_HAS_VIRTUAL_DESTRUCTOR(T) __has_virtual_destructor(T)

#   define BOOSTMROS_IS_ABSTRACT(T) __is_abstract(T)
#   define BOOSTMROS_IS_BASE_OF(T,U) (__is_base_of(T,U) && !is_same<T,U>::value)
#   define BOOSTMROS_IS_CLASS(T) __is_class(T)
#   define BOOSTMROS_IS_ENUM(T) __is_enum(T)
#   define BOOSTMROS_IS_POLYMORPHIC(T) __is_polymorphic(T)
#   if (!defined(unix) && !defined(__unix__) && \
       !(defined(__VXWORKS__) && defined(__i386__)))  || defined(__LP64__)
      // GCC sometimes lies about alignment requirements
      // of type double on 32-bit unix platforms, use the
      // old implementation instead in that case:
#     define BOOSTMROS_ALIGNMENT_OF(T) __alignof__(T)
#   endif
#   if (__GNUC__ > 4) || ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7))
#     define BOOSTMROS_IS_FINAL(T) __is_final(T)
#   endif

#   if (__GNUC__ >= 5) && (__cplusplus >= 201103)
#     define BOOSTMROS_HAS_TRIVIAL_MOVE_ASSIGN(T) (__is_trivially_assignable(T&, T&&) && is_assignable<T&, T&&>::value && !::mrosboost::is_volatile<T>::value)
#     define BOOSTMROS_HAS_TRIVIAL_MOVE_CONSTRUCTOR(T) (__is_trivially_constructible(T, T&&) && is_constructible<T, T&&>::value && !::mrosboost::is_volatile<T>::value)
#   endif

#   define BOOSTMROS_HAS_TYPE_TRAITS_INTRINSICS
#endif

#if defined(__SUNPRO_CC) && (__SUNPRO_CC >= 0x5130)
#   define BOOSTMROS_IS_UNION(T) __oracle_is_union(T)
#   define BOOSTMROS_IS_POD(T) (__oracle_is_pod(T) && !is_function<T>::value)
#   define BOOSTMROS_IS_EMPTY(T) __oracle_is_empty(T)
#   define BOOSTMROS_HAS_TRIVIAL_CONSTRUCTOR(T) (__oracle_has_trivial_constructor(T) && ! ::mrosboost::is_volatile<T>::value)
#   define BOOSTMROS_HAS_TRIVIAL_COPY(T) (__oracle_has_trivial_copy(T) && !is_reference<T>::value)
#   define BOOSTMROS_HAS_TRIVIAL_ASSIGN(T) ((__oracle_has_trivial_assign(T) || __oracle_is_trivial(T)) && ! ::mrosboost::is_volatile<T>::value && ! ::mrosboost::is_const<T>::value && is_assignable<T&, const T&>::value)
#   define BOOSTMROS_HAS_TRIVIAL_DESTRUCTOR(T) (__oracle_has_trivial_destructor(T) && is_destructible<T>::value)
#   define BOOSTMROS_HAS_NOTHROW_CONSTRUCTOR(T) ((__oracle_has_nothrow_constructor(T) || __oracle_has_trivial_constructor(T) || __oracle_is_trivial(T)) && is_default_constructible<T>::value)
//  __oracle_has_nothrow_copy appears to behave the same as __oracle_has_nothrow_assign, disabled for now:
//#   define BOOSTMROS_HAS_NOTHROW_COPY(T) ((__oracle_has_nothrow_copy(T) || __oracle_has_trivial_copy(T) || __oracle_is_trivial(T)) && !is_volatile<T>::value && !is_reference<T>::value && is_copy_constructible<T>::value)
#   define BOOSTMROS_HAS_NOTHROW_ASSIGN(T) ((__oracle_has_nothrow_assign(T) || __oracle_has_trivial_assign(T) || __oracle_is_trivial(T)) && !is_volatile<T>::value && !is_const<T>::value && is_assignable<T&, const T&>::value)
#   define BOOSTMROS_HAS_VIRTUAL_DESTRUCTOR(T) __oracle_has_virtual_destructor(T)

#   define BOOSTMROS_IS_ABSTRACT(T) __oracle_is_abstract(T)
//#   define BOOSTMROS_IS_BASE_OF(T,U) (__is_base_of(T,U) && !is_same<T,U>::value)
#   define BOOSTMROS_IS_CLASS(T) __oracle_is_class(T)
#   define BOOSTMROS_IS_ENUM(T) __oracle_is_enum(T)
#   define BOOSTMROS_IS_POLYMORPHIC(T) __oracle_is_polymorphic(T)
#   define BOOSTMROS_ALIGNMENT_OF(T) __alignof__(T)
#   define BOOSTMROS_IS_FINAL(T) __oracle_is_final(T)

#   define BOOSTMROS_HAS_TYPE_TRAITS_INTRINSICS
#endif

#if defined(__ghs__) && (__GHS_VERSION_NUMBER >= 600)
#   include <mros/boost/type_traits/is_same.hpp>
#   include <mros/boost/type_traits/is_reference.hpp>
#   include <mros/boost/type_traits/is_volatile.hpp>

#   define BOOSTMROS_IS_UNION(T) __is_union(T)
#   define BOOSTMROS_IS_POD(T) __is_pod(T)
#   define BOOSTMROS_IS_EMPTY(T) __is_empty(T)
#   define BOOSTMROS_HAS_TRIVIAL_CONSTRUCTOR(T) __has_trivial_constructor(T)
#   define BOOSTMROS_HAS_TRIVIAL_COPY(T) (__has_trivial_copy(T) && !is_reference<T>::value)
#   define BOOSTMROS_HAS_TRIVIAL_ASSIGN(T) (__has_trivial_assign(T) && !is_volatile<T>::value)
#   define BOOSTMROS_HAS_TRIVIAL_DESTRUCTOR(T) __has_trivial_destructor(T)
#   define BOOSTMROS_HAS_NOTHROW_CONSTRUCTOR(T) __has_nothrow_constructor(T)
#   define BOOSTMROS_HAS_NOTHROW_COPY(T) (__has_nothrow_copy(T) && !is_volatile<T>::value && !is_reference<T>::value)
#   define BOOSTMROS_HAS_NOTHROW_ASSIGN(T) (__has_nothrow_assign(T) && !is_volatile<T>::value)
#   define BOOSTMROS_HAS_VIRTUAL_DESTRUCTOR(T) __has_virtual_destructor(T)

#   define BOOSTMROS_IS_ABSTRACT(T) __is_abstract(T)
#   define BOOSTMROS_IS_BASE_OF(T,U) (__is_base_of(T,U) && !is_same<T,U>::value)
#   define BOOSTMROS_IS_CLASS(T) __is_class(T)
#   define BOOSTMROS_IS_ENUM(T) __is_enum(T)
#   define BOOSTMROS_IS_POLYMORPHIC(T) __is_polymorphic(T)
#   define BOOSTMROS_ALIGNMENT_OF(T) __alignof__(T)
#   define BOOSTMROS_HAS_TYPE_TRAITS_INTRINSICS
#endif

# if defined(__CODEGEARC__)
#   include <mros/boost/type_traits/is_same.hpp>
#   include <mros/boost/type_traits/is_reference.hpp>
#   include <mros/boost/type_traits/is_volatile.hpp>
#   include <mros/boost/type_traits/is_void.hpp>

#   define BOOSTMROS_IS_UNION(T) __is_union(T)
#   define BOOSTMROS_IS_POD(T) __is_pod(T)
#   define BOOSTMROS_IS_EMPTY(T) __is_empty(T)
#   define BOOSTMROS_HAS_TRIVIAL_CONSTRUCTOR(T) (__has_trivial_default_constructor(T))
#   define BOOSTMROS_HAS_TRIVIAL_COPY(T) (__has_trivial_copy_constructor(T) && !is_reference<T>::value)
#   define BOOSTMROS_HAS_TRIVIAL_ASSIGN(T) (__has_trivial_assign(T) && !is_volatile<T>::value)
#   define BOOSTMROS_HAS_TRIVIAL_DESTRUCTOR(T) (__has_trivial_destructor(T))
#   define BOOSTMROS_HAS_NOTHROW_CONSTRUCTOR(T) (__has_nothrow_default_constructor(T))
#   define BOOSTMROS_HAS_NOTHROW_COPY(T) (__has_nothrow_copy_constructor(T) && !is_volatile<T>::value && !is_reference<T>::value)
#   define BOOSTMROS_HAS_NOTHROW_ASSIGN(T) (__has_nothrow_assign(T) && !is_volatile<T>::value)
#   define BOOSTMROS_HAS_VIRTUAL_DESTRUCTOR(T) __has_virtual_destructor(T)

#   define BOOSTMROS_IS_ABSTRACT(T) __is_abstract(T)
#   define BOOSTMROS_IS_BASE_OF(T,U) (__is_base_of(T,U) && !is_void<T>::value && !is_void<U>::value)
#   define BOOSTMROS_IS_CLASS(T) __is_class(T)
#   define BOOSTMROS_IS_CONVERTIBLE(T,U) (__is_convertible(T,U) || is_void<U>::value)
#   define BOOSTMROS_IS_ENUM(T) __is_enum(T)
#   define BOOSTMROS_IS_POLYMORPHIC(T) __is_polymorphic(T)
#   define BOOSTMROS_ALIGNMENT_OF(T) alignof(T)

#   define BOOSTMROS_HAS_TYPE_TRAITS_INTRINSICS
#endif

#endif // BOOSTMROS_TT_DISABLE_INTRINSICS

#endif // BOOSTMROS_TT_INTRINSICS_HPP_INCLUDED

