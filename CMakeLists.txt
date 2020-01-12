cmake_minimum_required(VERSION 3.15)
project(wol C)

set(CMAKE_C_STANDARD 99)

#Sanitizers
#set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -fsanitize=leak") #memory leak detector
#set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -fsanitize=address -fno-omit-frame-pointer") #memory corruption detector
#set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -fsanitize=thread") # data race detector
#set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -fsanitize=memory")  # detector of uninitialized memory reads CLANG only
#set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -fsanitize=undefined") #runtime checker for undefined behavior

find_package(linet REQUIRED)

add_executable(wol main.c)
target_link_libraries(wol linet::linet)

include(GNUInstallDirs)
install(TARGETS wol
        RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
        )
