cmake_minimum_required(VERSION 3.16)

set(SERVER r-type_server)
project(${SERVER} LANGUAGES CXX)

set(CLIENT r-type_client)
project(${CLIENT} LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_SFML_FLAGS sfml-graphics sfml-window sfml-system sfml-audio)

include(FetchContent)
FetchContent_Declare(SFML
                     GIT_REPOSITORY https://github.com/SFML/sfml
                     GIT_TAG 2f11710abc5aa478503a7ff3f9e654bd2078ebab)
FetchContent_MakeAvailable(SFML)

#FetchContent_Declare(BOOST
#                     GIT_REPOSITORY https://github.com/boostorg/boost) #https://github.com/boostorg/asio
#FetchContent_MakeAvailable(BOOST)

#find_package(sfml REQUIRED)
#find_package(boost REQUIRED)

if (MSVC)
# warning level 4 and all warnings as errors
add_compile_options(/W4 /WX)
else()
# lots of warnings and all warnings as errors
add_compile_options(-Wall -Wextra -pedantic) # "-Werror" ajoute ce flag si tu veux ne plus jamais compiler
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
)

set(CLIENT_INC_FILES
   ./Data/
   ./Client/Graphical_manager/include/
   ./Client/Network/
   )

#-------------- SET SERVER FILES --------------

set(SERVER_FILES
   ./Server/Gameloop.cpp
   ./Server/main.cpp
   ./Server/server.cpp
   ./Server/Game_Engine/Entity/Entity.cpp
   #./Server/Game_Engine/HitBox/HitBox.cpp
   ./Server/Game_Engine/PlayerSystem/PlayerSystem.cpp
   #./Server/Game_Engine/ShootSystem/ShootSystem.cpp

   )

set(SERVER_INC_FILES
   ./Server/
   ./Data/
   ./Server/Game_Engine/Entity/
   #./Server/Game_Engine/HitBox/
   ./Server/Game_Engine/PlayerSystem/
   #./Server/Game_Engine/ShootSystem/
   ./Server/Game_Engine/
   )

#-------------- Build the project --------------
add_executable(${SERVER} ${SERVER_FILES})
add_executable(${CLIENT} ${CLIENT_FILES})

target_include_directories(${SERVER} PRIVATE ${SERVER_INC_FILES})
target_include_directories(${CLIENT} PRIVATE ${CLIENT_INC_FILES})

#target_link_libraries(${SERVER} ${CONAN_LIBS})
#target_link_libraries(${CLIENT} ${CONAN_LIBS})

target_link_libraries(${CLIENT} ${CMAKE_SFML_FLAGS})

#target_link_libraries(${SERVER} ${BOOST_FLAGS})
#target_link_libraries(${SERVER} ${BOOST_FLAGS})
