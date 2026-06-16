cmake_minimum_required(VERSION 3.10)
project(robot_estimation)

find_package(ament_cmake REQUIRED)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(Eigen3 3.3 REQUIRED NO_MODULE)

include_directories(
        include
        ${EIGEN3_INCLUDE_DIRS}
        ${CMAKE_INSTALL_PREFIX}/include
)

link_directories(
  ${CMAKE_INSTALL_PREFIX}/lib
)

## Declare a cpp library
add_library(${PROJECT_NAME} SHARED
        src/state_estimation_common/StateEstimationInterface.cpp
        src/state_estimation_common/StateEstimationBase.cpp
        src/state_estimation_common/StateEstimationInterfaceImpl.cpp
        src/legged_estimation/FromTopicEstimate.cpp
        src/legged_estimation/LinearKalmanFilter.cpp
        src/wheel_legged_estimation/FromTopicEstimateWheel.cpp
        src/wheel_legged_estimation/LinearKalmanFilterWheel.cpp
        )

target_link_libraries(${PROJECT_NAME}
        pinocchio
        robot_common
        mroslib
        mrosurdf
        pthread
)

target_compile_options(${PROJECT_NAME} PUBLIC ${OCS2_CXX_FLAGS})

# Mark executables and/or libraries for installation
install(TARGETS ${PROJECT_NAME} DESTINATION lib)
# Mark cpp header files for installation
install(DIRECTORY include/. DESTINATION include)

install(DIRECTORY config/. DESTINATION etc)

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

ament_package()
