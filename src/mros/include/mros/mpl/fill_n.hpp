#ifndef MROSMPL_FILL_N_HPP
#define MROSMPL_FILL_N_HPP

#include <mros/mpl/variadic/fill_n.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqModAlgs
 * \class fill_n
 * \brief Fills an output sequence with N equal elements
 * \param N The number of elements
 * \param T The type of the elements
 * \param Out The output sequence type
 * \return `fill_n<...>::type` is a type templated from `Out` constructed with N
types equal to `T`
 * \sa variadic::fill_n
 */
template<std::size_t N, class T, template<class ...> class Out>
struct fill_n : variadic::fill_n<N, T, Out> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_FILL_N_HPP
