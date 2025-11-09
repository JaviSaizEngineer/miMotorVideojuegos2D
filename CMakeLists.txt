cmake_minimum_required(VERSION 3.18)
project(SFML_Test)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Rutas de Homebrew SFML
set(SFML_INCLUDE_DIR "/opt/homebrew/include")
set(SFML_LIB_DIR "/opt/homebrew/lib")

# Crear ejecutable
add_executable(SFML_Test src/main.cpp)

# Incluir headers
target_include_directories(SFML_Test PRIVATE ${SFML_INCLUDE_DIR})

# Enlazar librerías manualmente
target_link_libraries(SFML_Test
    ${SFML_LIB_DIR}/libsfml-graphics.dylib
    ${SFML_LIB_DIR}/libsfml-window.dylib
    ${SFML_LIB_DIR}/libsfml-system.dylib
)

