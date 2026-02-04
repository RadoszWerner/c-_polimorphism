cmake_minimum_required(VERSION 3.10)
project(Rekrutacja)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SOURCES
    src/main.cpp
    src/Book.cpp
    src/Newspaper.cpp
    src/Publication.cpp
)

add_executable(App ${SOURCES})

target_include_directories(App PRIVATE include)