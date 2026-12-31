cmake_minimum_required(VERSION 3.25)

project(skarv LANGUAGES CXX)

add_library(skarv_core STATIC src/version.cpp)
target_include_directories(skarv_core PUBLIC include)

add_executable(skarv apps/cli/main.cpp)

target_link_libraries(skarv PRIVATE skarv_core)

set_target_properties(skarv skarv_core PROPERTIES
  CXX_STANDARD 23
  CXX_STANDARD_REQUIRED ON
  CXX_EXTENSIONS OFF
)

