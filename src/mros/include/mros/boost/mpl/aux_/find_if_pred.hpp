
#ifndef BOOSTMROS_MPL_AUX_FIND_IF_PRED_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_FIND_IF_PRED_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2000-2004
// Copyright Eric Friedman 2002
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

#include <mros/boost/mpl/aux_/iter_apply.hpp>
#include <mros/boost/mpl/not.hpp>

namespace mrosboost { namespace mpl { namespace aux {

template< typename Predicate >
struct find_if_pred
{
    template< typename Iterator >
    struct apply
    {
        typedef not_< aux::iter_apply1<Predicate,Iterator> > type;
    };
};

}}}

#endif // BOOSTMROS_MPL_AUX_FIND_IF_PRED_HPP_INCLUDED
