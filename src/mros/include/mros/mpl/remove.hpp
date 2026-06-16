#ifndef MROSMPL_REMOVE_HPP
#define MROSMPL_REMOVE_HPP

#include <mros/mpl/variadic/remove.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqModAlgs
 * \class remove
 * \brief Remove all the elements equal to T from the input sequence
 * \param Sequence The input sequence
 * \param T The element to be removed
 * \param Out The type of the output sequence - defaults to the same kind of the
input sequence
 * \return `remove<...>::type` is a type templated from `Out` which contains the
new sequence
 * \note The comparison is done with \ref mros::mpl::equal_to - it can be
specialized
 * \sa variadic::remove
 */
template< class Sequence,
        typename T,
        template<class ... > class Out = as_sequence<Sequence>::template rebind>
struct remove : remove<as_sequence_t<Sequence>, T, Out> {};

template< typename T, template<class ... > class Out, class ... Args>
struct remove<sequence<Args...>, T, Out> : variadic::remove<T, Out, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_REMOVE_HPP
