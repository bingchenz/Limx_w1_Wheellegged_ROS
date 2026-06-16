
#if !defined(BOOSTMROS_PP_IS_ITERATING)

///// header body

#ifndef BOOSTMROS_MPL_AUX778076_ADVANCE_BACKWARD_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX778076_ADVANCE_BACKWARD_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2000-2004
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
#   include <mros/boost/mpl/prior.hpp>
#   include <mros/boost/mpl/apply_wrap.hpp>
#endif

#include <mros/boost/mpl/aux_/config/use_preprocessed.hpp>

#if    !defined(BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS) \
    && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE)

#   define BOOSTMROS_MPL_PREPROCESSED_HEADER advance_backward.hpp
#   include <mros/boost/mpl/aux_/include_preprocessed.hpp>

#else

#   include <mros/boost/mpl/limits/unrolling.hpp>
#   include <mros/boost/mpl/aux_/nttp_decl.hpp>
#   include <mros/boost/mpl/aux_/config/eti.hpp>

#   include <mros/boost/preprocessor/iterate.hpp>
#   include <mros/boost/preprocessor/cat.hpp>
#   include <mros/boost/preprocessor/inc.hpp>

namespace mrosboost { namespace mpl { namespace aux {

// forward declaration
template< BOOSTMROS_MPL_AUX_NTTP_DECL(long, N) > struct advance_backward;

#   define BOOSTMROS_PP_ITERATION_PARAMS_1 \
    (3,(0, BOOSTMROS_MPL_LIMIT_UNROLLING, <mros/boost/mpl/aux_/advance_backward.hpp>))
#   include BOOSTMROS_PP_ITERATE()

// implementation for N that exceeds BOOSTMROS_MPL_LIMIT_UNROLLING
template< BOOSTMROS_MPL_AUX_NTTP_DECL(long, N) >
struct advance_backward
{
    template< typename Iterator > struct apply
    {
        typedef typename apply_wrap1<
              advance_backward<BOOSTMROS_MPL_LIMIT_UNROLLING>
            , Iterator
            >::type chunk_result_;

        typedef typename apply_wrap1<
              advance_backward<(
                (N - BOOSTMROS_MPL_LIMIT_UNROLLING) < 0
                    ? 0
                    : N - BOOSTMROS_MPL_LIMIT_UNROLLING
                    )>
            , chunk_result_
            >::type type;
    };
};

}}}

#endif // BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS
#endif // BOOSTMROS_MPL_AUX778076_ADVANCE_BACKWARD_HPP_INCLUDED

///// iteration, depth == 1

// For gcc 4.4 compatability, we must include the
// BOOSTMROS_PP_ITERATION_DEPTH test inside an #else clause.
#else // BOOSTMROS_PP_IS_ITERATING
#if BOOSTMROS_PP_ITERATION_DEPTH() == 1
#define i_ BOOSTMROS_PP_FRAME_ITERATION(1)

template<>
struct advance_backward< BOOSTMROS_PP_FRAME_ITERATION(1) >
{
    template< typename Iterator > struct apply
    {
        typedef Iterator iter0;

#if i_ > 0
#   define BOOSTMROS_PP_ITERATION_PARAMS_2 \
    (3,(1, BOOSTMROS_PP_FRAME_ITERATION(1), <mros/boost/mpl/aux_/advance_backward.hpp>))
#   include BOOSTMROS_PP_ITERATE()
#endif

        typedef BOOSTMROS_PP_CAT(iter,BOOSTMROS_PP_FRAME_ITERATION(1)) type;
    };

#if defined(BOOSTMROS_MPL_CFG_MSVC_60_ETI_BUG)
    /// ETI workaround
    template<> struct apply<int>
    {
        typedef int type;
    };
#endif
};

#undef i_

///// iteration, depth == 2

#elif BOOSTMROS_PP_ITERATION_DEPTH() == 2

#   define AUX778076_ITER_0 BOOSTMROS_PP_CAT(iter,BOOSTMROS_PP_DEC(BOOSTMROS_PP_FRAME_ITERATION(2)))
#   define AUX778076_ITER_1 BOOSTMROS_PP_CAT(iter,BOOSTMROS_PP_FRAME_ITERATION(2))

        typedef typename prior<AUX778076_ITER_0>::type AUX778076_ITER_1;
        
#   undef AUX778076_ITER_1
#   undef AUX778076_ITER_0

#endif // BOOSTMROS_PP_ITERATION_DEPTH()
#endif // BOOSTMROS_PP_IS_ITERATING
