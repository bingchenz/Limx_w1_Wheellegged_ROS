
#if !defined(BOOSTMROS_PP_IS_ITERATING)

///// header body

#ifndef BOOSTMROS_MPL_AUX_TEMPLATE_ARITY_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_TEMPLATE_ARITY_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2001-2004
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/aux_/config/ttp.hpp>
#include <mros/boost/mpl/aux_/config/lambda.hpp>

#if !defined(BOOSTMROS_MPL_PREPROCESSING_MODE)
#   include <mros/boost/mpl/aux_/template_arity_fwd.hpp>
#   include <mros/boost/mpl/int.hpp>
#   if !defined(BOOSTMROS_MPL_CFG_NO_FULL_LAMBDA_SUPPORT)
#   if defined(BOOSTMROS_MPL_CFG_EXTENDED_TEMPLATE_PARAMETERS_MATCHING)
#       include <mros/boost/mpl/aux_/type_wrapper.hpp>
#   endif
#   else
#       include <mros/boost/mpl/aux_/has_rebind.hpp>
#   endif
#endif

#include <mros/boost/mpl/aux_/config/static_constant.hpp>
#include <mros/boost/mpl/aux_/config/use_preprocessed.hpp>

#if !defined(BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS) \
    && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE)

#   define BOOSTMROS_MPL_PREPROCESSED_HEADER template_arity.hpp
#   include <mros/boost/mpl/aux_/include_preprocessed.hpp>

#else

#   if !defined(BOOSTMROS_MPL_CFG_NO_FULL_LAMBDA_SUPPORT)
#   if defined(BOOSTMROS_MPL_CFG_EXTENDED_TEMPLATE_PARAMETERS_MATCHING)

#   include <mros/boost/mpl/limits/arity.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/range.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/repeat.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/params.hpp>
#   include <mros/boost/mpl/aux_/nttp_decl.hpp>

#   include <mros/boost/preprocessor/seq/fold_left.hpp>
#   include <mros/boost/preprocessor/comma_if.hpp>
#   include <mros/boost/preprocessor/iterate.hpp>
#   include <mros/boost/preprocessor/inc.hpp>
#   include <mros/boost/preprocessor/cat.hpp>

#   define AUX778076_ARITY BOOSTMROS_PP_INC(BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY)

namespace mrosboost { namespace mpl { namespace aux {

template< BOOSTMROS_MPL_AUX_NTTP_DECL(int, N) > struct arity_tag
{
    typedef char (&type)[N + 1];
};

#   define AUX778076_MAX_ARITY_OP(unused, state, i_) \
    ( BOOSTMROS_PP_CAT(C,i_) > 0 ? BOOSTMROS_PP_CAT(C,i_) : state ) \
/**/

template<
      BOOSTMROS_MPL_PP_PARAMS(AUX778076_ARITY, BOOSTMROS_MPL_AUX_NTTP_DECL(int, C))
    >
struct max_arity
{
    BOOSTMROS_STATIC_CONSTANT(int, value = 
          BOOSTMROS_PP_SEQ_FOLD_LEFT(
              AUX778076_MAX_ARITY_OP
            , -1
            , BOOSTMROS_MPL_PP_RANGE(1, AUX778076_ARITY)
            )
        );
};

#   undef AUX778076_MAX_ARITY_OP

arity_tag<0>::type arity_helper(...);

#   define BOOSTMROS_PP_ITERATION_LIMITS (1, AUX778076_ARITY)
#   define BOOSTMROS_PP_FILENAME_1 <mros/boost/mpl/aux_/template_arity.hpp>
#   include BOOSTMROS_PP_ITERATE()

template< typename F, BOOSTMROS_MPL_AUX_NTTP_DECL(int, N) >
struct template_arity_impl
{
    BOOSTMROS_STATIC_CONSTANT(int, value = 
          sizeof(::mrosboost::mpl::aux::arity_helper(type_wrapper<F>(),arity_tag<N>())) - 1
        );
};

#   define AUX778076_TEMPLATE_ARITY_IMPL_INVOCATION(unused, i_, F) \
    BOOSTMROS_PP_COMMA_IF(i_) template_arity_impl<F,BOOSTMROS_PP_INC(i_)>::value \
/**/

template< typename F >
struct template_arity
{
    BOOSTMROS_STATIC_CONSTANT(int, value = (
          max_arity< BOOSTMROS_MPL_PP_REPEAT(
              AUX778076_ARITY
            , AUX778076_TEMPLATE_ARITY_IMPL_INVOCATION
            , F
            ) >::value
        ));
        
    typedef mpl::int_<value> type;
};

#   undef AUX778076_TEMPLATE_ARITY_IMPL_INVOCATION

#   undef AUX778076_ARITY

}}}

#   endif // BOOSTMROS_MPL_CFG_EXTENDED_TEMPLATE_PARAMETERS_MATCHING
#   else // BOOSTMROS_MPL_CFG_NO_FULL_LAMBDA_SUPPORT

#   include <mros/boost/mpl/aux_/config/eti.hpp>

namespace mrosboost { namespace mpl { namespace aux {

template< bool >
struct template_arity_impl
{
    template< typename F > struct result_
        : mpl::int_<-1>
    {
    };
};

template<>
struct template_arity_impl<true>
{
    template< typename F > struct result_
        : F::arity
    {
    };
};

template< typename F >
struct template_arity
    : template_arity_impl< ::mrosboost::mpl::aux::has_rebind<F>::value >
        ::template result_<F>
{
};

#if defined(BOOSTMROS_MPL_CFG_MSVC_ETI_BUG)
template<>
struct template_arity<int>
    : mpl::int_<-1>
{
};
#endif

}}}

#   endif // BOOSTMROS_MPL_CFG_NO_FULL_LAMBDA_SUPPORT

#endif // BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS
#endif // BOOSTMROS_MPL_AUX_TEMPLATE_ARITY_HPP_INCLUDED

///// iteration

#else
#define i_ BOOSTMROS_PP_FRAME_ITERATION(1)

template<
      template< BOOSTMROS_MPL_PP_PARAMS(i_, typename P) > class F
    , BOOSTMROS_MPL_PP_PARAMS(i_, typename T)
    >
typename arity_tag<i_>::type
arity_helper(type_wrapper< F<BOOSTMROS_MPL_PP_PARAMS(i_, T)> >, arity_tag<i_>);

#undef i_
#endif // BOOSTMROS_PP_IS_ITERATING
