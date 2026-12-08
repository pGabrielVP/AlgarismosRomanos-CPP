cmake_minimum_required(VERSION 3.31)

project(Romano)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED on)

add_executable(romano)

target_sources(romano
    PRIVATE
        Main.cpp
        configuracao/Configuracao.cpp
        strings/Strings_pt_BR.cpp
)

add_subdirectory(conversores)
add_subdirectory(validador)

target_link_libraries(romano
    PRIVATE
        conversores
        validador
)

include_directories(constants)
