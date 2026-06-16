
#ifndef BOOSTMROS_MPL_LIST_AUX_POP_FRONT_HPP_INCLUDED
#define BOOSTMROS_MPL_LIST_AUX_POP_FRONT_HPP_INCLUDED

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

#include <mros/boost/mpl/pop_front_fwd.hpp>
#include <mros/boost/mpl/next_prior.hpp>
#include <mros/boost/mpl/list/aux_/tag.hpp>

namespace mrosboost { namespace mpl {

template<>
struct pop_front_impl< aux::list_tag >
{
    template< typename List > struct apply
    {
        typedef typename mpl::next<List>::type type;
    };
};

}}

#endif // BOOSTMROS_MPL_LIST_AUX_POP_FRONT_HPP_INCLUDED
