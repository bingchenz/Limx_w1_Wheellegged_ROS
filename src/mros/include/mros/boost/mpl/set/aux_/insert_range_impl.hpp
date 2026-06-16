
#ifndef BOOSTMROS_MPL_SET_AUX_INSERT_RANGE_IMPL_HPP_INCLUDED
#define BOOSTMROS_MPL_SET_AUX_INSERT_RANGE_IMPL_HPP_INCLUDED

// Copyright Bruno Dutra 2015
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/insert_range_fwd.hpp>
#include <mros/boost/mpl/set/aux_/tag.hpp>
#include <mros/boost/mpl/placeholders.hpp>
#include <mros/boost/mpl/fold.hpp>
#include <mros/boost/mpl/insert.hpp>

namespace mrosboost { namespace mpl {

template<>
struct insert_range_impl< aux::set_tag >
{
    template<
          typename Sequence
        , typename /*Pos*/
        , typename Range
        >
    struct apply
        : fold<Range, Sequence, insert<_1, _2> >
    {
    };
};

}}

#endif // BOOSTMROS_MPL_SET_AUX_INSERT_RANGE_IMPL_HPP_INCLUDED
