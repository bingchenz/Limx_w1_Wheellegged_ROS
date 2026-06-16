//
// version.hpp
// ~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_VERSION_HPP
#define ASIOMROS_VERSION_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

// ASIOMROS_VERSION % 100 is the sub-minor version
// ASIOMROS_VERSION / 100 % 1000 is the minor version
// ASIOMROS_VERSION / 100000 is the major version
#define ASIOMROS_VERSION 101802 // 1.18.2

#endif // ASIOMROS_VERSION_HPP
