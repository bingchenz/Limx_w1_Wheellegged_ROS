cmake_minimum_required(VERSION 3.10)
project(robot_common)

find_package(ament_cmake REQUIRED)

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
        src/RobotSettings.cpp
        src/RotationTransforms.cpp
        src/InverseKinematics/InverseKinematics.cpp
        src/InverseKinematics/InverseVelocityKinematics.cpp
        src/robot_model/RobotModelInterface.cpp
        src/analytical_inverse_kinematics/LegInverseKinematicParameters.cpp
        src/analytical_inverse_kinematics/AnalyticalInverseKinematics.cpp
        src/InverseKinematics/QuadrupedAnalyticalInverseKinematics.cpp
        )


target_link_libraries(${PROJECT_NAME}
        mroslib
        rbtcommon
        pinocchio
        )


# Mark executables and/or libraries for installation
install(TARGETS ${PROJECT_NAME} DESTINATION lib)

# Mark cpp header files for installation
install(DIRECTORY include/. DESTINATION include)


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
