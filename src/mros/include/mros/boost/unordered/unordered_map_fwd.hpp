
// Copyright (C) 2008-2011 Daniel James.
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)

#ifndef BOOSTMROS_UNORDERED_MAP_FWD_HPP_INCLUDED
#define BOOSTMROS_UNORDERED_MAP_FWD_HPP_INCLUDED

#include <mros/boost/config.hpp>
#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#pragma once
#endif

#include <mros/boost/functional/hash_fwd.hpp>
#include <mros/boost/unordered/detail/fwd.hpp>
#include <functional>
#include <memory>

namespace mrosboost {
  namespace unordered {
    template <class K, class T, class H = mrosboost::hash<K>,
      class P = std::equal_to<K>,
      class A = std::allocator<std::pair<const K, T> > >
    class unordered_map;

    template <class K, class T, class H, class P, class A>
    inline bool operator==(
      unordered_map<K, T, H, P, A> const&, unordered_map<K, T, H, P, A> const&);
    template <class K, class T, class H, class P, class A>
    inline bool operator!=(
      unordered_map<K, T, H, P, A> const&, unordered_map<K, T, H, P, A> const&);
    template <class K, class T, class H, class P, class A>
    inline void swap(
      unordered_map<K, T, H, P, A>& m1, unordered_map<K, T, H, P, A>& m2)
      BOOSTMROS_NOEXCEPT_IF(BOOSTMROS_NOEXCEPT_EXPR(m1.swap(m2)));

    template <class K, class T, class H = mrosboost::hash<K>,
      class P = std::equal_to<K>,
      class A = std::allocator<std::pair<const K, T> > >
    class unordered_multimap;

    template <class K, class T, class H, class P, class A>
    inline bool operator==(unordered_multimap<K, T, H, P, A> const&,
      unordered_multimap<K, T, H, P, A> const&);
    template <class K, class T, class H, class P, class A>
    inline bool operator!=(unordered_multimap<K, T, H, P, A> const&,
      unordered_multimap<K, T, H, P, A> const&);
    template <class K, class T, class H, class P, class A>
    inline void swap(unordered_multimap<K, T, H, P, A>& m1,
      unordered_multimap<K, T, H, P, A>& m2)
      BOOSTMROS_NOEXCEPT_IF(BOOSTMROS_NOEXCEPT_EXPR(m1.swap(m2)));

    template <class N, class K, class T, class A> class node_handle_map;
    template <class N, class K, class T, class A> struct insert_return_type_map;
  }

  using mrosboost::unordered::unordered_map;
  using mrosboost::unordered::unordered_multimap;
  using mrosboost::unordered::swap;
  using mrosboost::unordered::operator==;
  using mrosboost::unordered::operator!=;
}

#endif
