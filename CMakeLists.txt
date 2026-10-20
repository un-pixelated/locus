cmake_minimum_required(VERSION 3.24)
project(locus)

# Allow for include paths to be written from the root, for more clarity
include_directories(${CMAKE_SOURCE_DIR})

# Set C++ standard to 23 and make it mandatory
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# For LSP (clangd), generate a compile-commands.json to clear warnings
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Add target
add_executable(locus src/app/main.cpp src/core/lexer.cpp)
