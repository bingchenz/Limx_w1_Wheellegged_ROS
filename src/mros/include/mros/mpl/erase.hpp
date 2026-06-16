#ifndef MROSMPL_ERASE_HPP
#define MROSMPL_ERASE_HPP

#include <mros/mpl/variadic/erase.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqAlgsIntr
 * \class erase
 * \brief Remove a range in a given sequence
 * \param First The first element to be removed
 * \param Last The first element which is not removed
 * \param Seq The input sequence
 * \param Out The output sequence type
 */
template<std::size_t First,
        std::size_t Last,
        class Seq,
        template<class...> class Out = as_sequence<Seq>::template rebind>
struct erase : erase<First, Last, as_sequence_t<Seq>, Out> {};

template<std::size_t First,
        std::size_t Last,
        class ... Args,
        template<class...> class Out>
struct erase<First, Last, sequence<Args...>, Out> :
    variadic::erase<First, Last, Out, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_ERASE_HPP
