cmake_minimum_required(VERSION 3.10)
project(wheel_legged_hw)

find_package(ament_cmake REQUIRED)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(Eigen3 3.3 REQUIRED NO_MODULE)

###########
## Build ##
###########

include_directories(
        include
        ${EIGEN3_INCLUDE_DIRS}
        ${CMAKE_INSTALL_PREFIX}/include
)

link_directories(
        ${CMAKE_INSTALL_PREFIX}/lib
        ${PROJECT_SOURCE_DIR}/lib
)

## Declare cpp executables
add_executable(${PROJECT_NAME}
        src/wheel_legged_hw.cpp
        src/WheelLeggedHW.cpp
        src/WheelLeggedHWLoop.cpp
        )

## Specify libraries to link executable targets against
target_link_libraries(${PROJECT_NAME}
        robot_hw
        robot_controllers
        robot_estimation
        motion_service
        robot_common
        rbtcommon
        mroslib
        mrosurdf
        pinocchio
        pthread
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

# Mark other files for installation
install(DIRECTORY config/. DESTINATION etc)

ament_package()
