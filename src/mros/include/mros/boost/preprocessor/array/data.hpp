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
# ifndef BOOSTMROS_PREPROCESSOR_ARRAY_DATA_HPP
# define BOOSTMROS_PREPROCESSOR_ARRAY_DATA_HPP
#
# include <mros/boost/preprocessor/config/config.hpp>
# include <mros/boost/preprocessor/tuple/elem.hpp>
#
# /* BOOSTMROS_PP_ARRAY_DATA */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    define BOOSTMROS_PP_ARRAY_DATA(array) BOOSTMROS_PP_TUPLE_ELEM(2, 1, array)
# else
#    define BOOSTMROS_PP_ARRAY_DATA(array) BOOSTMROS_PP_ARRAY_DATA_I(array)
#    define BOOSTMROS_PP_ARRAY_DATA_I(array) BOOSTMROS_PP_ARRAY_DATA_II array
#    define BOOSTMROS_PP_ARRAY_DATA_II(size, data) data
# endif
#
# endif
