
#ifndef BOOSTMROS_MPL_SET_AUX_VALUE_TYPE_IMPL_HPP_INCLUDED
#define BOOSTMROS_MPL_SET_AUX_VALUE_TYPE_IMPL_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2003-2004
// Copyright David Abrahams 2003-2004
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/value_type_fwd.hpp>
#include <mros/boost/mpl/set/aux_/tag.hpp>

namespace mrosboost { namespace mpl {

template<>
struct value_type_impl< aux::set_tag >
{
    template< typename Set, typename T > struct apply
    {
        typedef T type;
    };
};

}}

#endif // BOOSTMROS_MPL_SET_AUX_VALUE_TYPE_IMPL_HPP_INCLUDED
