cmake_minimum_required(VERSION 3.10)
project(motion_service)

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
)

add_library(${PROJECT_NAME} SHARED
        src/AS_SrvHandler.cpp
        src/SrvCmdInstance.cpp
)

target_link_libraries(${PROJECT_NAME} robot_common mroslib mroscontrol rbtcommon)

# dummy AS node
add_executable(dummyAS
        src/DummyAS.cpp
        )

target_link_libraries(dummyAS
        ${PROJECT_NAME}
        mroslib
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
install(TARGETS ${PROJECT_NAME} DESTINATION lib)

install(TARGETS dummyAS DESTINATION bin)

# Mark cpp header files for installation
install(DIRECTORY include/. DESTINATION include)
install(DIRECTORY config/. DESTINATION etc)

ament_package()
