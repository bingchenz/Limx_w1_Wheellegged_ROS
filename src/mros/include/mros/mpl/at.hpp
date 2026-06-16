#ifndef MROSMPL_AT_HPP
#define MROSMPL_AT_HPP

#include <mros/mpl/variadic/at.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqAlgsIntr
 * \class at
 * \brief Get the i-th element of a sequence
 * \param I The index of the desired element
 * \param Seq The input sequence
*/
template<std::size_t I, class Sequence>
struct at : at <I, as_sequence_t<Sequence> > {};

template<std::size_t I, class ... Args>
struct at<I, sequence<Args...> > : variadic::at<I, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_AT_HPP
