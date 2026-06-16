cmake_minimum_required(VERSION 3.10)
project(robot_hw)

find_package(ament_cmake REQUIRED)

find_package(Eigen3 3.3 REQUIRED NO_MODULE)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)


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

add_library(${PROJECT_NAME} SHARED
        src/RobotHW.cpp
        src/RobotHWLoop.cpp
)

target_link_libraries(${PROJECT_NAME}
        robot_controllers
        motion_service
        robot_estimation
        robot_common
        rbtcommon
        mroscontrol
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
install(TARGETS ${PROJECT_NAME} DESTINATION lib)

# Mark cpp header files for installation
install(DIRECTORY include/. DESTINATION include)

ament_package()
