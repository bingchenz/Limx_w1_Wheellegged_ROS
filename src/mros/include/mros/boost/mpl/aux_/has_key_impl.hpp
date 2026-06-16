
#ifndef BOOSTMROS_MPL_AUX_HAS_KEY_IMPL_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_HAS_KEY_IMPL_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2002-2004
// Copyright David Abrahams 2003
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/has_key_fwd.hpp>
#include <mros/boost/mpl/aux_/traits_lambda_spec.hpp>

namespace mrosboost { namespace mpl {

// no default implementation; the definition is needed to make MSVC happy 

template< typename Tag > struct has_key_impl
{
    template< typename AssociativeSequence, typename Key > struct apply;
};

BOOSTMROS_MPL_ALGORITM_TRAITS_LAMBDA_SPEC(2,has_key_impl)

}}

#endif // BOOSTMROS_MPL_AUX_HAS_KEY_IMPL_HPP_INCLUDED
