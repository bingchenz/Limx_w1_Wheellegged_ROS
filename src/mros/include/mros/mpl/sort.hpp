#ifndef MROSMPL_SORT_HPP
#define MROSMPL_SORT_HPP

#include <mros/mpl/variadic/sort.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>
#include <mros/mpl/less.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqSort
 * \class sort
 * \brief Sort the input sequence according to a given comparison function
 * \param Sequence the input sequence
 * \param Out the output sequence type, defaults to the same kind of the input
sequence type
 * \param Cmpl The comparison operator. `Cmp<A,B>::type::value` must be
convertible to bool. The comparator must produce total ordering between
elements. Defaults to \ref mros::mpl::less
 * \note The compile time complexity is O(N^2)
 * \return `sort<...>::type` is a type templated from `Out` which contains the
sorted sequence
 * \sa variadic::sort
 */
template<class Sequence,
        template<class ...> class Out = as_sequence<Sequence>::template rebind,
        template<class ... > class Cmp = less>
struct sort : sort<as_sequence_t<Sequence>, Out, Cmp> {};

template<template<class ... > class Cmp,
        template<class ...> class Out,
        class ... Args>
struct sort<sequence<Args...>, Out, Cmp> : variadic::sort<Cmp, Out, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_SORT_HPP
