#ifndef MROSMPL_IS_UNIQUE_HPP
#define MROSMPL_IS_UNIQUE_HPP

#include <mros/mpl/sequence.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/variadic/is_unique.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqSet
 * \class is_unique
 * \brief Determines whether the input sequence contains only unique elements
 * \param Sequence the input sequence
 * \return `is_unique<...>::type` is a `std::integral_constant<bool,v>` where
`v` is true iff the input sequence contains no duplicates
 * \note Unlike `std::sort`, the input sequence is not required to be sorted,
but the compile time complexity is O(N^2)
 * \note The comparison is done with \ref mros::mpl::equal_to - it can be
specialized
 * \sa variadic::is_unique
 */
template<class Sequence> struct is_unique :
    is_unique<as_sequence_t<Sequence> > {};

template<class ... Args> struct is_unique<sequence<Args...> > :
    variadic::is_unique<Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_IS_UNIQUE_HPP
