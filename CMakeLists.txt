cmake_minimum_required(VERSION 3.16)

project (server)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if (MSVC)
   # warning level 4 and all warnings as errors
   add_compile_options(/W4 /WX)
else()
   # lots of warnings and all warnings as errors
   add_compile_options(-Wall -Wextra -pedantic -g3) # -Werror ajoute ce flag si tu veux ne plus jamais compiler
endif()

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ..)

#include(cmake/Findsfml.cmake)


include_directories(include/) # includes directory (files to add)


add_executable(server src/test.cpp
                      src/window.cpp)  # cpp files to compil (files to add)


#target_link_libraries(${PROJECT_NAME} sfml)

project (client)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if (MSVC)
   # warning level 4 and all warnings as errors
   add_compile_options(/W4 /WX)
else()
   # lots of warnings and all warnings as errors
   add_compile_options(-Wall -Wextra -pedantic -g3) # -Werror ajoute ce flag si tu veux ne plus jamais compiler
endif()

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ..)

#include(cmake/Findsfml.cmake)


include_directories(include/) # includes directory


add_executable(client src/test.cpp
                      src/window.cpp)  # cpp files to compil


#target_link_libraries(${PROJECT_NAME} sfml)