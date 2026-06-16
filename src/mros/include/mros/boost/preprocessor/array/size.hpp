# /* **************************************************************************
#  *                                                                          *
#  *     (C) Copyright Paul Mensonides 2002.
#  *     Distributed under the Boost Software License, Version 1.0. (See
#  *     accompanying file LICENSE_1_0.txt or copy at
#  *     http://www.boost.org/LICENSE_1_0.txt)
#  *                                                                          *
#  ************************************************************************** */
#
# /* See http://www.boost.org for most recent version. */
#
# ifndef BOOSTMROS_PREPROCESSOR_ARRAY_SIZE_HPP
# define BOOSTMROS_PREPROCESSOR_ARRAY_SIZE_HPP
#
# include <mros/boost/preprocessor/config/config.hpp>
# include <mros/boost/preprocessor/tuple/elem.hpp>
#
# /* BOOSTMROS_PP_ARRAY_SIZE */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    define BOOSTMROS_PP_ARRAY_SIZE(array) BOOSTMROS_PP_TUPLE_ELEM(2, 0, array)
# else
#    define BOOSTMROS_PP_ARRAY_SIZE(array) BOOSTMROS_PP_ARRAY_SIZE_I(array)
#    define BOOSTMROS_PP_ARRAY_SIZE_I(array) BOOSTMROS_PP_ARRAY_SIZE_II array
#    define BOOSTMROS_PP_ARRAY_SIZE_II(size, data) size
# endif
#
# endif
