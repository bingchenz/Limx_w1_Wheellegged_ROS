
#ifndef BOOSTMROS_MPL_LAMBDA_HPP_INCLUDED
#define BOOSTMROS_MPL_LAMBDA_HPP_INCLUDED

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

#include <mros/boost/mpl/lambda_fwd.hpp>
#include <mros/boost/mpl/bind.hpp>
#include <mros/boost/mpl/aux_/config/lambda.hpp>

#if !defined(BOOSTMROS_MPL_CFG_NO_FULL_LAMBDA_SUPPORT)
#   include <mros/boost/mpl/aux_/full_lambda.hpp>
#else
#   include <mros/boost/mpl/aux_/lambda_no_ctps.hpp>
#   include <mros/boost/mpl/aux_/lambda_support.hpp>
#   define BOOSTMROS_MPL_CFG_NO_IMPLICIT_METAFUNCTIONS
#endif

#endif // BOOSTMROS_MPL_LAMBDA_HPP_INCLUDED
