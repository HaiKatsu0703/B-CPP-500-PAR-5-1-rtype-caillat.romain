# Documentation

## DESCRIPTION

Welcome to our R-Type project. This is the main documentation of our project. It will be explain you all features we include and how to modify them. Then you will be able to contribuate to our project who's open-source.
Enjoy the reading of our beautiful documention !

# SUMMARY

* `I) Introduction`
    - A | CMake …………………………………………………………………………………………… 1
    - B | Architecture ………………………………………………………………………………….. 2

* `II) Packages Installed`
    - A | Graphic Lib ………………………………………………………………………………….… 3
    - B | Network Lib ………………………………………………………………………………….. 4

* `III) Build and Launch The Project`
    - A | Build ……………………………………………………………………………………….. 5
    - B | Launch …………………………………………………………………………………. 6

* `IV) Documentation`
    - A | RFC Protocole ……………………………………………………………………………………….. 7
    - B | Doxygen …………………………………………………………………………………. 8

---

# I. INTRODUCTION
## CMAKE

* WHAT IS CMAKE ?
> CMake is a software development cross-platform (Linux, Windows, macOS) free and open-source.\
Using for build automation, testing, packaging and install a lot of things such as software.\
CMake can generate a native build environnement in order to compil source code, create libraries and build executables.

![](/Docs/.doc_assets/cmake_logo.png "CMAKE Logo")

---
## ARCHITECTURE

> Architechture part text
LAST PART TO DO (PNG OF THE ARCHI CMAKE + .CMAKE + CONANFILE.TXT)

---
# II. PACKAGES INSTALLED
## GRAPHIC LIB

* _SFML LIB : WHAT IS IT ?_

> SFML is a multimedia library for C++ with bindings available for other languages such as C, Python or Rust.
It does not just let you use hardware-accelerated 2D Graphics with OpenGL but also has a variety of methods related to different types of media such as fonts, audio, etc. It stands for Simple and Fast Multimedia Library. Well, how simple is it ?\
So simple that you could get a snake game running in less than 15 minutes. How fast is it? It’s so fast that you’d be running the application at several thousand frames per second.\
SFML is used heavily in making games and even game engines. And even though SFML doesn’t support 3D rendering yet it is used for context creation. Since OpenGL can’t create a window, 3D graphics programmers use SFML (at least most of the time) for the task.

![](/Docs/.doc_assets/sfml_logo.png "SFML Logo")

---

## NETWORK LIB

* _BOOST::ASIO LIB : WHAT IS IT ?_

> Boost library consists of asio which is a free, cross-platform C++ library for network and low-level I/O programming that provides a consistent asynchronous model using a modern C++ approach.\
This article will help to develop a client-server synchronous chatting application using boost::asio.\
We are explicitly mentioning “synchronous” because in the synchronous model one of our client or server has to wait for another.

![](/Docs/.doc_assets/boost_logo.png "BOOST Logo")

---
# III. BUILD AND LAUNCH THE PROJECT
## BUILD THE PROJECT
> First make sure you have cmake, git, pip and g++ installed on your computer

* First Way :

  * `On Ubuntu (Linux) :`
    ```sh
          mkdir build -p && cd build && sudo pip install conan && conan install .. --build=missing  -s compiler.libcxx=libstdc++11 && cmake .. && cmake --build . --parallel && cd ..
    ```

  * `On Windows :`
    ```sh
          pip install conan && cd build &&  conan install .. --build=missing && cmake ../ && cmake --build . --parallel && cd .. && move .\build\_deps\sfml-build\lib\Debug\*.dll .\Debug\
    ```

* Second Way :

  * `On Ubuntu (Linux) :`
    ```sh
        ./build.sh
    ```
  * `On Windows :`
      ```sh
          ./build.bat
      ```
---

## LAUNCH OUR PROJECT
  ```sh
        ./r-type_server [port]
        ./r-type_client [ip] [port]
  ```


  * `On Linux :`
    ```sh
      ./r-type_server [port]
      ./r-type_client [ip] [port]
    ```

  * `On Windows :`
    ```sh
      .\Debug\r-type_server [port]
      .\Debug\r-type_client [ip] [port]
    ```

---
> Connect the server on a computer and the client on another computer with the ip of the server machine and the port you choosed while runnning the server part.

> port : number of the port open by the server machine. 

> ip : the ip adress of the machine where the server is running.
---

# IV. Documentation
## RFC PROTOCOL

* UDP PROTOCOLE
> In our R-Type project, we only used the **UDP** protocol (**U**ser **D**atagram **P**rotocol). We used the UDP protocol even if it is not reliable because UDP requires less processing at the network interface. As u can see in the image below
**TCP** (**T** ransmission **C**ontrol **P**rotocol) need a conection between the sender and the receiver while UDP only send and receive.

![](/Docs/.doc_assets/udp.png "UDP Logo")

---
## DOXYGEN

* _What is doxygen ? (Documentation for developper)_
> Doxygen is the de facto standard tool for generating documentation from annotated C++ sources, but it also supports other popular programming languages such as C, Objective-C, C#, PHP, Java, Python, IDL (Corba, Microsoft, and UNO/OpenOffice flavors), Fortran, and to some extent D. Doxygen also supports the hardware description language VHDL. The Documentation can be generated with a configuration file named Doxyfile.in. \
Also, our doc is available **[here](https://reda-r.github.io/)** or at : "https://reda-r.github.io/"
Feel free to use it to contribuate to our project and enjoy.

![logo-doxygen-pic](/Docs/.doc_assets/doxygen_logo.png "Doxygen Logo") ![overview-doxygen-pic](/Docs/.doc_assets/doxygen_overview.png "Website Doxygen Overview")

---

## PROJECT REALISED BY
- **[Reda Ramdani](https://github.com/Reda-R)**
- **[Ashwin Sagodira](https://github.com/HaiKatsu)**
- **[Antoine Atabey](https://github.com/eminatabey)**
- **[Nicolas Humbert](https://github.com/Niqckow)**
- **[Caillat Romain](https://github.com/romain-caillait)**
