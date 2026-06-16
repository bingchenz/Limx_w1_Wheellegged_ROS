#ifndef MROSMPL_NONE_OF_HPP
#define MROSMPL_NONE_OF_HPP

#include <mros/mpl/variadic/none_of.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqNonModAlgs
 * \class none_of
 * \brief Determines whether none of the elements in the sequence satisfy the
given predicate
 * \param Sequence the input sequence
 * \param F the predicate, `F<T>::type::value` must be convertible to bool
 * \return `none_of<...>::type` is a `std::integral_constant<bool,v>` where `v`
is true iff none of the elements in the sequence satisfy the predicate `F`
 * \sa variadic::none_of
 */
template< class Sequence, template<class ...> class F>
struct none_of : none_of<as_sequence_t<Sequence>, F> {};

template< template<class ...> class F, class ... Args>
struct none_of<sequence<Args...>, F > : variadic::none_of<F, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_NONE_OF_HPP
