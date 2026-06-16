
#ifndef BOOSTMROS_MPL_VECTOR_AUX_TAG_HPP_INCLUDED
#define BOOSTMROS_MPL_VECTOR_AUX_TAG_HPP_INCLUDED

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

#include <mros/boost/mpl/aux_/config/typeof.hpp>
#include <mros/boost/mpl/aux_/nttp_decl.hpp>

namespace mrosboost { namespace mpl { namespace aux {

struct v_iter_tag;

#if defined(BOOSTMROS_MPL_CFG_TYPEOF_BASED_SEQUENCES)
struct vector_tag;
#else
template< BOOSTMROS_MPL_AUX_NTTP_DECL(long, N) > struct vector_tag;
#endif

}}}

#endif // BOOSTMROS_MPL_VECTOR_AUX_TAG_HPP_INCLUDED
