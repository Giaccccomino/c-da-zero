# Progetto finale "attivita" — da aprire con CLion, VS Code (CMake Tools) o da terminale:
#   cmake -S . -B build && cmake --build build && ctest --test-dir build
cmake_minimum_required(VERSION 3.16)
project(attivita C)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

if(MSVC)
    add_compile_options(/W4)
    add_compile_definitions(_CRT_SECURE_NO_WARNINGS)
else()
    add_compile_options(-Wall -Wextra -Wpedantic -Wshadow)
endif()

add_library(modello STATIC attivita.c archivio.c)

add_executable(attivita main.c comandi.c)
target_link_libraries(attivita PRIVATE modello)

enable_testing()
add_executable(test_attivita test_attivita.c)
target_link_libraries(test_attivita PRIVATE modello)
add_test(NAME test_attivita COMMAND test_attivita)
