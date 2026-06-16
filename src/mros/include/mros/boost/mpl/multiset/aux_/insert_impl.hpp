
#ifndef BOOSTMROS_MPL_MULTISET_AUX_INSERT_IMPL_HPP_INCLUDED
#define BOOSTMROS_MPL_MULTISET_AUX_INSERT_IMPL_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2003-2004
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/multiset/aux_/item.hpp>
#include <mros/boost/mpl/multiset/aux_/tag.hpp>
#include <mros/boost/mpl/insert_fwd.hpp>

namespace mrosboost { namespace mpl {

template<>
struct insert_impl< aux::multiset_tag >
{
    template< typename Set, typename Key, typename unused_ > struct apply
    {
        typedef ms_item<Key,Set> type;
    };
};

}}

#endif // BOOSTMROS_MPL_MULTISET_AUX_INSERT_IMPL_HPP_INCLUDED
