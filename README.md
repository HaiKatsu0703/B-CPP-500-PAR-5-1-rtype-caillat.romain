# README
Welcome to our R-Type project. This is a network video game: It's an emblematic video game of the horizontal scrolling shoot them up. This project is composed of severals parts: Network(Server & Client), CMake (Cross-platform software), Graphical Manager(The game prototype) and the Game Engine(Tools to create games).

### **BUILD OUR PROJECT UBUNTU/WINDOWS**
**_First Way :_**
  ```sh
        mkdir build -p && cd ./build && cmake .. && cmake --build . --parallel && cd ../
```
**_Second Way :_**
  ```sh
        On Ubuntu : ./build.sh
        On Windows : ./build.bat
```

### **LAUNCH OUR PROJECT**
  ```sh
        ./r-type_server [port]
        ./r-type_client [ip] [port]
```
> port : number of the port open\
> ip : the ip adress of the machine

> If not precise, the ip of the machine is set by default to localhost.


### **PROJECT REALISED BY**
- **[Reda Ramdani](https://github.com/Reda-R)**
- **[Ashwin Sagodira](https://github.com/HaiKatsu)**
- **[Antoine Atabey](https://github.com/eminatabey)**
- **[Nicolas Humbert](https://github.com/Niqckow)**
- **[Caillat Romain](https://github.com/romain-caillait)**
