
#ifndef BOOSTMROS_MPL_NOT_HPP_INCLUDED
#define BOOSTMROS_MPL_NOT_HPP_INCLUDED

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

#include <mros/boost/mpl/bool.hpp>
#include <mros/boost/mpl/aux_/nttp_decl.hpp>
#include <mros/boost/mpl/aux_/nested_type_wknd.hpp>
#include <mros/boost/mpl/aux_/na_spec.hpp>
#include <mros/boost/mpl/aux_/lambda_support.hpp>

namespace mrosboost { namespace mpl {

namespace aux {

template< BOOSTMROS_MPL_AUX_NTTP_DECL(long, C_) > // 'long' is intentional here
struct not_impl
    : bool_<!C_>
{
};

} // namespace aux


template<
      typename BOOSTMROS_MPL_AUX_NA_PARAM(T)
    >
struct not_
    : aux::not_impl<
          BOOSTMROS_MPL_AUX_NESTED_TYPE_WKND(T)::value
        >
{
    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(1,not_,(T))
};

BOOSTMROS_MPL_AUX_NA_SPEC(1,not_)

}}

#endif // BOOSTMROS_MPL_NOT_HPP_INCLUDED
