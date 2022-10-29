#-------------- Version of cmake --------------
cmake_minimum_required(VERSION 3.16)

include(FetchContent)

FetchContent_Declare(doxygen-cmake
  GIT_REPOSITORY https://github.com/igor-chalenko/DoxygenCMake
)

# Specify asio version
FetchContent_MakeAvailable(doxygen-cmake)
