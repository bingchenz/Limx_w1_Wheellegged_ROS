#ifndef MROSMPL_ALGORITHM_VARIADIC_HPP
#define MROSMPL_ALGORITHM_VARIADIC_HPP

#include <mros/mpl/variadic/accumulate.hpp>
#include <mros/mpl/variadic/all_of.hpp>
#include <mros/mpl/variadic/any_of.hpp>
#include <mros/mpl/variadic/copy.hpp>
#include <mros/mpl/variadic/copy_if.hpp>
#include <mros/mpl/variadic/copy_n.hpp>
#include <mros/mpl/variadic/count.hpp>
#include <mros/mpl/variadic/count_if.hpp>
#include <mros/mpl/variadic/fill_n.hpp>
#include <mros/mpl/variadic/find.hpp>
#include <mros/mpl/variadic/find_if.hpp>
#include <mros/mpl/variadic/generate_n.hpp>
#include <mros/mpl/variadic/is_unique.hpp>
#include <mros/mpl/variadic/left_fold.hpp>
#include <mros/mpl/variadic/max_element.hpp>
#include <mros/mpl/variadic/min_element.hpp>
#include <mros/mpl/variadic/none_of.hpp>
#include <mros/mpl/variadic/remove.hpp>
#include <mros/mpl/variadic/remove_if.hpp>
#include <mros/mpl/variadic/replace.hpp>
#include <mros/mpl/variadic/replace_if.hpp>
#include <mros/mpl/variadic/reverse.hpp>
#include <mros/mpl/variadic/right_fold.hpp>
#include <mros/mpl/variadic/sort.hpp>
#include <mros/mpl/variadic/transform.hpp>
#include <mros/mpl/variadic/unique.hpp>

// For backward compatibility
#include <mros/mpl/bind.hpp>
#include <mros/mpl/functional.hpp>
#include <mros/mpl/variadic.hpp>

namespace mros {
namespace mpl {
namespace variadic {

/**
 * \defgroup VarAlgs Variadic algorithms
 * Algorithms which operate on variadic templates
 * @{
 */

  /**
   * \defgroup VarNonModAlgs Non-modifying sequence operations
   * Algorithms which analyze a sequence without producing an output sequence
   */

  /**
   * \defgroup VarModAlgs Modifying sequence operations
   * Algorithms which produce an output sequence
   */

  /**
   * \defgroup VarMaxMin Minimum/maximum operations
   * Algorithms which compute the minimum/maximum of a sequence
   */

  /**
   * \defgroup VarSort Sorting operations
   * Algorithms to sort a sequence.
   */

  /**
   * \defgroup VarSet Set operations (on unsorted sequences)
   * Algorithms which perform set operations.
   * \note Unlike the `std` counterparts, these algorithms do not require an
  ordering of the elements.
   */

/**
 * \defgroup VarFold Folding operations
 * Algorithms which perform reduction operations on a sequence.
 */

/** @} */


}
} // namespace mpl
} // namespace mros

#endif // MROSMPL_ALGORITHM_VARIADIC_HPP
