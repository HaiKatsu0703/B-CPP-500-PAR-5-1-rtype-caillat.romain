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

#-------------- Include and Install SFML --------------
include(FetchContent)
FetchContent_Declare(SFML
                     GIT_REPOSITORY https://github.com/SFML/sfml
                     GIT_TAG 2f11710abc5aa478503a7ff3f9e654bd2078ebab)
FetchContent_MakeAvailable(SFML)

#------------------------------- BOOST ON WINDOWS -------------------------------
# Pass as admin user :
# start-process powershell -verb runas
#
# Install Chocolatey :
# Set-ExecutionPolicy Bypass -Scope Process -Force; [System.Net.ServicePointManager]::SecurityProtocol = [System.Net.ServicePointManager]::SecurityProtocol -bor 3072; iex ((New-Object System.Net.WebClient).DownloadString('https://community.chocolatey.org/install.ps1'))
#
# Install Boost :
# choco install boost-msvc-12
#--------------------------------------------------------------------------------

if (MSVC)# On windows
   # remove default warning level from CMAKE_CXX_FLAGS_INIT
   string (REGEX REPLACE "/W[0-4]" "" CMAKE_CXX_FLAGS_INIT "${CMAKE_CXX_FLAGS_INIT}")
   
   # Pass the powershell as admin user
   execute_process(COMMAND bash -c "start-process powershell -verb runas"
                           RESULT_VARIABLE CMD_ERROR)

   # Install chocolatey package using PackageManagement
   execute_process(COMMAND bash -c "Set-ExecutionPolicy Bypass -Scope Process -Force; [System.Net.ServicePointManager]::SecurityProtocol = [System.Net.ServicePointManager]::SecurityProtocol -bor 3072; iex ((New-Object System.Net.WebClient).DownloadString('https://community.chocolatey.org/install.ps1'))"
                           RESULT_VARIABLE CMD_ERROR)

   # choco install boost-msvc-12
   execute_process(COMMAND bash -c "choco install boost-msvc-12"
                           RESULT_VARIABLE CMD_ERROR)

   # Warning level 4 -> (/W4) and all warnings as errors -> (/WX)
   add_compile_options(-Wno-dev /W4)
else()# On Linux
   # Install Boost:Asio and Boost:Array
   set(INSTALL_BOOST "sudo apt install -y libboost-all-dev")
   MESSAGE("COMMAND : ${INSTALL_BOOST}")
   execute_process(COMMAND bash -c "${INSTALL_BOOST}"
                           RESULT_VARIABLE CMD_ERROR)
# lots of warnings
   add_compile_options(-Wall -Wextra -pedantic)
endif()

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ..)

#-------------- install CONAN --------------
#if(NOT EXISTS "${CMAKE_BINARY_DIR}/conan.cmake")
#message(STATUS "Downloading conan.cmake from https://github.com/conan-io/cmake-conan")
#file(DOWNLOAD "https://raw.githubusercontent.com/conan-io/cmake-conan/master/conan.cmake"
#"${CMAKE_BINARY_DIR}/conan.cmake")
#endif()

#-------------- install VCPKG --------------
#set(CLONE_REPO "git clone https://github.com/microsoft/vcpkg")
#if(MSVC)
#   set(WIN_INSTALL_VCPKG "./${CMAKE_BINARY_DIR}/vcpkg/bootstrap-vcpkg.bat")
#
#   MESSAGE("COMMAND: ${CLONE_REPO}")
#   execute_process(COMMAND bash -c "${CLONE_REPO}"
#   RESULT_VARIABLE CMD_ERROR)
#   
#   MESSAGE("COMMAND: ${WIN_INSTALL_VCPKG}")
#   execute_process(COMMAND bash -c "${WIN_INSTALL_VCPKG}"
#   RESULT_VARIABLE CMD_ERROR)
#
#   if(!${CMD_ERROR})
#      MESSAGE( STATUS "CMD_ERROR:" ${CMD_ERROR})
#   endif()
#   
#   #message("CMAKE_BINARY_DIR is ${CMAKE_BINARY_DIR}")
#   #message("CMAKE_CURRENT_BINARY_DIR is ${CMAKE_BINARY_DIR}")
#
#else()
#
#   set(LIN_INSTALL_VCPKG "./vcpkg/bootstrap-vcpkg.sh")
#   set(LIN_INSTALL_SFML "./vcpkg/vcpkg install sfml")
#
#   #set(CONAN_INSTALL_CMD "conan install")
#   
#   MESSAGE("COMMAND: ${CLONE_REPO}")
#   execute_process(COMMAND bash -c "${CLONE_REPO}"
#   RESULT_VARIABLE CMD_ERROR)
#
#   MESSAGE("COMMAND: ${LIN_INSTALL_VCPKG}")
#   execute_process(COMMAND bash -c "${LIN_INSTALL_VCPKG}"
#   RESULT_VARIABLE CMD_ERROR)
#
#   MESSAGE("COMMAND: ${LIN_INSTALL_SFML}")
#   execute_process(COMMAND bash -c "${LIN_INSTALL_SFML}"
#   RESULT_VARIABLE CMD_ERROR)
#
#   if(!${CMD_ERROR})
#      MESSAGE(STATUS "CMD_ERROR:" ${CMD_ERROR})
#   endif()
#
#   #message("CMAKE_BINARY_DIR is ${CMAKE_BINARY_DIR}")
#   #message("CMAKE_CURRENT_BINARY_DIR is ${CMAKE_BINARY_DIR}")
#endif()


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
   ./Server/Game_Engine/Entity/Entity.cpp
   #./Server/Game_Engine/HitBox/HitBox.cpp
   ./Server/Game_Engine/PlayerSystem/PlayerSystem.cpp
   #./Server/Game_Engine/ShootSystem/ShootSystem.cpp
   )

set(SERVER_INC_FILES
   ./Server/
   ./Game_Engine/
   ./Server/Network/
   ./Data/
   ./Server/Game_Engine/Entity/
   #./Server/Game_Engine/HitBox/
   ./Server/Game_Engine/PlayerSystem/
   #./Server/Game_Engine/ShootSystem/
   ./Server/Game_Engine/
   )

#/!\----------- BUILD THE PROJECT -----------/!\
#-------------- Link CPP Files --------------
add_executable(${CLIENT} ${CLIENT_FILES})
add_executable(${SERVER} ${SERVER_FILES})

#-------------- Link HPP Files --------------
target_include_directories(${CLIENT} PRIVATE ${CLIENT_INC_FILES})
target_include_directories(${SERVER} PRIVATE ${SERVER_INC_FILES})

#-------------- Compilation flags for sfml and boost --------------
target_link_libraries(${CLIENT} ${CMAKE_SFML_FLAGS})
target_link_libraries(${CLIENT} ${CMAKE_BOOST_FLAGS})
target_link_libraries(${SERVER} ${CMAKE_BOOST_FLAGS})
