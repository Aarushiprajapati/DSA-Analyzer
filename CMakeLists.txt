cmake_minimum_required(VERSION 3.10)
project(DSA_Analyzer)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} /Wall /WX")

# Include directories
include_directories(${PROJECT_SOURCE_DIR})

# Source files
set(SOURCES
    src/main.cpp
    src/Algorithm.cpp
)

# Create executable
add_executable(dsa_analyzer ${SOURCES})

# Set startup project (Windows specific)
set_property(DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR} PROPERTY VS_STARTUP_PROJECT dsa_analyzer)
