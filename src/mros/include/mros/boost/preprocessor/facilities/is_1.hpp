# /* **************************************************************************
#  *                                                                          *
#  *     (C) Copyright Paul Mensonides 2003.
#  *     Distributed under the Boost Software License, Version 1.0. (See
#  *     accompanying file LICENSE_1_0.txt or copy at
#  *     http://www.boost.org/LICENSE_1_0.txt)
#  *                                                                          *
#  ************************************************************************** */
#
# /* See http://www.boost.org for most recent version. */
#
# ifndef BOOSTMROS_PREPROCESSOR_FACILITIES_IS_1_HPP
# define BOOSTMROS_PREPROCESSOR_FACILITIES_IS_1_HPP
#
# include <mros/boost/preprocessor/cat.hpp>
# include <mros/boost/preprocessor/facilities/is_empty.hpp>
#
# /* BOOSTMROS_PP_IS_1 */
#
# define BOOSTMROS_PP_IS_1(x) BOOSTMROS_PP_IS_EMPTY(BOOSTMROS_PP_CAT(BOOSTMROS_PP_IS_1_HELPER_, x))
# define BOOSTMROS_PP_IS_1_HELPER_1
#
# endif
