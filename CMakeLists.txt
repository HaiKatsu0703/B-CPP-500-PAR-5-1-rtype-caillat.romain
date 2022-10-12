cmake_minimum_required(VERSION 3.16)

set(SERVER r-type_server)
project(${SERVER} LANGUAGES CXX)

set(CLIENT r-type_client)
project(${CLIENT} LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_SFML_FLAGS sfml-graphics sfml-window sfml-system sfml-audio)

if (MSVC)
# warning level 4 and all warnings as errors
add_compile_options(/W4 /WX)
else()
# lots of warnings and all warnings as errors
add_compile_options(-Wall -Wextra -pedantic) # "-Werror" ajoute ce flag si tu veux ne plus jamais compiler
endif()

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ..)

#-------------- install conan --------------

if(NOT EXISTS "${CMAKE_BINARY_DIR}/conan.cmake")
message(STATUS "Downloading conan.cmake from https://github.com/conan-io/cmake-conan")
file(DOWNLOAD "https://raw.githubusercontent.com/conan-io/cmake-conan/master/conan.cmake"
"${CMAKE_BINARY_DIR}/conan.cmake")
endif()

#-------------- SET SERVER FILES --------------

set(SERVER_FILES
   ./src/test.cpp
   ./src/window.cpp
   )

set(SERVER_INC_FILES
   ./include/
   )

#-------------- SET SERVER FILES --------------

set(CLIENT_FILES
   ./src/test.cpp
   ./src/window.cpp
   )

set(CLIENT_INC_FILES
   ./include/
   )

include(${CMAKE_BINARY_DIR}/conan.cmake)

#-------------- Build the project --------------
add_executable(${SERVER} ${SERVER_FILES})
add_executable(${CLIENT} ${CLIENT_FILES})

target_include_directories(${SERVER} PRIVATE ${SERVER_INC_FILES})
target_include_directories(${CLIENT} PRIVATE ${CLIENT_INC_FILES})

target_link_libraries(${SERVER} ${CONAN_LIBS})
target_link_libraries(${CLIENT} ${CONAN_LIBS})

target_link_libraries(${PROJECT_NAME} ${CONAN_LIBS})
target_link_libraries(${SERVER} ${CMAKE_SFML_FLAGS})
target_link_libraries(${CLIENT} ${CMAKE_SFML_FLAGS})