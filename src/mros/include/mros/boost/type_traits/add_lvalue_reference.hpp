//  Copyright 2010 John Maddock

//  Distributed under the Boost Software License, Version 1.0.
//  See http://www.boost.org/LICENSE_1_0.txt

#ifndef BOOSTMROS_TYPE_TRAITS_EXT_ADD_LVALUE_REFERENCE__HPP
#define BOOSTMROS_TYPE_TRAITS_EXT_ADD_LVALUE_REFERENCE__HPP

#include <mros/boost/type_traits/add_reference.hpp>

namespace mrosboost{

template <class T> struct add_lvalue_reference
{
   typedef typename mrosboost::add_reference<T>::type type; 
};

#ifndef BOOSTMROS_NO_CXX11_RVALUE_REFERENCES
template <class T> struct add_lvalue_reference<T&&>
{
   typedef T& type;
};
#endif

#if !defined(BOOSTMROS_NO_CXX11_TEMPLATE_ALIASES)

   template <class T> using add_lvalue_reference_t = typename add_lvalue_reference<T>::type;

#endif

}

#endif  // BOOSTMROS_TYPE_TRAITS_EXT_ADD_LVALUE_REFERENCE__HPP
