#-------------- Version of cmake --------------
cmake_minimum_required(VERSION 3.16)

#-------------- Set project binary files --------------
set(SERVER r-type_server)
project(${SERVER} LANGUAGES CXX)

set(CLIENT r-type_client)
project(${CLIENT} LANGUAGES CXX)

#-------------- Set flags and version of compiler --------------
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_SFML_FLAGS sfml-graphics sfml-window sfml-system sfml-audio)
set(CMAKE_BOOST_FLAGS -lpthread -lboost_serialization)
#set(CMAKE_BOOST_INCLUDES -I ../build/vcpkg/packages/boost-asio_x64-linux/include/boost/asio.hpp)

#-------------- Install SFML --------------
add_subdirectory(Cmake_Sfml)

#-------------- Install Asio --------------
#add_subdirectory(Cmake_Asio)
include(Cmake_Asio/FindAsio.cmake)


#-------------- Install VCPKG --------------
#execute_process(COMMAND bash -c "git clone https://github.com/Microsoft/vcpkg.git"
#                        RESULT_VARIABLE CMD_ERROR)

#------------------------------- BOOST ON WINDOWS -------------------------------
if (MSVC)# On windows
   #execute_process(COMMAND bash -c ".\vcpkg\bootstrap-vcpkg.bat"
   #                     RESULT_VARIABLE CMD_ERROR)
   #execute_process(COMMAND bash -c ".\vcpkg\vcpkg install libboost-all-dev"#boost --triplet x64-windows-static
   #                     RESULT_VARIABLE CMD_ERROR)

   # Warning level 4 -> (/W4) and all warnings as errors -> (/WX)
   add_compile_options(/W4)
else()# On Linux
   #execute_process(COMMAND bash -c "./vcpkg/bootstrap-vcpkg.sh"
   #                        RESULT_VARIABLE CMD_ERROR)
   #execute_process(COMMAND bash -c "./vcpkg/vcpkg install boost-asio"
   #                        RESULT_VARIABLE CMD_ERROR)
   # lots of warnings
   add_compile_options(-Wall -Wextra -pedantic)
endif()

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ..)


#-------------- SET CLIENT FILES --------------
set(CLIENT_FILES
   ./Client/main.cpp
   ./Client/Graphical_manager/src/Entity.cpp
   ./Client/Graphical_manager/src/Sfml.cpp
   ./Client/Network/client.cpp
   ./Game_Engine/Network.cpp
   )

set(CLIENT_INC_FILES
   ./Data/
   ./Client/Graphical_manager/include/
   ./Client/Network/
   ./Game_Engine/
   )

#-------------- SET SERVER FILES --------------
set(SERVER_FILES
   ./Game_Engine/Network.cpp
   ./Server/Gameloop.cpp
   ./Server/main.cpp
   ./Server/Network/server.cpp
   ./Game_Engine/Entity/Entity.cpp
   #./Server/Game_Engine/HitBox/HitBox.cpp
   ./Game_Engine/PlayerSystem/PlayerSystem.cpp
   #./Server/Game_Engine/ShootSystem/ShootSystem.cpp
   )

set(SERVER_INC_FILES
   ./Server/
   ./Game_Engine/
   ./Server/Network/
   ./Data/
   ./Game_Engine/Entity/
   #./Server/Game_Engine/HitBox/
   ./Game_Engine/PlayerSystem/
   #./Server/Game_Engine/ShootSystem/
   ./Game_Engine/
   )

#/!\----------- BUILD THE PROJECT -----------/!\
#-------------- Link CPP Files --------------
add_executable(${CLIENT} ${CLIENT_FILES})
add_executable(${SERVER} ${SERVER_FILES})

#-------------- Install Boost using Conan --------------

#target_link_libraries(${CLIENT}
#    CONAN_PKG::boost
#)
#
#target_include_directories(${CLIENT} PUBLIC
#    ${CONAN_INCLUDE_DIRS_BOOST}
#)
#conan_basic_setup(${CLIENT})
#
#target_include_directories(${SERVER} PUBLIC
#    ${CONAN_INCLUDE_DIRS_BOOST}
#)
#
#include(build/conanbuildinfo.cmake)
#conan_basic_setup(${SERVER})
#
#target_link_libraries(${SERVER}
#    CONAN_PKG::boost
#)

#-------------- Link HPP Files --------------
target_include_directories(${CLIENT} PRIVATE ${CLIENT_INC_FILES})
target_include_directories(${SERVER} PRIVATE ${SERVER_INC_FILES})

#set(CMAKE_INC_BOOST ./build/vcpkg/packages/boost-asio_x64-linux/include/boost/)
#set(CMAKE_INC_ASIO ./build/vcpkg/packages/boost-asio_x64-linux/include/)
##set(CMAKE_INC_SYS ./build/vcpkg/packages/boost-system_x64-linux/include/boost/)
#set(CMAKE_INC_ERR_CODE ./build/vcpkg/packages/boost-system_x64-linux/include/boost/system/)
#
#target_include_directories(${CLIENT} PRIVATE ${CMAKE_INC_BOOST})
#target_include_directories(${SERVER} PRIVATE ${CMAKE_INC_BOOST})
#
#target_include_directories(${CLIENT} PRIVATE ${CMAKE_INC_ASIO})
#target_include_directories(${SERVER} PRIVATE ${CMAKE_INC_ASIO})
#
##target_include_directories(${CLIENT} PRIVATE ${CMAKE_INC_SYS})
##target_include_directories(${SERVER} PRIVATE ${CMAKE_INC_SYS})
#
#target_include_directories(${CLIENT} PRIVATE ${CMAKE_INC_ERR_CODE})
#target_include_directories(${SERVER} PRIVATE ${CMAKE_INC_ERR_CODE})

#-------------- Compilation flags for sfml and boost --------------
target_link_libraries(${CLIENT} ${CMAKE_SFML_FLAGS} ${CMAKE_BOOST_FLAGS})
target_link_libraries(${SERVER} PRIVATE asio ${CMAKE_BOOST_FLAGS})
