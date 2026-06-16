#ifndef MROSMPL_ALL_OF_HPP
#define MROSMPL_ALL_OF_HPP

#include <mros/mpl/variadic/all_of.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqNonModAlgs
 * \class all_of
 * \brief Determines whether every element in the sequence satisfies the given
predicate
 * \param Sequence the input sequence
 * \param F the predicate, `F<T>::type::value` must be convertible to `bool`
 * \return `all_of<...>::type` is a `std::integral_constant<bool,v>` where `v`
is true iff all the elements in the sequence satisfy the predicate `F`
 * \sa variadic::all_of
 */
template< class Sequence, template<class ...> class F>
struct all_of : all_of<as_sequence_t<Sequence>, F> {};

template< template<class ...> class F, class ... Args>
struct all_of<sequence<Args...>, F > : variadic::all_of<F, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_ALL_OF_HPP
