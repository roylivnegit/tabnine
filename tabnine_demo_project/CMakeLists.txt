# Set the minimum required version of CMake
cmake_minimum_required(VERSION 3.14)

# Set the project name and language
project(TextProcessorDemo CXX)

# Set the C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# --- Fetch GoogleTest ---
# This automatically downloads and configures Google Test for our project
include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
# For other versions, see: https://github.com/google/googletest/releases
FetchContent_MakeAvailable(googletest)

# --- Define our main library ---
# This is the "business-critical" code
add_library(TextProcessor src/TextProcessor.cpp)

# Make sure the library's headers are found
target_include_directories(TextProcessor PUBLIC include)

# --- Define our tests ---
# Enable testing for the project
enable_testing()

# Add the test executable
add_executable(TextProcessor_tests tests/TextProcessor_test.cpp)

# Link our test executable against our library and Google Test
target_link_libraries(TextProcessor_tests PRIVATE TextProcessor gtest_main)

# Automatically discover and add tests to CTest
include(GoogleTest)
gtest_discover_tests(TextProcessor_tests)