
#ifndef BOOSTMROS_MPL_AUX_TEST_DATA_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_TEST_DATA_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2002-2004
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/noncopyable.hpp>

enum enum_ {};
struct UDT {};
struct incomplete;
class abstract { public: virtual ~abstract() = 0; };
using mrosboost::noncopyable;

#endif // BOOSTMROS_MPL_AUX_TEST_DATA_HPP_INCLUDED
