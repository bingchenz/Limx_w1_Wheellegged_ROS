
#ifndef BOOSTMROS_MPL_ALWAYS_HPP_INCLUDED
#define BOOSTMROS_MPL_ALWAYS_HPP_INCLUDED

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

#include <mros/boost/mpl/aux_/preprocessor/default_params.hpp>
#include <mros/boost/mpl/aux_/na.hpp>
#include <mros/boost/mpl/aux_/arity_spec.hpp>

namespace mrosboost { namespace mpl {

template< typename Value > struct always
{
    template<
        BOOSTMROS_MPL_PP_DEFAULT_PARAMS(BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY, typename T, na)
        >
    struct apply
    {
        typedef Value type;
    };
};

BOOSTMROS_MPL_AUX_ARITY_SPEC(0, always)

}}

#endif // BOOSTMROS_MPL_ALWAYS_HPP_INCLUDED
