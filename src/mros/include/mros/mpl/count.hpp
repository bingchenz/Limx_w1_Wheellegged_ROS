#ifndef MROSMPL_COUNT_HPP
#define MROSMPL_COUNT_HPP

#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>
#include <mros/mpl/variadic/count.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqNonModAlgs
 * \class count
 * \brief Counts the number of elements in a sequence equal to a given one
 * \param Sequence The input sequence
 * \param T the type to be tested.
 * \return `count<...>::type` is `std::integral_constant<std::size_t,V>` where
`V` is the number of elements in the sequence equal to `T`
 * \note The comparison is done with \ref mros::mpl::equal_to - it can be
specialized.
 * \sa variadic::count
 */
template<class Sequence, typename T>
struct count : count<as_sequence_t<Sequence>, T > {};

template<typename T, class ... Args>
struct count<sequence<Args...>, T > : variadic::count<T, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_COUNT_HPP
