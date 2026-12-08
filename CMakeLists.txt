cmake_minimum_required(VERSION 3.31)

project(Romano)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED on)

add_executable(Romano)

target_sources(Romano
    PRIVATE
        Main.cpp
        validador/Validador.cpp
        configuracao/Configuracao.cpp
        strings/Strings_pt_BR.cpp
)

add_subdirectory(conversores)

target_link_libraries(Romano
    PRIVATE
        Conversores
)

include_directories(constants)
