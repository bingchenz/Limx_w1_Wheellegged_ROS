#ifndef MROSMPL_FIND_HPP
#define MROSMPL_FIND_HPP

#include <mros/mpl/variadic/find.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqNonModAlgs
 * \class find
 * \brief Compute the index of the first element in the sequence which is equal
to the given type T
 * \param Sequence The input sequence
 * \param T The type to be tested
 * \return `find<...>::type` is `std::integral_constant<std::size_t,v>` where
`v` is the 0-based index of the first element which is equal to `T`. If no such
element exists, `v` is `size<Sequence>::value`.
 * \note The comparison is done with \ref mros::mpl::equal_to - it can be
specialized
 * \sa variadic::find
 */
template<class Sequence, typename T>
struct find : find<as_sequence_t<Sequence>, T > {};

template<typename T, class ... Args>
struct find<sequence<Args...>, T > : variadic::find<T, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_FIND_HPP
