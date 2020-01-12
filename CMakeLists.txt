cmake_minimum_required(VERSION 3.14)
project(wol)

find_package(linet REQUIRED)

set(CMAKE_CXX_STANDARD 14)

add_executable(wol main.cpp)
target_link_libraries(wol linet::linet)

include(GNUInstallDirs)
install(TARGETS wol
        RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
        )
