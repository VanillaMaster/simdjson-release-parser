cmake_minimum_required(VERSION 4.0)

project(TEST)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(deps/simdjson)

add_executable(MAIN
    main.cpp
)

target_link_libraries(MAIN
    simdjson::simdjson
)