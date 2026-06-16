# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_peripheral_driver_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED peripheral_driver_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(peripheral_driver_FOUND FALSE)
  elseif(NOT peripheral_driver_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(peripheral_driver_FOUND FALSE)
  endif()
  return()
endif()
set(_peripheral_driver_CONFIG_INCLUDED TRUE)

# output package information
if(NOT peripheral_driver_FIND_QUIETLY)
  message(STATUS "Found peripheral_driver: 0.0.1 (${peripheral_driver_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'peripheral_driver' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT ${peripheral_driver_DEPRECATED_QUIET})
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(peripheral_driver_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "")
foreach(_extra ${_extras})
  include("${peripheral_driver_DIR}/${_extra}")
endforeach()
