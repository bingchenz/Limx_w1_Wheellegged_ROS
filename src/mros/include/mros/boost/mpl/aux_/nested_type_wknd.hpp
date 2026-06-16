
#ifndef BOOSTMROS_MPL_AUX_NESTED_TYPE_WKND_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_NESTED_TYPE_WKND_HPP_INCLUDED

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

#include <mros/boost/mpl/aux_/config/gcc.hpp>
#include <mros/boost/mpl/aux_/config/workaround.hpp>

#if BOOSTMROS_WORKAROUND(BOOSTMROS_MPL_CFG_GCC, BOOSTMROS_TESTED_AT(0x0302)) \
    || BOOSTMROS_WORKAROUND(__BORLANDC__, BOOSTMROS_TESTED_AT(0x561)) \
    || BOOSTMROS_WORKAROUND(__SUNPRO_CC, BOOSTMROS_TESTED_AT(0x530)) \
    || BOOSTMROS_WORKAROUND(__DMC__, BOOSTMROS_TESTED_AT(0x840))

namespace mrosboost { namespace mpl { namespace aux {
template< typename T > struct nested_type_wknd
    : T::type
{
};
}}}

#if BOOSTMROS_WORKAROUND(__DMC__, BOOSTMROS_TESTED_AT(0x840))
#   define BOOSTMROS_MPL_AUX_NESTED_TYPE_WKND(T) \
    aux::nested_type_wknd<T> \
/**/
#else
#   define BOOSTMROS_MPL_AUX_NESTED_TYPE_WKND(T) \
    ::mrosboost::mpl::aux::nested_type_wknd<T> \
/**/
#endif

#else // !BOOSTMROS_MPL_CFG_GCC et al.

#   define BOOSTMROS_MPL_AUX_NESTED_TYPE_WKND(T) T::type

#endif 

#endif // BOOSTMROS_MPL_AUX_NESTED_TYPE_WKND_HPP_INCLUDED
