cmake_minimum_required(VERSION 3.15)
project(HowToGitHubCodespaceGUI CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(HowToGitHubCodespaceGUI
    src/main.cpp
)

# Add project headers if needed
if(EXISTS "${PROJECT_SOURCE_DIR}/include")
    target_include_directories(HowToGitHubCodespaceGUI PRIVATE
        ${PROJECT_SOURCE_DIR}/include
    )
endif()
