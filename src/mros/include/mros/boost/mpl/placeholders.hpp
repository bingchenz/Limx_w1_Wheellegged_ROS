
#if !defined(BOOSTMROS_PP_IS_ITERATING)

///// header body

#ifndef BOOSTMROS_MPL_PLACEHOLDERS_HPP_INCLUDED
#define BOOSTMROS_MPL_PLACEHOLDERS_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2001-2004
// Copyright Peter Dimov 2001-2003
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
#   include <mros/boost/mpl/arg.hpp>
#   include <mros/boost/mpl/aux_/adl_barrier.hpp>

#   if !defined(BOOSTMROS_MPL_CFG_NO_ADL_BARRIER_NAMESPACE)
#       define BOOSTMROS_MPL_AUX_ARG_ADL_BARRIER_DECL(type) \
        using ::BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE::type; \
        /**/
#   else
#       define BOOSTMROS_MPL_AUX_ARG_ADL_BARRIER_DECL(type) /**/
#   endif

#endif

#include <mros/boost/mpl/aux_/config/use_preprocessed.hpp>

#if !defined(BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS) \
 && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE)

#   define BOOSTMROS_MPL_PREPROCESSED_HEADER placeholders.hpp
#   include <mros/boost/mpl/aux_/include_preprocessed.hpp>

#else

#   include <mros/boost/mpl/aux_/nttp_decl.hpp>
#   include <mros/boost/mpl/limits/arity.hpp>
#   include <mros/boost/preprocessor/iterate.hpp>
#   include <mros/boost/preprocessor/cat.hpp>

// watch out for GNU gettext users, who #define _(x)
#if !defined(_) || defined(BOOSTMROS_MPL_CFG_NO_UNNAMED_PLACEHOLDER_SUPPORT)
BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE_OPEN
typedef arg<-1> _;
BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE_CLOSE

namespace mrosboost { namespace mpl { 

BOOSTMROS_MPL_AUX_ARG_ADL_BARRIER_DECL(_)

namespace placeholders {
using BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE::_;
}

}}
#endif

/// agurt, 17/mar/02: one more placeholder for the last 'apply#' 
/// specialization
#define BOOSTMROS_PP_ITERATION_PARAMS_1 \
    (3,(1, BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY + 1, <mros/boost/mpl/placeholders.hpp>))
#include BOOSTMROS_PP_ITERATE()

#endif // BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS
#endif // BOOSTMROS_MPL_PLACEHOLDERS_HPP_INCLUDED

///// iteration

#else
#define i_ BOOSTMROS_PP_FRAME_ITERATION(1)

BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE_OPEN

typedef arg<i_> BOOSTMROS_PP_CAT(_,i_);

BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE_CLOSE

namespace mrosboost { namespace mpl { 

BOOSTMROS_MPL_AUX_ARG_ADL_BARRIER_DECL(BOOSTMROS_PP_CAT(_,i_))

namespace placeholders {
using BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE::BOOSTMROS_PP_CAT(_,i_);
}

}}

#undef i_
#endif // BOOSTMROS_PP_IS_ITERATING
