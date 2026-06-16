#ifndef MROSMPL_VARIADIC_COUNT_HPP
#define MROSMPL_VARIADIC_COUNT_HPP

#include <mros/mpl/variadic/count_if.hpp>
#include <mros/mpl/bind.hpp>
#include <mros/mpl/equal_to.hpp>

namespace mros {
namespace mpl {
namespace variadic {

/**
 * \ingroup VarNonModAlgs
 * \class count
 * \brief Counts the number of elements in a sequence equal to a given one
 * \param T the type to be tested.
 * \param Args... the input sequence
 * \return `count<...>::type` is `std::integral_constant<std::size_t,V>` where
`V` is the number of elements in the sequence equal to `T`
 * \note The comparison is done with \ref mros::mpl::equal_to - it can be
specialized.
 * \sa mros::mpl::count
 */
template<typename T, class ... Args>
struct count : count_if< bind<equal_to, arg1, T>::template eval_t, Args ... >
{};


} // namespace variadic
} // namespace mpl
} // namespace mros

#endif // MROSMPL_VARIADIC_COUNT_HPP
