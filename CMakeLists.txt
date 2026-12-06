cmake_minimum_required(VERSION 3.20)

project(ConcurFlow LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(concurflow_demo examples/demo.cpp)
add_executable(concurflow_raii_scope examples/raii_scope.cpp)
add_executable(concurflow_unique_ptr_transfer examples/unique_ptr_transfer.cpp)
# Exercise 03: shared_ptr and weak_ptr
add_executable(concurflow_weak_observer examples/weak_observer.cpp)

target_include_directories(concurflow_demo PRIVATE include)
