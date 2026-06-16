cmake_minimum_required(VERSION 3.5)

project(thirdparty)

find_package(ament_cmake REQUIRED)

if(CMAKE_SYSTEM_PROCESSOR MATCHES "aarch64")
    install(DIRECTORY aarch64/lib DESTINATION ${CMAKE_INSTALL_PREFIX})
    install(DIRECTORY aarch64/include DESTINATION ${CMAKE_INSTALL_PREFIX})
else()
    install(DIRECTORY amd64/lib DESTINATION ${CMAKE_INSTALL_PREFIX})
    install(DIRECTORY amd64/include DESTINATION ${CMAKE_INSTALL_PREFIX})
endif()

ament_package()
