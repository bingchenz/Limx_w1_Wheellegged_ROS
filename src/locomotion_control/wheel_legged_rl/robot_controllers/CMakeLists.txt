cmake_minimum_required(VERSION 3.10)
project(robot_controllers)

find_package(ament_cmake REQUIRED)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(Eigen3 3.3 REQUIRED NO_MODULE)
find_package(OpenCV REQUIRED)

# Generate compile_commands.json for clang tools
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(Boost REQUIRED COMPONENTS
        system
        filesystem
        log_setup
        log
)

# pthread and OpenMp
set(CMAKE_THREAD_PREFER_PTHREAD TRUE)
set(THREADS_PREFER_PTHREAD_FLAG TRUE)
find_package(Threads REQUIRED)
if (Threads_FOUND) # Rename for catkin
    set(Threads_INCLUDE_DIRS ${THREADS_PTHREADS_INCLUDE_DIR})
    set(Threads_LIBRARIES ${CMAKE_THREAD_LIBS_INIT})
endif (Threads_FOUND)
find_package(OpenMP REQUIRED)
find_package(PCL REQUIRED)
set(EXTRA_LIBS
        motion_service
        robot_estimation
        robot_common
        rbtcommon
        mrosgridmap
        mrosrobot_state_publisher
        mrosurdf
        mroslib
        ${Boost_LIBRARIES}
        pinocchio
        onnxruntime
        urdf
        urdfdom_model
        ${orocos_kdl_LIBRARIES}
        hpp-fcl
        tinyxml
        OpenMP::OpenMP_CXX
        Threads::Threads
        dl
        ${OpenCV_LIBS}
        ${PCL_LIBRARIES}
)

set(FLAGS
        -Wno-ignored-attributes
        -Wno-deprecated-declarations
        -Wno-invalid-partial-specialization   # to silence warning with unsupported Eigen Tensor
        -DPINOCCHIO_URDFDOM_TYPEDEF_SHARED_PTR
        -DPINOCCHIO_URDFDOM_USE_STD_SHARED_PTR
        -DPINOCCHIO_WITH_HPP_FCL
)


###########
## Build ##
###########
include_directories(
        include
        ${EIGEN3_INCLUDE_DIRS}
        ${CMAKE_INSTALL_PREFIX}/include
        ${OpenCV_INCLUDE_DIRS}
        ${PCL_INCLUDE_DIRS}
)

link_directories(
        ${CMAKE_INSTALL_PREFIX}/lib
)

## Declare a cpp library
add_library(${PROJECT_NAME} SHARED
        src/robot_controllers/ControllerBase.cpp
        src/robot_controllers/SafetyChecker.cpp
        src/robot_controllers/JointController.cpp
        src/robot_controllers/IKController.cpp
        src/wheel_legged_controller/WheelLeggedController.cpp
        src/wheel_legged_controller/WheelController.cpp
        src/wheel_legged_controller/SlopeController.cpp
        src/wheel_legged_controller/ThresholdController.cpp

)

target_link_libraries(${PROJECT_NAME} ${EXTRA_LIBS})

target_compile_options(${PROJECT_NAME} PUBLIC ${FLAGS})

#########################
###   CLANG TOOLING   ###
#########################
find_package(cmake_clang_tools QUIET)
if (cmake_clang_tools_FOUND)
    message(STATUS "Run clang tooling for target " ${PROJECT_NAME})
    add_clang_tooling(
            TARGETS ${PROJECT_NAME} legged_target_trajectories_publisher
            SOURCE_DIRS ${CMAKE_CURRENT_SOURCE_DIR}/src ${CMAKE_CURRENT_SOURCE_DIR}/include
            CT_HEADER_DIRS ${CMAKE_CURRENT_SOURCE_DIR}/include
            CF_WERROR
    )
endif (cmake_clang_tools_FOUND)

#############
## Install ##
#############

install(TARGETS ${PROJECT_NAME} DESTINATION lib)

install(DIRECTORY include/. DESTINATION include)
install(DIRECTORY config/. DESTINATION etc)

ament_package()
