# /* **************************************************************************
#  *                                                                          *
#  *     (C) Copyright Edward Diener 2014.                                    *
#  *     Distributed under the Boost Software License, Version 1.0. (See      *
#  *     accompanying file LICENSE_1_0.txt or copy at                         *
#  *     http://www.boost.org/LICENSE_1_0.txt)                                *
#  *                                                                          *
#  ************************************************************************** */
#
# /* See http://www.boost.org for most recent version. */
#
# ifndef BOOSTMROS_PREPROCESSOR_TUPLE_DETAIL_IS_SINGLE_RETURN_HPP
# define BOOSTMROS_PREPROCESSOR_TUPLE_DETAIL_IS_SINGLE_RETURN_HPP
#
# include <mros/boost/preprocessor/config/config.hpp>
#
# /* BOOSTMROS_PP_TUPLE_IS_SINGLE_RETURN */
#
# if BOOSTMROS_PP_VARIADICS && BOOSTMROS_PP_VARIADICS_MSVC
# include <mros/boost/preprocessor/control/iif.hpp>
# include <mros/boost/preprocessor/facilities/is_1.hpp>
# include <mros/boost/preprocessor/tuple/size.hpp>
# define BOOSTMROS_PP_TUPLE_IS_SINGLE_RETURN(sr,nsr,tuple)	\
	BOOSTMROS_PP_IIF(BOOSTMROS_PP_IS_1(BOOSTMROS_PP_TUPLE_SIZE(tuple)),sr,nsr) \
	/**/
# endif /* BOOSTMROS_PP_VARIADICS && BOOSTMROS_PP_VARIADICS_MSVC */
#
# endif /* BOOSTMROS_PREPROCESSOR_TUPLE_DETAIL_IS_SINGLE_RETURN_HPP */
