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
set(CMAKE_BOOST_FLAGS -lpthread)


#-------------- Install SFML --------------
#add_subdirectory(Cmake_Sfml)
message("Downloading PACKAGE SFML (GRAPHIC LIB)")
include(CMake/Cmake_Sfml/FindSfml.cmake)

#------------------------------- BOOST ON WINDOWS -------------------------------
if (MSVC)# On windows
   # Warning level 4 -> (/W4) and all warnings as errors -> (/WX)
   add_compile_options(/W4)
else()# On Linux
   # lots of warnings
   add_compile_options(-Wall -Wextra)
   #-------------- Install Doxygen --------------
   #message("Downloading PACKAGE DOXYGEN (DOC LIB)")
   #include(CMake/Cmake_Doxygen/FindDoxygen.cmake)

   ##-------------- Generate Doxygen files --------------
   #option(BUILD_DOC "Build documentation" ON)
   #FIND_PACKAGE(Doxygen)
   #if (DOXYGEN_FOUND)
   #   set(DOXYGEN_IN ${CMAKE_CURRENT_SOURCE_DIR}/Docs/Doxyfile.in)
   #   set(DOXYGEN_OUT ${CMAKE_CURRENT_BINARY_DIR}/Doxyfile)
   #   configure_file(${DOXYGEN_IN} ${DOXYGEN_OUT} @ONLY)
   #   message("Doxygen build started")
   #   add_custom_target(doc_doxygen ALL
   #      COMMAND ${DOXYGEN_EXECUTABLE} ${DOXYGEN_OUT}
   #      WORKING_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}
   #   )
   #else (DOXYGEN_FOUND)
   #  message("Doxygen need to be installed to generate the doxygen documentation")
   #endif (DOXYGEN_FOUND)
endif()

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ..)

#-------------- SET CLIENT FILES --------------
set(CLIENT_FILES
   ./Client/main.cpp
   ./Client/Graphical_manager/src/Entity.cpp
   ./Client/Graphical_manager/src/Game.cpp
   ./Client/Network/client.cpp
   ./Game_Engine/Network.cpp
   ./Client/Graphical_manager/Menu/src/Menu.cpp
   ./Client/Graphical_manager/Menu/src/Sfml.cpp
   )

set(CLIENT_INC_FILES
   ./Data/
   ./Client/Graphical_manager/include/
   ./Client/Graphical_manager/Menu/include
   ./Client/Network/
   ./Game_Engine/
   )

#-------------- SET SERVER FILES --------------
set(SERVER_FILES
   ./Server/Gameloop.cpp
   ./Server/main.cpp
   ./Server/Network/server.cpp

   ./Game_Engine/Network.cpp   
   ./Game_Engine/ECS/CreatePlayer.cpp
   ./Game_Engine/ECS/CreateIa.cpp
   ./Game_Engine/ECS/CreateShoot.cpp
   ./Game_Engine/ECS/EntityManager.cpp
   ./Game_Engine/ECS/Component/Coord.cpp
   ./Game_Engine/ECS/Component/Gravity.cpp
   ./Game_Engine/ECS/Component/Health.cpp
   ./Game_Engine/ECS/Component/Hitbox.cpp
   ./Game_Engine/ECS/PlayerSystem/PlayerSystem.cpp
   ./Game_Engine/ECS/ShootSystem/ShootSystem.cpp
   ./Game_Engine/ECS/IaSystem/IaSystem.cpp
   ./Game_Engine/ECS/HitboxSystem/HitboxSystem.cpp
   )

set(SERVER_INC_FILES
   ./Server/
   ./Server/Network/
   ./Data/
   
   ./Game_Engine/
   ./Game_Engine/ECS/
   ./Game_Engine/ECS/Component/
   ./Game_Engine/ECS/PlayerSystem/
   ./Game_Engine/ECS/ShootSystem/
   ./Game_Engine/ECS/IaSystem/
   ./Game_Engine/ECS/HitboxSystem/
   )

#/!\----------- BUILD THE PROJECT -----------/!\
#-------------- Link CPP Files --------------
add_executable(${CLIENT} ${CLIENT_FILES})
add_executable(${SERVER} ${SERVER_FILES})

#-------------- Link HPP Files --------------
target_include_directories(${CLIENT} PRIVATE ${CLIENT_INC_FILES})
target_include_directories(${SERVER} PRIVATE ${SERVER_INC_FILES})

#-------------- Compilation flags for sfml and boost --------------
target_link_libraries(${CLIENT} ${CMAKE_SFML_FLAGS} ${CMAKE_BOOST_FLAGS} CONAN_PKG::boost)
target_link_libraries(${SERVER} ${CMAKE_BOOST_FLAGS} CONAN_PKG::boost)
target_include_directories(${CLIENT} PUBLIC ${CONAN_INCLUDE_DIRS_BOOST} ${CONAN_INCLUDE_DIRS_SFML} ${CLIENT_INC_FILES})
target_include_directories(${SERVER} PUBLIC ${CONAN_INCLUDE_DIRS_BOOST} ${SERVER_INC_FILES})

include(build/conanbuildinfo.cmake)
conan_basic_setup(TARGETS)