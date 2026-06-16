#ifndef MROSMPL_AS_SEQUENCE_HPP
#define MROSMPL_AS_SEQUENCE_HPP

#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \defgroup SeqSupport Sequence support
 * Basic sequences support - provides user defined customization points to define sequences.
 * @{
 */

/**
 * \class as_sequence
 * \brief Provide a customization points by allowing the user to specialize this class
 */
template<class T> struct as_sequence;

/**
 * \defgroup SeqCustom Sequence customization points
 * Allows various sequence types to be used in the sequence algorithms.
 * @{
 */

/**
 * \brief Customization point to allow any variadic template type to work with mrosmpl
 */
template<class ... Args,template<class ...> class Seq> struct as_sequence< Seq<Args...> > {
  typedef sequence<Args...> type;
  template<class ... Ts> using rebind = Seq<Ts...>;
};

/** @} */

/**
 * \brief Convenience using declaration to convert a given sequence to a `mros::mpl::sequence` with the same content
 */
template<class T> using as_sequence_t = typename as_sequence<T>::type;

/** @} */
} // namespace mpl
} // namespace mros

#endif // MROSMPL_AS_SEQUENCE_HPP
