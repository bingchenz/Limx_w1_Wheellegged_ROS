#ifndef MROSMPL_VARIADIC_FIND_HPP
#define MROSMPL_VARIADIC_FIND_HPP

#include <mros/mpl/variadic/find_if.hpp>
#include <mros/mpl/bind.hpp>
#include <mros/mpl/equal_to.hpp>

namespace mros {
namespace mpl {
namespace variadic {

/**
 * \ingroup VarNonModAlgs
 * \class find
 * \brief Compute the index of the first element in the sequence which is equal
to the given type T
 * \param T The type to be tested
 * \param Args... the input sequence
 * \return `find<...>::type` is `std::integral_constant<std::size_t,v>` where
`v` is the 0-based index of the first element which is equal to `T`. If no such
element exists, `v` is `size<Sequence>::value`.
 * \note The comparison is done with \ref mros::mpl::equal_to - it can be
specialized
 * \sa mros::mpl::find
 */
template<typename T, class ... Args>
struct find : find_if< bind<equal_to, arg1, T>::template eval_t, Args ... > {};

} // namespace variadic
} // namespace mpl
} // namespace mros

#endif // MROSMPL_VARIADIC_FIND_HPP
