
#if !defined(BOOSTMROS_PP_IS_ITERATING)

///// header body

#ifndef BOOSTMROS_MPL_APPLY_WRAP_HPP_INCLUDED
#define BOOSTMROS_MPL_APPLY_WRAP_HPP_INCLUDED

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
#   include <mros/boost/mpl/aux_/arity.hpp>
#   include <mros/boost/mpl/aux_/has_apply.hpp>
#   include <mros/boost/mpl/aux_/na.hpp>
#   include <mros/boost/mpl/aux_/msvc_never_true.hpp>
#endif

#include <mros/boost/mpl/aux_/config/use_preprocessed.hpp>

#if !defined(BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS) \
    && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE)

#   define BOOSTMROS_MPL_PREPROCESSED_HEADER apply_wrap.hpp
#   include <mros/boost/mpl/aux_/include_preprocessed.hpp>

#else

#   include <mros/boost/mpl/limits/arity.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/params.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/enum.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/add.hpp>
#   include <mros/boost/mpl/aux_/config/bcc.hpp>
#   include <mros/boost/mpl/aux_/config/ctps.hpp>
#   include <mros/boost/mpl/aux_/config/dtp.hpp>
#   include <mros/boost/mpl/aux_/config/eti.hpp>
#   include <mros/boost/mpl/aux_/config/msvc.hpp>
#   include <mros/boost/mpl/aux_/config/workaround.hpp>

#   include <mros/boost/preprocessor/comma_if.hpp>
#   include <mros/boost/preprocessor/logical/and.hpp>
#   include <mros/boost/preprocessor/inc.hpp>
#   include <mros/boost/preprocessor/iterate.hpp>


namespace mrosboost { namespace mpl {

// local macros, #undef-ined at the end of the header
#   define AUX778076_APPLY_WRAP_PARAMS(n, param) \
    BOOSTMROS_MPL_PP_PARAMS(n, param) \
    /**/

#   define AUX778076_APPLY_WRAP_SPEC_PARAMS(n, param) \
    BOOSTMROS_MPL_PP_ENUM(BOOSTMROS_PP_INC(n), param) \
    /**/


#define BOOSTMROS_PP_ITERATION_PARAMS_1 \
    (3,(0, BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY, <mros/boost/mpl/apply_wrap.hpp>))
#include BOOSTMROS_PP_ITERATE()


#   undef AUX778076_APPLY_WRAP_SPEC_PARAMS
#   undef AUX778076_APPLY_WRAP_PARAMS

}}

#endif // BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS
#endif // BOOSTMROS_MPL_APPLY_WRAP_HPP_INCLUDED

///// iteration, depth == 1

// For gcc 4.4 compatability, we must include the
// BOOSTMROS_PP_ITERATION_DEPTH test inside an #else clause.
#else // BOOSTMROS_PP_IS_ITERATING
#if BOOSTMROS_PP_ITERATION_DEPTH() == 1

#   define i_ BOOSTMROS_PP_FRAME_ITERATION(1)

#   if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, < 1300)
// MSVC version

#define AUX778076_MSVC_DTW_NAME BOOSTMROS_PP_CAT(msvc_apply,i_)
#define AUX778076_MSVC_DTW_ORIGINAL_NAME apply
#define AUX778076_MSVC_DTW_ARITY i_
#include <mros/boost/mpl/aux_/msvc_dtw.hpp>

template<
      typename F BOOSTMROS_PP_COMMA_IF(i_) AUX778076_APPLY_WRAP_PARAMS(i_, typename T)
    >
struct BOOSTMROS_PP_CAT(apply_wrap,i_)
{
    // Metafunction forwarding confuses vc6
    typedef typename BOOSTMROS_PP_CAT(msvc_apply,i_)<F>::template result_<
          AUX778076_APPLY_WRAP_PARAMS(i_, T)
        >::type type;
};

#   elif defined(BOOSTMROS_MPL_CFG_BROKEN_DEFAULT_PARAMETERS_IN_NESTED_TEMPLATES)
// MWCW/Borland version

template<
      int N, typename F BOOSTMROS_PP_COMMA_IF(i_) AUX778076_APPLY_WRAP_PARAMS(i_, typename T)
    >
struct BOOSTMROS_PP_CAT(apply_wrap_impl,i_);

#define BOOSTMROS_PP_ITERATION_PARAMS_2 \
    (3,(0, BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY - i_, <mros/boost/mpl/apply_wrap.hpp>))
#include BOOSTMROS_PP_ITERATE()

template<
      typename F BOOSTMROS_PP_COMMA_IF(i_) AUX778076_APPLY_WRAP_PARAMS(i_, typename T)
    >
struct BOOSTMROS_PP_CAT(apply_wrap,i_)
    : BOOSTMROS_PP_CAT(apply_wrap_impl,i_)<
          ::mrosboost::mpl::aux::arity<F,i_>::value
        , F
        BOOSTMROS_PP_COMMA_IF(i_) AUX778076_APPLY_WRAP_PARAMS(i_, T)
        >::type
{
};

#   else
// ISO98 C++, with minor concession to vc7

template<
      typename F BOOSTMROS_PP_COMMA_IF(i_) AUX778076_APPLY_WRAP_PARAMS(i_, typename T)
#if i_ == 0
    , typename has_apply_ = typename aux::has_apply<F>::type
#endif
    >
struct BOOSTMROS_PP_CAT(apply_wrap,i_)
// metafunction forwarding confuses MSVC 7.0
#if !BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, == 1300)
    : F::template apply< AUX778076_APPLY_WRAP_PARAMS(i_, T) >
{
#else
{    
    typedef typename F::template apply<
         AUX778076_APPLY_WRAP_PARAMS(i_, T)
        >::type type;
#endif
};

#if i_ == 0 && !defined(BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION)
template< typename F >
struct BOOSTMROS_PP_CAT(apply_wrap,i_)<F,true_>
    : F::apply
{
};
#endif

#   endif // workarounds

#if defined(BOOSTMROS_MPL_CFG_MSVC_ETI_BUG)
/// workaround for ETI bug
template<>
struct BOOSTMROS_PP_CAT(apply_wrap,i_)<AUX778076_APPLY_WRAP_SPEC_PARAMS(i_, int)>
{
    typedef int type;
};
#endif

#   undef i_

///// iteration, depth == 2

#elif BOOSTMROS_PP_ITERATION_DEPTH() == 2

#   define j_ BOOSTMROS_PP_FRAME_ITERATION(2)

#if i_ == 0 && j_ == 0 \
    && defined(BOOSTMROS_MPL_CFG_BCC590_WORKAROUNDS) \
    && !defined(BOOSTMROS_MPL_CFG_NO_HAS_APPLY)

template< typename F, bool F_has_apply >
struct apply_wrap_impl0_bcb {
    typedef typename F::template apply< na > type;
};

template< typename F >
struct apply_wrap_impl0_bcb< F, true > {
    typedef typename F::apply type;
};

template<
      typename F BOOSTMROS_PP_COMMA_IF(i_) AUX778076_APPLY_WRAP_PARAMS(i_, typename T)
    >
struct BOOSTMROS_PP_CAT(apply_wrap_impl,i_)<
          BOOSTMROS_MPL_PP_ADD(i_, j_)
        , F
        BOOSTMROS_PP_COMMA_IF(i_) AUX778076_APPLY_WRAP_PARAMS(i_, T)
        >
{
    typedef apply_wrap_impl0_bcb< F, aux::has_apply< F >::value >::type type;
};
#else

template<
      typename F BOOSTMROS_PP_COMMA_IF(i_) AUX778076_APPLY_WRAP_PARAMS(i_, typename T)
    >
struct BOOSTMROS_PP_CAT(apply_wrap_impl,i_)<
          BOOSTMROS_MPL_PP_ADD(i_, j_)
        , F
        BOOSTMROS_PP_COMMA_IF(i_) AUX778076_APPLY_WRAP_PARAMS(i_, T)
        >
{
    typedef typename F::template apply<
          AUX778076_APPLY_WRAP_PARAMS(i_, T)
#if i_ == 0 && j_ == 0
/// since the defaults are "lost", we have to pass *something* even for nullary
/// metafunction classes
        na
#else
        BOOSTMROS_PP_COMMA_IF(BOOSTMROS_PP_AND(i_, j_)) BOOSTMROS_MPL_PP_ENUM(j_, na)
#endif
        > type;
};

#endif

#   undef j_

#endif // BOOSTMROS_PP_ITERATION_DEPTH()
#endif // BOOSTMROS_PP_IS_ITERATING
