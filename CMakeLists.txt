cmake_minimum_required(VERSION 3.10)
project(multiserver LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SRC
    src/main.cpp
    src/server.cpp
    src/threadpool.cpp
    src/http.cpp
    src/router.cpp
    src/utils.cpp
)

add_executable(multiserver ${SRC})

if(UNIX)
    target_compile_definitions(multiserver PRIVATE UNIX_PLATFORM)
endif()
