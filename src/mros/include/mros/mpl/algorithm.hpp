#ifndef MROSMPL_ALGORITHM_HPP
#define MROSMPL_ALGORITHM_HPP

#include <mros/mpl/accumulate.hpp>
#include <mros/mpl/all_of.hpp>
#include <mros/mpl/any_of.hpp>
#include <mros/mpl/at.hpp>
#include <mros/mpl/copy.hpp>
#include <mros/mpl/copy_if.hpp>
#include <mros/mpl/copy_n.hpp>
#include <mros/mpl/count.hpp>
#include <mros/mpl/count_if.hpp>
#include <mros/mpl/erase.hpp>
#include <mros/mpl/fill_n.hpp>
#include <mros/mpl/find.hpp>
#include <mros/mpl/find_if.hpp>
#include <mros/mpl/generate_n.hpp>
#include <mros/mpl/insert.hpp>
#include <mros/mpl/is_unique.hpp>
#include <mros/mpl/join.hpp>
#include <mros/mpl/left_fold.hpp>
#include <mros/mpl/lexicographical_compare.hpp>
#include <mros/mpl/max_element.hpp>
#include <mros/mpl/min_element.hpp>
#include <mros/mpl/none_of.hpp>
#include <mros/mpl/remove.hpp>
#include <mros/mpl/remove_if.hpp>
#include <mros/mpl/replace.hpp>
#include <mros/mpl/replace_if.hpp>
#include <mros/mpl/reverse.hpp>
#include <mros/mpl/right_fold.hpp>
#include <mros/mpl/set_difference.hpp>
#include <mros/mpl/set_intersection.hpp>
#include <mros/mpl/set_union.hpp>
#include <mros/mpl/size.hpp>
#include <mros/mpl/sort.hpp>
#include <mros/mpl/transform.hpp>
#include <mros/mpl/transform2.hpp>
#include <mros/mpl/transform_many.hpp>
#include <mros/mpl/transpose.hpp>
#include <mros/mpl/unique.hpp>
#include <mros/mpl/unordered_equal.hpp>
#include <mros/mpl/zip.hpp>

// For backward compatibility.
#include <mros/mpl/algorithm_variadic.hpp>
#include <mros/mpl/functional.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {


/**
 * \defgroup SeqAlgs Sequence algorithms
 * Algorithms which operate on sequences
 * @{
 */

  /**
   * \defgroup SeqAlgsIntr Sequence introspection operations
   * Algorithms which perform trivial operations on sequences
   */

  /**
   * \defgroup SeqNonModAlgs Non-modifying sequence operations
   * Algorithms which analyze a sequence without producing an output sequence
   */

  /**
   * \defgroup SeqModAlgs Modifying sequence operations
   * Algorithms which produce an output sequence
   */

  /**
   * \defgroup SeqMaxMin Minimum/maximum operations
   * Algorithms which compute the minimum/maximum of a sequence and
  lexicographical compare
   */

  /**
   * \defgroup SeqSort Sorting operations
   * Algorithms to sort a sequence.
   */

  /**
   * \defgroup SeqSet Set operations (on unsorted sequences)
   * Algorithms which perform set operations.
   * \note Unlike the `std` counterparts, these algorithms do not require an
  ordering of the elements.
   */

  /**
   * \defgroup SeqFold Folding operations
   * Algorithms which perform reduction operations on a sequence.
   */

/** @} */

} // namespace mpl
} // namespace mros


#endif // MROSMPL_ALGORITHM_HPP
