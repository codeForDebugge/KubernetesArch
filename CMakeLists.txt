cmake_minimum_required(VERSION 3.10)
project(KubernetesArch)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Add include directory for all targets
include_directories(${PROJECT_SOURCE_DIR}/include)

# Create static library for ThreadPool
add_library(threadpool STATIC
    src/ThreadPool.cpp
)

# Ensure pthread is linked for std::thread
find_package(Threads REQUIRED)
target_link_libraries(threadpool PUBLIC Threads::Threads)

# Make headers visible to consumers of threadpool
target_include_directories(threadpool PUBLIC ${PROJECT_SOURCE_DIR}/include)

# Example main program linking to our static lib
add_executable(KubernetesArch src/main.cpp)
target_link_libraries(KubernetesArch PRIVATE threadpool)
