#ifndef MROSMPL_LOGICAL_OR_HPP
#define MROSMPL_LOGICAL_OR_HPP

#include <mros/mpl/or_b.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup Logical
 * \class logical_or
 * \brief Computes the logical or of all its arguments
 */
template<class ... Args> struct logical_or : or_b<Args::value ...> {};
template<class ... Args> using or_ = logical_or<Args...>;

} // namespace mpl
} // namespace mros

#endif // MROSMPL_LOGICAL_OR_HPP
