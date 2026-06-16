
#ifndef BOOSTMROS_MPL_VALUE_TYPE_HPP_INCLUDED
#define BOOSTMROS_MPL_VALUE_TYPE_HPP_INCLUDED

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
#include <mros/boost/mpl/sequence_tag.hpp>
#include <mros/boost/mpl/apply_wrap.hpp>
#include <mros/boost/mpl/aux_/na_spec.hpp>
#include <mros/boost/mpl/aux_/lambda_support.hpp>

namespace mrosboost { namespace mpl {

template<
      typename BOOSTMROS_MPL_AUX_NA_PARAM(AssociativeSequence)
    , typename BOOSTMROS_MPL_AUX_NA_PARAM(T)
    >
struct value_type
    : apply_wrap2<
          value_type_impl< typename sequence_tag<AssociativeSequence>::type >
        , AssociativeSequence, T >
{
    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(2,value_type,(AssociativeSequence,T))
};

BOOSTMROS_MPL_AUX_NA_SPEC(2, value_type)
    
}}

#endif // BOOSTMROS_MPL_VALUE_TYPE_HPP_INCLUDED
