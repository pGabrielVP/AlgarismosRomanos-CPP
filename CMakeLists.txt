cmake_minimum_required(VERSION 3.31)

project(Romano)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED on)

option(LANG_EN "Compiles with english strings" ON)
option(LANG_PT "Compiles with portuguese strings" OFF)

add_executable(romano)

target_sources(romano
    PRIVATE
        Main.cpp
        configuracao/Configuracao.cpp
)

if (LANG_EN)
    target_sources(romano
        PRIVATE
            strings/Strings_en.cpp
    )
endif()

if (LANG_PT)
target_sources(romano
    PRIVATE
        strings/Strings_pt_BR.cpp
)
endif()

add_subdirectory(conversores)
add_subdirectory(validador)

target_link_libraries(romano
    PRIVATE
        conversores
        validador
)
include_directories(constants)
