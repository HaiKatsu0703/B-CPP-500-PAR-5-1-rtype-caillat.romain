#-------------- Version of cmake --------------
cmake_minimum_required(VERSION 3.16)

#-------------- Set flags and version of compiler --------------
set(CMAKE_CXX_STANDARD 11)

#-------------- Install SFML --------------
include(FetchContent)
FetchContent_Declare(SFML
                     GIT_REPOSITORY https://github.com/SFML/sfml
                     GIT_TAG 2f11710abc5aa478503a7ff3f9e654bd2078ebab)
FetchContent_MakeAvailable(SFML)
