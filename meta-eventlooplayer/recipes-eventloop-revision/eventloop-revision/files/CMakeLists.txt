cmake_minimum_required(VERSION 3.10)

# Using C++17 for round
# set(CMAKE_CXX_STANDARD 17)
# set(CMAKE_CXX_STANDARD_REQUIRED ON)

project(Eventloop-Revision)

set(SOURCE_LIST
    eventloop_revision.cpp
    )

set(TARGET_NAME eventloop_revision)

add_executable(${TARGET_NAME} ${SOURCE_LIST})

# Required — links pthread for std::thread
find_package(Threads REQUIRED)
target_link_libraries(${TARGET_NAME} Threads::Threads)

# Required — installs binary to /usr/bin on Pi
install(TARGETS ${TARGET_NAME}
    DESTINATION ${CMAKE_INSTALL_BINDIR}
)
