#ifndef MROSMPL_SIZE_HPP
#define MROSMPL_SIZE_HPP

#include <mros/mpl/variadic/size.hpp>
#include <mros/mpl/as_sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqAlgsIntr
 * \class size
 * \brief Get the number of elements of a sequence
 * \param Seq the sequence
 */
template<class Seq> struct size : size< as_sequence_t<Seq> > {};
template<class ... Args>
struct size<sequence<Args...> > : variadic::size<Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_SIZE_HPP
