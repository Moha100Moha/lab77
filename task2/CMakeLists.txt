cmake_minimum_required(VERSION 3.10.0)
project(task2 VERSION 0.1.0 LANGUAGES C CXX)

set (CMAKE_CXX_STANDARD 17)
set (CMAKE_CXX_STANDARD_REQUIRED ON)


# This with enable testing features for the project

enable_testing()
#this tells Cmake to go into the tests folder to find more code 
add_subdirectory(tests)



