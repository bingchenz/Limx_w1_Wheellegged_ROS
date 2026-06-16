# /* Copyright (C) 2001
#  * Housemarque Oy
#  * http://www.housemarque.com
#  *
#  * Distributed under the Boost Software License, Version 1.0. (See
#  * accompanying file LICENSE_1_0.txt or copy at
#  * http://www.boost.org/LICENSE_1_0.txt)
#  *
#  * See http://www.boost.org for most recent version.
#  */
#
# /* Revised by Paul Mensonides (2002) */
#
# ifndef BOOSTMROS_PREPROCESSOR_LIST_ADT_HPP
# define BOOSTMROS_PREPROCESSOR_LIST_ADT_HPP
#
# include <mros/boost/preprocessor/config/config.hpp>
# include <mros/boost/preprocessor/detail/is_binary.hpp>
# include <mros/boost/preprocessor/logical/compl.hpp>
# include <mros/boost/preprocessor/tuple/eat.hpp>
#
# /* BOOSTMROS_PP_LIST_CONS */
#
# define BOOSTMROS_PP_LIST_CONS(head, tail) (head, tail)
#
# /* BOOSTMROS_PP_LIST_NIL */
#
# define BOOSTMROS_PP_LIST_NIL BOOSTMROS_PP_NIL
#
# /* BOOSTMROS_PP_LIST_FIRST */
#
# define BOOSTMROS_PP_LIST_FIRST(list) BOOSTMROS_PP_LIST_FIRST_D(list)
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MWCC()
#    define BOOSTMROS_PP_LIST_FIRST_D(list) BOOSTMROS_PP_LIST_FIRST_I list
# else
#    define BOOSTMROS_PP_LIST_FIRST_D(list) BOOSTMROS_PP_LIST_FIRST_I ## list
# endif
#
# define BOOSTMROS_PP_LIST_FIRST_I(head, tail) head
#
# /* BOOSTMROS_PP_LIST_REST */
#
# define BOOSTMROS_PP_LIST_REST(list) BOOSTMROS_PP_LIST_REST_D(list)
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MWCC()
#    define BOOSTMROS_PP_LIST_REST_D(list) BOOSTMROS_PP_LIST_REST_I list
# else
#    define BOOSTMROS_PP_LIST_REST_D(list) BOOSTMROS_PP_LIST_REST_I ## list
# endif
#
# define BOOSTMROS_PP_LIST_REST_I(head, tail) tail
#
# /* BOOSTMROS_PP_LIST_IS_CONS */
#
# if BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_BCC()
#    define BOOSTMROS_PP_LIST_IS_CONS(list) BOOSTMROS_PP_LIST_IS_CONS_D(list)
#    define BOOSTMROS_PP_LIST_IS_CONS_D(list) BOOSTMROS_PP_LIST_IS_CONS_ ## list
#    define BOOSTMROS_PP_LIST_IS_CONS_(head, tail) 1
#    define BOOSTMROS_PP_LIST_IS_CONS_BOOSTMROS_PP_NIL 0
# else
#    define BOOSTMROS_PP_LIST_IS_CONS(list) BOOSTMROS_PP_IS_BINARY(list)
# endif
#
# /* BOOSTMROS_PP_LIST_IS_NIL */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_BCC()
#    define BOOSTMROS_PP_LIST_IS_NIL(list) BOOSTMROS_PP_COMPL(BOOSTMROS_PP_IS_BINARY(list))
# else
#    define BOOSTMROS_PP_LIST_IS_NIL(list) BOOSTMROS_PP_COMPL(BOOSTMROS_PP_LIST_IS_CONS(list))
# endif
#
# endif
