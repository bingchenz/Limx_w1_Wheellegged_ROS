#ifndef MROSMPL_FUNCTIONAL_HPP
#define MROSMPL_FUNCTIONAL_HPP

#include <mros/mpl/int.hpp>
#include <mros/mpl/short.hpp>
#include <mros/mpl/char.hpp>
#include <mros/mpl/bool.hpp>
#include <mros/mpl/long.hpp>
#include <mros/mpl/plus.hpp>
#include <mros/mpl/multiplies.hpp>
#include <mros/mpl/minus.hpp>
#include <mros/mpl/divides.hpp>
#include <mros/mpl/modulus.hpp>
#include <mros/mpl/negate.hpp>
#include <mros/mpl/equal_to.hpp>
#include <mros/mpl/not_equal_to.hpp>
#include <mros/mpl/less.hpp>
#include <mros/mpl/greater.hpp>
#include <mros/mpl/less_equal.hpp>
#include <mros/mpl/greater_equal.hpp>
#include <mros/mpl/and_b.hpp>
#include <mros/mpl/or_b.hpp>
#include <mros/mpl/not_b.hpp>
#include <mros/mpl/logical_and.hpp>
#include <mros/mpl/logical_or.hpp>
#include <mros/mpl/logical_not.hpp>
#include <mros/mpl/identity.hpp>
#include <mros/mpl/inherit.hpp>
#include <mros/mpl/sizeof.hpp>
#include <mros/mpl/if.hpp>
#include <mros/mpl/apply.hpp>

namespace mros {
namespace mpl {

/**
 * \defgroup NewTypes Type wrappers
 * Templates which wrap a value into a type.
 */

/**
 * \defgroup Functional Metafunctions
 * Class templates which implement metafunctions
 * @{
 */

  /**
   * \defgroup Arithmetic Arithmetic operations
   * Metafunctions which perform arithmetic operations on `std::integral_constant` or equivalent types
   */

  /**
   * \defgroup Comparisons Comparisons
   * Metafunctions which perform comparisons operations on `std::integral_constant` or equivalent types
   */

  /**
   * \defgroup Logical Logical operations
   * Metafunctions which perform logical operations on `std::integral_constant` or equivalent types
   */

/** @} */

} // namespace mpl
} // namespace mros

#endif // MROSMPL_FUNCTIONAL_HPP
