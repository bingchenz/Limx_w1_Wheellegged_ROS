
#if !defined(BOOSTMROS_PP_IS_ITERATING)

///// header body

#ifndef BOOSTMROS_MPL_QUOTE_HPP_INCLUDED
#define BOOSTMROS_MPL_QUOTE_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2000-2008
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#if !defined(BOOSTMROS_MPL_PREPROCESSING_MODE)
#   include <mros/boost/mpl/void.hpp>
#   include <mros/boost/mpl/aux_/has_type.hpp>
#endif

#include <mros/boost/mpl/aux_/config/bcc.hpp>
#include <mros/boost/mpl/aux_/config/ttp.hpp>

#if defined(BOOSTMROS_MPL_CFG_NO_TEMPLATE_TEMPLATE_PARAMETERS) \
    && !defined(BOOSTMROS_MPL_CFG_BCC590_WORKAROUNDS)
#   define BOOSTMROS_MPL_CFG_NO_QUOTE_TEMPLATE
#endif

#if !defined(BOOSTMROS_MPL_CFG_NO_IMPLICIT_METAFUNCTIONS) \
    && defined(BOOSTMROS_MPL_CFG_NO_HAS_XXX)
#   define BOOSTMROS_MPL_CFG_NO_IMPLICIT_METAFUNCTIONS
#endif

#include <mros/boost/mpl/aux_/config/use_preprocessed.hpp>

#if !defined(BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS) \
 && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE)

#   define BOOSTMROS_MPL_PREPROCESSED_HEADER quote.hpp
#   include <mros/boost/mpl/aux_/include_preprocessed.hpp>

#else

#   include <mros/boost/mpl/limits/arity.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/params.hpp>
#   include <mros/boost/mpl/aux_/config/ctps.hpp>
#   include <mros/boost/mpl/aux_/config/workaround.hpp>

#   include <mros/boost/preprocessor/iterate.hpp>
#   include <mros/boost/preprocessor/cat.hpp>

#if !defined(BOOSTMROS_MPL_CFG_NO_QUOTE_TEMPLATE)

namespace mrosboost { namespace mpl {

#if !defined(BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION)

template< typename T, bool has_type_ >
struct quote_impl
// GCC has a problem with metafunction forwarding when T is a
// specialization of a template called 'type'.
# if BOOSTMROS_WORKAROUND(__GNUC__, BOOSTMROS_TESTED_AT(4)) \
    && BOOSTMROS_WORKAROUND(__GNUC_MINOR__, BOOSTMROS_TESTED_AT(0)) \
    && BOOSTMROS_WORKAROUND(__GNUC_PATCHLEVEL__, BOOSTMROS_TESTED_AT(2))
{
    typedef typename T::type type;
};
# else 
    : T
{
};
# endif 

template< typename T >
struct quote_impl<T,false>
{
    typedef T type;
};

#else // BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION

template< bool > struct quote_impl
{
    template< typename T > struct result_
        : T
    {
    };
};

template<> struct quote_impl<false>
{
    template< typename T > struct result_
    {
        typedef T type;
    };
};

#endif 

#define BOOSTMROS_PP_ITERATION_PARAMS_1 \
    (3,(1, BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY, <mros/boost/mpl/quote.hpp>))
#include BOOSTMROS_PP_ITERATE()

}}

#endif // BOOSTMROS_MPL_CFG_NO_QUOTE_TEMPLATE

#endif // BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS
#endif // BOOSTMROS_MPL_QUOTE_HPP_INCLUDED

///// iteration

#else
#define i_ BOOSTMROS_PP_FRAME_ITERATION(1)

template<
      template< BOOSTMROS_MPL_PP_PARAMS(i_, typename P) > class F
    , typename Tag = void_
    >
struct BOOSTMROS_PP_CAT(quote,i_)
{
    template< BOOSTMROS_MPL_PP_PARAMS(i_, typename U) > struct apply
#if defined(BOOSTMROS_MPL_CFG_BCC590_WORKAROUNDS)
    {
        typedef typename quote_impl<
              F< BOOSTMROS_MPL_PP_PARAMS(i_, U) >
            , aux::has_type< F< BOOSTMROS_MPL_PP_PARAMS(i_, U) > >::value
            >::type type;
    };
#elif !defined(BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION)
        : quote_impl<
              F< BOOSTMROS_MPL_PP_PARAMS(i_, U) >
            , aux::has_type< F< BOOSTMROS_MPL_PP_PARAMS(i_, U) > >::value
            >
    {
    };
#else
        : quote_impl< aux::has_type< F< BOOSTMROS_MPL_PP_PARAMS(i_, U) > >::value >
            ::template result_< F< BOOSTMROS_MPL_PP_PARAMS(i_, U) > >
    {
    };
#endif
};

#undef i_
#endif // BOOSTMROS_PP_IS_ITERATING
