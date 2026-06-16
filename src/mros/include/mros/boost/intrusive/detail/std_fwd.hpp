//////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga 2014-2014. Distributed under the Boost
// Software License, Version 1.0. (See accompanying file
// LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/container for documentation.
//
//////////////////////////////////////////////////////////////////////////////

#ifndef BOOSTMROS_INTRUSIVE_DETAIL_STD_FWD_HPP
#define BOOSTMROS_INTRUSIVE_DETAIL_STD_FWD_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif

#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

//////////////////////////////////////////////////////////////////////////////
//                        Standard predeclarations
//////////////////////////////////////////////////////////////////////////////

#include <mros/boost/move/detail/std_ns_begin.hpp>
BOOSTMROS_MOVE_STD_NS_BEG

template<class T>
struct less;

template<class T>
struct equal_to;

struct input_iterator_tag;
struct forward_iterator_tag;
struct bidirectional_iterator_tag;
struct random_access_iterator_tag;

BOOSTMROS_MOVE_STD_NS_END
#include <mros/boost/move/detail/std_ns_end.hpp>

#endif //#ifndef BOOSTMROS_INTRUSIVE_DETAIL_STD_FWD_HPP
