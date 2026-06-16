#ifndef MROSMPL_LOGICAL_AND_HPP
#define MROSMPL_LOGICAL_AND_HPP

#include <mros/mpl/and_b.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup Logical
 * \class logical_and
 * \brief Computes the logical and of all its arguments
 */
template<class ... Args> struct logical_and : and_b<Args::value ...> {};
template<class ... Args> using and_ = logical_and<Args...>;

} // namespace mpl
} // namespace mros

#endif // MROSMPL_LOGICAL_AND_HPP
