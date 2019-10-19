cmake_minimum_required(VERSION 3.14)
project(WOL)

find_package(linet REQUIRED)

set(CMAKE_CXX_STANDARD 14)

add_executable(WOL main.cpp)
target_link_libraries(WOL linet::linet)

include(GNUInstallDirs)
install(TARGETS WOL
        RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
        )
