#ifndef MROSMPL_ANY_OF_HPP
#define MROSMPL_ANY_OF_HPP

#include <mros/mpl/variadic/any_of.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqNonModAlgs
 * \class any_of
 * \brief Determines whether any of the elements in the sequence satisfy the
given predicate
 * \param Sequence the input sequence
 * \param F the predicate, `F<T>::type::value` must be convertible to `bool`
 * \return `any_of<...>::type` is a `std::integral_constant<bool,v>` where `v`
is true iff at least one element in the sequence satisfy the predicate `F`
 * \sa variadic::any_of
 */
template< class Sequence, template<class ...> class F>
struct any_of : any_of<as_sequence_t<Sequence>, F> {};

template< template<class ...> class F, class ... Args>
struct any_of<sequence<Args...>, F > : variadic::any_of<F, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_ANY_OF_HPP
