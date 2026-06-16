
#ifndef BOOSTMROS_MPL_HAS_XXX_HPP_INCLUDED
#define BOOSTMROS_MPL_HAS_XXX_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2002-2006
// Copyright David Abrahams 2002-2003
// Copyright Daniel Walker 2007
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/bool.hpp>
#include <mros/boost/mpl/aux_/na_spec.hpp>
#include <mros/boost/mpl/aux_/type_wrapper.hpp>
#include <mros/boost/mpl/aux_/yes_no.hpp>
#include <mros/boost/mpl/aux_/config/gcc.hpp>
#include <mros/boost/mpl/aux_/config/has_xxx.hpp>
#include <mros/boost/mpl/aux_/config/msvc_typename.hpp>
#include <mros/boost/mpl/aux_/config/msvc.hpp>
#include <mros/boost/mpl/aux_/config/static_constant.hpp>
#include <mros/boost/mpl/aux_/config/workaround.hpp>

#include <mros/boost/preprocessor/array/elem.hpp>
#include <mros/boost/preprocessor/cat.hpp>
#include <mros/boost/preprocessor/control/if.hpp>
#include <mros/boost/preprocessor/repetition/enum_params.hpp>
#include <mros/boost/preprocessor/repetition/enum_trailing_params.hpp>

#if BOOSTMROS_WORKAROUND( __BORLANDC__, BOOSTMROS_TESTED_AT(0x590) )
# include <mros/boost/type_traits/is_class.hpp>
#endif

#if !defined(BOOSTMROS_MPL_CFG_NO_HAS_XXX)

#   if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, <= 1300)

// agurt, 11/sep/02: MSVC-specific version (< 7.1), based on a USENET 
// newsgroup's posting by John Madsen (comp.lang.c++.moderated, 
// 1999-11-12 19:17:06 GMT); the code is _not_ standard-conforming, but 
// it works way more reliably than the SFINAE-based implementation

// Modified dwa 8/Oct/02 to handle reference types.

#   include <mros/boost/mpl/if.hpp>
#   include <mros/boost/mpl/bool.hpp>

namespace mrosboost { namespace mpl { namespace aux {

struct has_xxx_tag;

#if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, == 1300)
template< typename U > struct msvc_incomplete_array
{
    typedef char (&type)[sizeof(U) + 1];
};
#endif

template< typename T >
struct msvc_is_incomplete
{
    // MSVC is capable of some kinds of SFINAE.  If U is an incomplete
    // type, it won't pick the second overload
    static char tester(...);

#if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, == 1300)
    template< typename U >
    static typename msvc_incomplete_array<U>::type tester(type_wrapper<U>);
#else
    template< typename U >
    static char (& tester(type_wrapper<U>) )[sizeof(U)+1];
#endif 
    
    BOOSTMROS_STATIC_CONSTANT(bool, value = 
          sizeof(tester(type_wrapper<T>())) == 1
        );
};

template<>
struct msvc_is_incomplete<int>
{
    BOOSTMROS_STATIC_CONSTANT(bool, value = false);
};

}}}

#   define BOOSTMROS_MPL_HAS_XXX_TRAIT_NAMED_DEF_(trait, name, default_) \
template< typename T, typename name = ::mrosboost::mpl::aux::has_xxx_tag > \
struct BOOSTMROS_PP_CAT(trait,_impl) : T \
{ \
    static mrosboost::mpl::aux::no_tag \
    test(void(*)(::mrosboost::mpl::aux::has_xxx_tag)); \
    \
    static mrosboost::mpl::aux::yes_tag test(...); \
    \
    BOOSTMROS_STATIC_CONSTANT(bool, value = \
          sizeof(test(static_cast<void(*)(name)>(0))) \
            != sizeof(mrosboost::mpl::aux::no_tag) \
        ); \
    typedef mrosboost::mpl::bool_<value> type; \
}; \
\
template< typename T, typename fallback_ = mrosboost::mpl::bool_<default_> > \
struct trait \
    : mrosboost::mpl::if_c< \
          mrosboost::mpl::aux::msvc_is_incomplete<T>::value \
        , mrosboost::mpl::bool_<false> \
        , BOOSTMROS_PP_CAT(trait,_impl)<T> \
        >::type \
{ \
}; \
\
BOOSTMROS_MPL_AUX_HAS_XXX_TRAIT_SPEC(trait, void) \
BOOSTMROS_MPL_AUX_HAS_XXX_TRAIT_SPEC(trait, bool) \
BOOSTMROS_MPL_AUX_HAS_XXX_TRAIT_SPEC(trait, char) \
BOOSTMROS_MPL_AUX_HAS_XXX_TRAIT_SPEC(trait, signed char) \
BOOSTMROS_MPL_AUX_HAS_XXX_TRAIT_SPEC(trait, unsigned char) \
BOOSTMROS_MPL_AUX_HAS_XXX_TRAIT_SPEC(trait, signed short) \
BOOSTMROS_MPL_AUX_HAS_XXX_TRAIT_SPEC(trait, unsigned short) \
BOOSTMROS_MPL_AUX_HAS_XXX_TRAIT_SPEC(trait, signed int) \
BOOSTMROS_MPL_AUX_HAS_XXX_TRAIT_SPEC(trait, unsigned int) \
BOOSTMROS_MPL_AUX_HAS_XXX_TRAIT_SPEC(trait, signed long) \
BOOSTMROS_MPL_AUX_HAS_XXX_TRAIT_SPEC(trait, unsigned long) \
BOOSTMROS_MPL_AUX_HAS_XXX_TRAIT_SPEC(trait, float) \
BOOSTMROS_MPL_AUX_HAS_XXX_TRAIT_SPEC(trait, double) \
BOOSTMROS_MPL_AUX_HAS_XXX_TRAIT_SPEC(trait, long double) \
/**/

#   define BOOSTMROS_MPL_AUX_HAS_XXX_TRAIT_SPEC(trait, T) \
template<> struct trait<T> \
{ \
    BOOSTMROS_STATIC_CONSTANT(bool, value = false); \
    typedef mrosboost::mpl::bool_<false> type; \
}; \
/**/

#if !defined(BOOSTMROS_NO_INTRINSIC_WCHAR_T)
#   define BOOSTMROS_MPL_HAS_XXX_TRAIT_NAMED_DEF(trait, name, unused) \
    BOOSTMROS_MPL_HAS_XXX_TRAIT_NAMED_DEF_(trait, name, unused) \
    BOOSTMROS_MPL_AUX_HAS_XXX_TRAIT_SPEC(trait, wchar_t) \
/**/
#else
#   define BOOSTMROS_MPL_HAS_XXX_TRAIT_NAMED_DEF(trait, name, unused) \
    BOOSTMROS_MPL_HAS_XXX_TRAIT_NAMED_DEF_(trait, name, unused) \
/**/
#endif


// SFINAE-based implementations below are derived from a USENET newsgroup's 
// posting by Rani Sharoni (comp.lang.c++.moderated, 2002-03-17 07:45:09 PST)

#   elif BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, <= 1400) \
      || (BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, BOOSTMROS_TESTED_AT(1800)) && defined(__CUDACC__)) \
      || BOOSTMROS_WORKAROUND(__IBMCPP__, <= 700)

// MSVC 7.1 & MSVC 8.0 & VACPP

// agurt, 15/jun/05: replace overload-based SFINAE implementation with SFINAE
// applied to partial specialization to fix some apparently random failures 
// (thanks to Daniel Wallin for researching this!)

#   define BOOSTMROS_MPL_HAS_XXX_TRAIT_NAMED_DEF(trait, name, default_) \
template< typename T > \
struct BOOSTMROS_PP_CAT(trait, _msvc_sfinae_helper) \
{ \
    typedef void type; \
};\
\
template< typename T, typename U = void > \
struct BOOSTMROS_PP_CAT(trait,_impl_) \
{ \
    BOOSTMROS_STATIC_CONSTANT(bool, value = false); \
    typedef mrosboost::mpl::bool_<value> type; \
}; \
\
template< typename T > \
struct BOOSTMROS_PP_CAT(trait,_impl_)< \
      T \
    , typename BOOSTMROS_PP_CAT(trait, _msvc_sfinae_helper)< typename T::name >::type \
    > \
{ \
    BOOSTMROS_STATIC_CONSTANT(bool, value = true); \
    typedef mrosboost::mpl::bool_<value> type; \
}; \
\
template< typename T, typename fallback_ = mrosboost::mpl::bool_<default_> > \
struct trait \
    : BOOSTMROS_PP_CAT(trait,_impl_)<T> \
{ \
}; \
/**/

#   elif BOOSTMROS_WORKAROUND( __BORLANDC__, BOOSTMROS_TESTED_AT(0x590) )

#   define BOOSTMROS_MPL_HAS_XXX_TRAIT_NAMED_BCB_DEF(trait, trait_tester, name, default_) \
template< typename T, bool IS_CLASS > \
struct trait_tester \
{ \
    BOOSTMROS_STATIC_CONSTANT( bool,  value = false ); \
}; \
template< typename T > \
struct trait_tester< T, true > \
{ \
    struct trait_tester_impl \
    { \
        template < class U > \
        static int  resolve( mrosboost::mpl::aux::type_wrapper<U> const volatile * \
                           , mrosboost::mpl::aux::type_wrapper<typename U::name >* = 0 ); \
        static char resolve( ... ); \
    }; \
    typedef mrosboost::mpl::aux::type_wrapper<T> t_; \
    BOOSTMROS_STATIC_CONSTANT( bool, value = ( sizeof( trait_tester_impl::resolve( static_cast< t_ * >(0) ) ) == sizeof(int) ) ); \
}; \
template< typename T, typename fallback_ = mrosboost::mpl::bool_<default_> > \
struct trait           \
{                      \
    BOOSTMROS_STATIC_CONSTANT( bool, value = (trait_tester< T, mrosboost::is_class< T >::value >::value) );     \
    typedef mrosboost::mpl::bool_< trait< T, fallback_ >::value > type; \
};

#   define BOOSTMROS_MPL_HAS_XXX_TRAIT_NAMED_DEF(trait, name, default_) \
    BOOSTMROS_MPL_HAS_XXX_TRAIT_NAMED_BCB_DEF( trait \
                                         , BOOSTMROS_PP_CAT(trait,_tester)      \
                                         , name       \
                                         , default_ ) \
/**/

#   else // other SFINAE-capable compilers

#   define BOOSTMROS_MPL_HAS_XXX_TRAIT_NAMED_DEF(trait, name, default_) \
template< typename T, typename fallback_ = mrosboost::mpl::bool_<default_> > \
struct trait \
{ \
    struct gcc_3_2_wknd \
    { \
        template< typename U > \
        static mrosboost::mpl::aux::yes_tag test( \
              mrosboost::mpl::aux::type_wrapper<U> const volatile* \
            , mrosboost::mpl::aux::type_wrapper<BOOSTMROS_MSVC_TYPENAME U::name>* = 0 \
            ); \
    \
        static mrosboost::mpl::aux::no_tag test(...); \
    }; \
    \
    typedef mrosboost::mpl::aux::type_wrapper<T> t_; \
    BOOSTMROS_STATIC_CONSTANT(bool, value = \
          sizeof(gcc_3_2_wknd::test(static_cast<t_*>(0))) \
            == sizeof(mrosboost::mpl::aux::yes_tag) \
        ); \
    typedef mrosboost::mpl::bool_<value> type; \
}; \
/**/

#   endif // BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, <= 1300)


#else // BOOSTMROS_MPL_CFG_NO_HAS_XXX

// placeholder implementation

#   define BOOSTMROS_MPL_HAS_XXX_TRAIT_NAMED_DEF(trait, name, default_) \
template< typename T, typename fallback_ = mrosboost::mpl::bool_<default_> > \
struct trait \
{ \
    BOOSTMROS_STATIC_CONSTANT(bool, value = fallback_::value); \
    typedef fallback_ type; \
}; \
/**/

#endif

#define BOOSTMROS_MPL_HAS_XXX_TRAIT_DEF(name) \
    BOOSTMROS_MPL_HAS_XXX_TRAIT_NAMED_DEF(BOOSTMROS_PP_CAT(has_,name), name, false) \
/**/


#if !defined(BOOSTMROS_MPL_CFG_NO_HAS_XXX_TEMPLATE)

// Create a boolean Metafunction to detect a nested template
// member. This implementation is based on a USENET newsgroup's
// posting by Aleksey Gurtovoy (comp.lang.c++.moderated, 2002-03-19),
// Rani Sharoni's USENET posting cited above, the non-template has_xxx
// implementations above, and discussion on the Boost mailing list.

#   if !defined(BOOSTMROS_MPL_HAS_XXX_NO_WRAPPED_TYPES)
#     if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, <= 1400)
#       define BOOSTMROS_MPL_HAS_XXX_NO_WRAPPED_TYPES 1
#     else
#       define BOOSTMROS_MPL_HAS_XXX_NO_WRAPPED_TYPES 0
#     endif
#   endif

#   if !defined(BOOSTMROS_MPL_HAS_XXX_NO_EXPLICIT_TEST_FUNCTION)
#     if (defined(BOOSTMROS_NO_EXPLICIT_FUNCTION_TEMPLATE_ARGUMENTS))
#       define BOOSTMROS_MPL_HAS_XXX_NO_EXPLICIT_TEST_FUNCTION 1
#     else
#       define BOOSTMROS_MPL_HAS_XXX_NO_EXPLICIT_TEST_FUNCTION 0
#     endif
#   endif

#   if !defined(BOOSTMROS_MPL_HAS_XXX_NEEDS_TEMPLATE_SFINAE)
#     if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, <= 1400)
#       define BOOSTMROS_MPL_HAS_XXX_NEEDS_TEMPLATE_SFINAE 1
#     else
#       define BOOSTMROS_MPL_HAS_XXX_NEEDS_TEMPLATE_SFINAE 0
#     endif
#   endif

// NOTE: Many internal implementation macros take a Boost.Preprocessor
// array argument called args which is of the following form.
//           ( 4, ( trait, name, max_arity, default_ ) )

#   define BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_NAME(args) \
      BOOSTMROS_PP_CAT(BOOSTMROS_PP_ARRAY_ELEM(0, args) , _introspect) \
    /**/

#   define BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_SUBSTITUTE_NAME(args, n) \
      BOOSTMROS_PP_CAT(BOOSTMROS_PP_CAT(BOOSTMROS_PP_ARRAY_ELEM(0, args) , _substitute), n) \
    /**/

#   define BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_TEST_NAME(args) \
      BOOSTMROS_PP_CAT(BOOSTMROS_PP_ARRAY_ELEM(0, args) , _test) \
    /**/

// Thanks to Guillaume Melquiond for pointing out the need for the
// "substitute" template as an argument to the overloaded test
// functions to get SFINAE to work for member templates with the
// correct name but different number of arguments.
#   define BOOSTMROS_MPL_HAS_MEMBER_MULTI_SUBSTITUTE(z, n, args) \
      template< \
          template< BOOSTMROS_PP_ENUM_PARAMS(BOOSTMROS_PP_INC(n), typename V) > class V \
       > \
      struct BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_SUBSTITUTE_NAME(args, n) { \
      }; \
    /**/

#   define BOOSTMROS_MPL_HAS_MEMBER_SUBSTITUTE(args, substitute_macro) \
      BOOSTMROS_PP_REPEAT( \
          BOOSTMROS_PP_ARRAY_ELEM(2, args) \
        , BOOSTMROS_MPL_HAS_MEMBER_MULTI_SUBSTITUTE \
        , args \
      ) \
    /**/

#   if !BOOSTMROS_MPL_HAS_XXX_NO_EXPLICIT_TEST_FUNCTION
#     define BOOSTMROS_MPL_HAS_MEMBER_REJECT(args, member_macro) \
        template< typename V > \
        static mrosboost::mpl::aux::no_tag \
        BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_TEST_NAME(args)(...); \
      /**/
#   else
#     define BOOSTMROS_MPL_HAS_MEMBER_REJECT(args, member_macro) \
        static mrosboost::mpl::aux::no_tag \
        BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_TEST_NAME(args)(...); \
      /**/
#   endif

#   if !BOOSTMROS_MPL_HAS_XXX_NO_WRAPPED_TYPES
#     define BOOSTMROS_MPL_HAS_MEMBER_MULTI_ACCEPT(z, n, args) \
        template< typename V > \
        static mrosboost::mpl::aux::yes_tag \
        BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_TEST_NAME(args)( \
            mrosboost::mpl::aux::type_wrapper< V > const volatile* \
          , BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_SUBSTITUTE_NAME(args, n) < \
                V::template BOOSTMROS_PP_ARRAY_ELEM(1, args) \
            >* = 0 \
        ); \
      /**/
#     define BOOSTMROS_MPL_HAS_MEMBER_ACCEPT(args, member_macro) \
        BOOSTMROS_PP_REPEAT( \
            BOOSTMROS_PP_ARRAY_ELEM(2, args) \
          , BOOSTMROS_MPL_HAS_MEMBER_MULTI_ACCEPT \
          , args \
        ) \
      /**/
#   else
#     define BOOSTMROS_MPL_HAS_MEMBER_ACCEPT(args, member_macro) \
        template< typename V > \
        static mrosboost::mpl::aux::yes_tag \
        BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_TEST_NAME(args)( \
            V const volatile* \
          , member_macro(args, V, T)* = 0 \
        ); \
      /**/
#   endif

#   if !BOOSTMROS_MPL_HAS_XXX_NO_EXPLICIT_TEST_FUNCTION
#     define BOOSTMROS_MPL_HAS_MEMBER_TEST(args) \
          sizeof(BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_TEST_NAME(args)< U >(0)) \
              == sizeof(mrosboost::mpl::aux::yes_tag) \
      /**/
#   else
#     if !BOOSTMROS_MPL_HAS_XXX_NO_WRAPPED_TYPES
#       define BOOSTMROS_MPL_HAS_MEMBER_TEST(args) \
          sizeof( \
              BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_TEST_NAME(args)( \
                  static_cast< mrosboost::mpl::aux::type_wrapper< U >* >(0) \
              ) \
          ) == sizeof(mrosboost::mpl::aux::yes_tag) \
        /**/
#     else
#       define BOOSTMROS_MPL_HAS_MEMBER_TEST(args) \
          sizeof( \
              BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_TEST_NAME(args)( \
                  static_cast< U* >(0) \
              ) \
          ) == sizeof(mrosboost::mpl::aux::yes_tag) \
        /**/
#     endif
#   endif

#   define BOOSTMROS_MPL_HAS_MEMBER_INTROSPECT( \
               args, substitute_macro, member_macro \
           ) \
      template< typename U > \
      struct BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_NAME(args) { \
          BOOSTMROS_MPL_HAS_MEMBER_SUBSTITUTE(args, substitute_macro) \
          BOOSTMROS_MPL_HAS_MEMBER_REJECT(args, member_macro) \
          BOOSTMROS_MPL_HAS_MEMBER_ACCEPT(args, member_macro) \
          BOOSTMROS_STATIC_CONSTANT( \
              bool, value = BOOSTMROS_MPL_HAS_MEMBER_TEST(args) \
          ); \
          typedef mrosboost::mpl::bool_< value > type; \
      }; \
    /**/

#   define BOOSTMROS_MPL_HAS_MEMBER_IMPLEMENTATION( \
               args, introspect_macro, substitute_macro, member_macro \
           ) \
      template< \
          typename T \
        , typename fallback_ \
              = mrosboost::mpl::bool_< BOOSTMROS_PP_ARRAY_ELEM(3, args) > \
      > \
      class BOOSTMROS_PP_ARRAY_ELEM(0, args) { \
          introspect_macro(args, substitute_macro, member_macro) \
      public: \
          static const bool value \
              = BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_NAME(args)< T >::value; \
          typedef typename BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_NAME(args)< \
              T \
          >::type type; \
      }; \
    /**/

// BOOSTMROS_MPL_HAS_MEMBER_WITH_FUNCTION_SFINAE expands to the full
// implementation of the function-based metafunction. Compile with -E
// to see the preprocessor output for this macro.
#   define BOOSTMROS_MPL_HAS_MEMBER_WITH_FUNCTION_SFINAE( \
               args, substitute_macro, member_macro \
           ) \
      BOOSTMROS_MPL_HAS_MEMBER_IMPLEMENTATION( \
          args \
        , BOOSTMROS_MPL_HAS_MEMBER_INTROSPECT \
        , substitute_macro \
        , member_macro \
      ) \
    /**/

#   if BOOSTMROS_MPL_HAS_XXX_NEEDS_TEMPLATE_SFINAE

#     if !defined(BOOSTMROS_MPL_HAS_XXX_NEEDS_NAMESPACE_LEVEL_SUBSTITUTE)
#       if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, <= 1400)
#         define BOOSTMROS_MPL_HAS_XXX_NEEDS_NAMESPACE_LEVEL_SUBSTITUTE 1
#       endif
#     endif

#     if !BOOSTMROS_MPL_HAS_XXX_NEEDS_NAMESPACE_LEVEL_SUBSTITUTE
#       define BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_SUBSTITUTE_NAME_WITH_TEMPLATE_SFINAE( \
                   args, n \
               ) \
          BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_SUBSTITUTE_NAME(args, n) \
        /**/
#     else
#       define BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_SUBSTITUTE_NAME_WITH_TEMPLATE_SFINAE( \
                   args, n \
               ) \
          BOOSTMROS_PP_CAT( \
              mrosboost_mpl_has_xxx_ \
            , BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_SUBSTITUTE_NAME(args, n) \
          ) \
        /**/
#     endif

#     define BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_SUBSTITUTE_TAG_NAME( \
                 args \
             ) \
        BOOSTMROS_PP_CAT( \
            BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_SUBSTITUTE_NAME_WITH_TEMPLATE_SFINAE( \
                args, 0 \
            ) \
          , _tag \
        ) \
      /**/

#     define BOOSTMROS_MPL_HAS_MEMBER_MULTI_SUBSTITUTE_WITH_TEMPLATE_SFINAE( \
                 z, n, args \
             ) \
        template< \
             template< BOOSTMROS_PP_ENUM_PARAMS(BOOSTMROS_PP_INC(n), typename U) > class U \
        > \
        struct BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_SUBSTITUTE_NAME_WITH_TEMPLATE_SFINAE( \
                args, n \
               ) { \
            typedef \
                BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_SUBSTITUTE_TAG_NAME(args) \
                type; \
        }; \
      /**/

#     define BOOSTMROS_MPL_HAS_MEMBER_SUBSTITUTE_WITH_TEMPLATE_SFINAE( \
                 args, substitute_macro \
             ) \
        typedef void \
            BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_SUBSTITUTE_TAG_NAME(args); \
        BOOSTMROS_PP_REPEAT( \
            BOOSTMROS_PP_ARRAY_ELEM(2, args) \
          , BOOSTMROS_MPL_HAS_MEMBER_MULTI_SUBSTITUTE_WITH_TEMPLATE_SFINAE \
          , args \
        ) \
      /**/

#     define BOOSTMROS_MPL_HAS_MEMBER_REJECT_WITH_TEMPLATE_SFINAE( \
                 args, member_macro \
             ) \
        template< \
            typename U \
          , typename V \
                = BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_SUBSTITUTE_TAG_NAME(args) \
        > \
        struct BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_TEST_NAME(args) { \
            BOOSTMROS_STATIC_CONSTANT(bool, value = false); \
            typedef mrosboost::mpl::bool_< value > type; \
        }; \
      /**/

#     define BOOSTMROS_MPL_HAS_MEMBER_MULTI_ACCEPT_WITH_TEMPLATE_SFINAE( \
                 z, n, args \
             ) \
        template< typename U > \
        struct BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_TEST_NAME(args)< \
            U \
          , typename \
                BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_SUBSTITUTE_NAME_WITH_TEMPLATE_SFINAE( \
                    args, n \
                )< \
                    BOOSTMROS_MSVC_TYPENAME U::BOOSTMROS_PP_ARRAY_ELEM(1, args)< > \
                >::type \
        > { \
            BOOSTMROS_STATIC_CONSTANT(bool, value = true); \
            typedef mrosboost::mpl::bool_< value > type; \
        }; \
      /**/

#     define BOOSTMROS_MPL_HAS_MEMBER_ACCEPT_WITH_TEMPLATE_SFINAE( \
                 args, member_macro \
             ) \
        BOOSTMROS_PP_REPEAT( \
            BOOSTMROS_PP_ARRAY_ELEM(2, args) \
          , BOOSTMROS_MPL_HAS_MEMBER_MULTI_ACCEPT_WITH_TEMPLATE_SFINAE \
          , args \
        ) \
      /**/

#     define BOOSTMROS_MPL_HAS_MEMBER_INTROSPECT_WITH_TEMPLATE_SFINAE( \
                 args, substitute_macro, member_macro \
             ) \
        BOOSTMROS_MPL_HAS_MEMBER_REJECT_WITH_TEMPLATE_SFINAE(args, member_macro) \
        BOOSTMROS_MPL_HAS_MEMBER_ACCEPT_WITH_TEMPLATE_SFINAE(args, member_macro) \
        template< typename U > \
        struct BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_NAME(args) \
            : BOOSTMROS_MPL_HAS_MEMBER_INTROSPECTION_TEST_NAME(args)< U > { \
        }; \
      /**/
 
// BOOSTMROS_MPL_HAS_MEMBER_WITH_TEMPLATE_SFINAE expands to the full
// implementation of the template-based metafunction. Compile with -E
// to see the preprocessor output for this macro.
//
// Note that if BOOSTMROS_MPL_HAS_XXX_NEEDS_NAMESPACE_LEVEL_SUBSTITUTE is
// defined BOOSTMROS_MPL_HAS_MEMBER_SUBSTITUTE_WITH_TEMPLATE_SFINAE needs
// to be expanded at namespace level before
// BOOSTMROS_MPL_HAS_MEMBER_WITH_TEMPLATE_SFINAE can be used.
#     define BOOSTMROS_MPL_HAS_MEMBER_WITH_TEMPLATE_SFINAE( \
                 args, substitute_macro, member_macro \
             ) \
        BOOSTMROS_MPL_HAS_MEMBER_SUBSTITUTE_WITH_TEMPLATE_SFINAE( \
            args, substitute_macro \
        ) \
        BOOSTMROS_MPL_HAS_MEMBER_IMPLEMENTATION( \
            args \
          , BOOSTMROS_MPL_HAS_MEMBER_INTROSPECT_WITH_TEMPLATE_SFINAE \
          , substitute_macro \
          , member_macro \
        ) \
      /**/

#   endif // BOOSTMROS_MPL_HAS_XXX_NEEDS_TEMPLATE_SFINAE

// Note: In the current implementation the parameter and access macros
// are no longer expanded.
#   if !BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, <= 1400)
#     define BOOSTMROS_MPL_HAS_XXX_TEMPLATE_NAMED_DEF(trait, name, default_) \
        BOOSTMROS_MPL_HAS_MEMBER_WITH_FUNCTION_SFINAE( \
            ( 4, ( trait, name, BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY, default_ ) ) \
          , BOOSTMROS_MPL_HAS_MEMBER_TEMPLATE_SUBSTITUTE_PARAMETER \
          , BOOSTMROS_MPL_HAS_MEMBER_TEMPLATE_ACCESS \
        ) \
      /**/
#   else
#     define BOOSTMROS_MPL_HAS_XXX_TEMPLATE_NAMED_DEF(trait, name, default_) \
        BOOSTMROS_MPL_HAS_MEMBER_WITH_TEMPLATE_SFINAE( \
            ( 4, ( trait, name, BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY, default_ ) ) \
          , BOOSTMROS_MPL_HAS_MEMBER_TEMPLATE_SUBSTITUTE_PARAMETER \
          , BOOSTMROS_MPL_HAS_MEMBER_TEMPLATE_ACCESS \
        ) \
      /**/
#   endif

#else // BOOSTMROS_MPL_CFG_NO_HAS_XXX_TEMPLATE

// placeholder implementation

#   define BOOSTMROS_MPL_HAS_XXX_TEMPLATE_NAMED_DEF(trait, name, default_) \
      template< typename T \
              , typename fallback_ = mrosboost::mpl::bool_< default_ > > \
      struct trait { \
          BOOSTMROS_STATIC_CONSTANT(bool, value = fallback_::value); \
          typedef fallback_ type; \
      }; \
    /**/

#endif // BOOSTMROS_MPL_CFG_NO_HAS_XXX_TEMPLATE

#   define BOOSTMROS_MPL_HAS_XXX_TEMPLATE_DEF(name) \
      BOOSTMROS_MPL_HAS_XXX_TEMPLATE_NAMED_DEF( \
          BOOSTMROS_PP_CAT(has_, name), name, false \
      ) \
    /**/

#endif // BOOSTMROS_MPL_HAS_XXX_HPP_INCLUDED
