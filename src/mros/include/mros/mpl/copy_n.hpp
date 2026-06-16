#ifndef MROSMPL_COPY_N_HPP
#define MROSMPL_COPY_N_HPP

#include <mros/mpl/variadic/copy_n.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqModAlgs
 * \class copy_n
 * \brief Copy the first N elements from the input sequence.
 * \param SequenceIn the input sequence
 * \param N The number of elements to be copied
 * \param Out The output sequence type, defaults to the same kind of the input
sequence
 * \return `copy_n<...>::type` is a type templated from `Out` which is
constructed with the first N types of the input sequence
 * \sa variadic::copy_n
 */
template< typename SequenceIn,
          std::size_t N,
      template<class ... > class Out = as_sequence<SequenceIn>::template rebind>
struct copy_n : copy_n<as_sequence_t<SequenceIn>, N, Out> {};

template<std::size_t N, template<class ...> class Out, class ... Args>
struct copy_n<sequence<Args...>, N, Out> : variadic::copy_n<N, Out, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_COPY_N_HPP
