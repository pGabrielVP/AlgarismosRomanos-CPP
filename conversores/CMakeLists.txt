cmake_minimum_required(VERSION 3.31)

project(Conversores)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED on)

add_library(conversores)

target_sources(conversores
    PRIVATE
        DeRomano.cpp
        ParaRomano.cpp

    PUBLIC
        FILE_SET publicHeaders
        TYPE HEADERS
        BASE_DIRS
            include
        FILES
            include/DeRomano.hpp
            include/ParaRomano.hpp            
)
