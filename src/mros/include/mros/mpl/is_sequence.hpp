#ifndef MROSMPL_IS_SEQUENCE_HPP
#define MROSMPL_IS_SEQUENCE_HPP

#include <type_traits>
#include <mros/mpl/as_sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqSupport
 * \class is_sequence
 * \brief Metafunction to determine if a given type is a sequence
 */
template<class T,class = void> struct is_sequence : std::false_type {};
template<class T> struct is_sequence<T,
  typename std::conditional<true, void, as_sequence_t<T> >::type> : std::true_type {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_IS_SEQUENCE_HPP
