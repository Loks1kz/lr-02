cmake_minimum_required(VERSION 3.16)
project(lr02 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(app src/main.cpp src/char_array_lib.cpp)
target_compile_options(app PRIVATE -Wall -Wextra -Werror)