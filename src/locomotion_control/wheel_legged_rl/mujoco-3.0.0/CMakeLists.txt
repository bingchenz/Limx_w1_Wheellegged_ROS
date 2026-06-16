cmake_minimum_required(VERSION 3.10)
project(mujoco_sim)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(ament_cmake REQUIRED)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

list(APPEND ${PROJECT_NAME}_CONFIG_EXTRAS
        cmake/CheckAvxSupport.cmake
        cmake/FindOrFetch.cmake
        cmake/MujocoHarden.cmake
        cmake/MujocoLinkOptions.cmake
        cmake/MujocoMacOS.cmake
        cmake/SimulateDependencies.cmake
        cmake/SimulateOptions.cmake
        )

###########
## Build ##
###########

include_directories(
        include
        ${CMAKE_INSTALL_PREFIX}/include
)

link_directories(
        ${CMAKE_INSTALL_PREFIX}/lib
        ${PROJECT_SOURCE_DIR}/lib
)

## Declare cpp executables
file(GLOB_RECURSE source ${CMAKE_CURRENT_SOURCE_DIR}/simulate/*.cc)
add_executable(${PROJECT_NAME} ${source})

# BLASFEO Option
# if(NOT TARGET mujoco)
#   add_library(mujoco SHARED IMPORTED)
#   set_target_properties(mujoco PROPERTIES IMPORTED_LOCATION ${CMAKE_CURRENT_SOURCE_DIR}/lib/libmujoco.so)
# endif()

## Specify libraries to link executable targets against
target_link_libraries(${PROJECT_NAME}
        rbtcommon
        mujoco
        glfw
        pthread
        rt
        ${CMAKE_DL_LIBS}
        mroslib
)

#########################
###   CLANG TOOLING   ###
#########################
find_package(cmake_clang_tools QUIET)
if (cmake_clang_tools_FOUND)
    message(STATUS "Run clang tooling for target " ${PROJECT_NAME})
    add_clang_tooling(
            TARGETS ${PROJECT_NAME}
            SOURCE_DIRS ${CMAKE_CURRENT_SOURCE_DIR}/src ${CMAKE_CURRENT_SOURCE_DIR}/include
            CT_HEADER_DIRS ${CMAKE_CURRENT_SOURCE_DIR}/include
            CF_WERROR
    )

endif (cmake_clang_tools_FOUND)

#############
## Install ##
#############

# Mark executables and/or libraries for installation
install(TARGETS ${PROJECT_NAME} DESTINATION bin)

# Mark cpp header files for installation
install(DIRECTORY include/. DESTINATION include)

install(DIRECTORY lib/. DESTINATION lib)

ament_package()