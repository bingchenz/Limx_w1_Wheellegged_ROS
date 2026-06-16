#ifndef MROSMPL_VARIADIC_REMOVE_HPP
#define MROSMPL_VARIADIC_REMOVE_HPP

#include <mros/mpl/variadic/remove_if.hpp>
#include <mros/mpl/bind.hpp>
#include <mros/mpl/equal_to.hpp>

namespace mros {
namespace mpl {
namespace variadic {

/**
 * \ingroup VarModAlgs
 * \class remove
 * \brief Remove all the elements equal to T from the input sequence
 * \param T The element to be removed
 * \param Out The type of the output sequence - defaults to the same kind of the
input sequence
 * \param Args... The input sequence
 * \return `remove<...>::type` is a type templated from `Out` which contains the
new sequence
 * \note The comparison is done with \ref mros::mpl::equal_to - it can be
specialized
 * \sa mros::mpl::remove
 */
template< typename T, template<class ... > class Out, class ... Args>
struct remove :
    remove_if< bind<equal_to, arg1, T>::template eval_t, Out, Args...> {};



} // namespace variadic
} // namespace mpl
} // namespace mros

#endif // MROSMPL_VARIADIC_REMOVE_HPP
