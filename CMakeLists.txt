cmake_minimum_required(VERSION 3.20)
project(IndustrialPrinterFirmware LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Testing
enable_testing()
add_subdirectory(third_party/googletest EXCLUDE_FROM_ALL)

# Source
add_subdirectory(src)

# Tests
add_subdirectory(test)
