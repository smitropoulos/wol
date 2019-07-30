cmake_minimum_required(VERSION 3.14)
project(WOL)

include_directories(/usr/local/include)
include_directories(/usr/local/lib)

set(CMAKE_CXX_STANDARD 14)

add_executable(WOL main.cpp)
target_link_libraries(WOL liblinet.a)