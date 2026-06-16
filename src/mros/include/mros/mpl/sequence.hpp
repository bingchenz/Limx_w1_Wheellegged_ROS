#ifndef MROSMPL_SEQUENCE_HPP
#define MROSMPL_SEQUENCE_HPP

namespace mros {
namespace mpl {

/**
 * \defgroup SeqSupport Sequence support
 * Basic sequences support - provides user defined customization points to define sequences.
 * @{
 */

/**
 * \class sequence
 * \brief The main sequence type.
 */
template<class ... Args> struct sequence;

/** @} */
} // namespace mpl
} // namespace mros

#endif // MROSMPL_SEQUENCE_HPP
