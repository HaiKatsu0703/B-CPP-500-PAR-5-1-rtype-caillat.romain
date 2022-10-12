cmake_minimum_required(VERSION 3.16)

set(SERVER r-type_server)
project(${SERVER} LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if (MSVC)
   # warning level 4 and all warnings as errors
   add_compile_options(/W4 /WX)
else()
   # lots of warnings and all warnings as errors
   add_compile_options(-Wall -Wextra -pedantic -lsfml-graphics -lsfml-audio -lsfml-window -lsfml-system) # -Werror ajoute ce flag si tu veux ne plus jamais compiler
endif()

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ..)

#-------------- install conan --------------

if(NOT EXISTS "${CMAKE_BINARY_DIR}/conan.cmake")
   message(STATUS "Downloading conan.cmake from https://github.com/conan-io/cmake-conan")
   file(DOWNLOAD "https://raw.githubusercontent.com/conan-io/cmake-conan/master/conan.cmake"
                  "${CMAKE_BINARY_DIR}/conan.cmake")
endif()

#include(cmake/Findsfml.cmake)

#-------------- Install packages --------------

include(${CMAKE_BINARY_DIR}/conan.cmake)

add_executable(${SERVER} src/test.cpp
                      src/window.cpp)

target_link_libraries(${PROJECT_NAME}
                      ${CONAN_LIBS}
                      )
             
target_include_directories(${SERVER} PUBLIC
                      ${CONAN_INCLUDE_DIRS_SFML}
                      ${SERVER_INCLUDE_PATH}
                      )

include_directories(include/) # includes directory (files to add)

#-------------- Build the project --------------

#include_directories(${SFML_INCLUDE_DIR})

#---------------------------------------------------------------------------------------------
#target_link_libraries(${SERVER} sfml)

#project(client)
#
##include(cmake/Findsfml.cmake)
#
#include_directories(include/) # includes directory
#
#add_executable(client src/test.cpp
#                      src/window.cpp)  # cpp files to compil
#
#target_link_libraries(${PROJECT_NAME} sfml)