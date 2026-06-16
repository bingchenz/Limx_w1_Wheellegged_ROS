
#ifndef BOOSTMROS_MPL_ITER_FOLD_BACKWARD_HPP_INCLUDED
#define BOOSTMROS_MPL_ITER_FOLD_BACKWARD_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2001-2004
// Copyright Dave Abrahams 2001-2002
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/begin_end.hpp>
#include <mros/boost/mpl/O1_size.hpp>
#include <mros/boost/mpl/arg.hpp>
#include <mros/boost/mpl/lambda.hpp>
#include <mros/boost/mpl/aux_/reverse_iter_fold_impl.hpp>
#include <mros/boost/mpl/aux_/na_spec.hpp>
#include <mros/boost/mpl/aux_/lambda_support.hpp>

namespace mrosboost { namespace mpl {

template<
      typename BOOSTMROS_MPL_AUX_NA_PARAM(Sequence)
    , typename BOOSTMROS_MPL_AUX_NA_PARAM(State)
    , typename BOOSTMROS_MPL_AUX_NA_PARAM(BackwardOp)
    , typename ForwardOp = arg<1>
    >
struct reverse_iter_fold
{
    typedef typename aux::reverse_iter_fold_impl<
          ::mrosboost::mpl::O1_size<Sequence>::value
        , typename begin<Sequence>::type
        , typename end<Sequence>::type
        , State
        , typename lambda<BackwardOp>::type
        , typename lambda<ForwardOp>::type
        >::state type;

    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(
          4
        , reverse_iter_fold
        , (Sequence,State,BackwardOp,ForwardOp)
        )
};

BOOSTMROS_MPL_AUX_NA_SPEC(3, reverse_iter_fold)

}}

#endif // BOOSTMROS_MPL_ITER_FOLD_BACKWARD_HPP_INCLUDED
