cmake_minimum_required(VERSION 3.31)

project(Validador)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED on)

add_library(validador)

target_sources(validador
    PRIVATE
        Validador.cpp

    PUBLIC
        FILE_SET publicHeaders
        TYPE HEADERS
        BASE_DIRS
            include
        FILES
            include/Validador.hpp
)
