cmake_minimum_required(VERSION 3.31)

project(Romano)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED on)

add_executable(Romano)

target_sources(Romano
    PRIVATE
        Main.cpp
        validador/Validador.cpp
        strings/Strings_pt_BR.cpp
        conversores/DeRomano.cpp
        conversores/ParaRomano.cpp
)
