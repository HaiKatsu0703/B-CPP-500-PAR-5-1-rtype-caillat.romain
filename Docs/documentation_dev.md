# Dev Documentation

## DESCRIPTION

Welcome to our R-Type project. This is the main documentation of our project. It will be explain you all features we include and how to modify them. Then you will be able to contribuate to our project who's open-source.
Enjoy the reading of our beautiful documention !

# __**SUMMARY**__

* `I) Introduction`
    - A | CMake …………………………………………………………………………………………… 1
    - B | Architecture ………………………………………………………………………………….. 2

* `II) Packages Installed`
    - A | Graphic Lib ………………………………………………………………………………….… 3
    - B | Network Lib ………………………………………………………………………………….. 4
    - C | Doxygen Package …………………………………………………………………………… 5

* `III) Build The Project`
    - A | On Linux ……………………………………………………………………………………….. 6
    - B | On Windows …………………………………………………………………………………. 7

---
## **BUILD OUR PROJECT UBUNTU/WINDOWS**
First Way :
  ```sh
        mkdir build -p && cd ./build && cmake .. && cmake --build . --parallel && cd ../
```
Second Way :
  ```sh
        On Ubuntu : ./build.sh
        On Windows : ./build.bat
```
---

## **LAUNCH OUR PROJECT**
  ```sh
        ./r-type_server [port]
        ./r-type_client [ip] [port]
```
> port : number of the port open\
> ip : the ip adress of the machine

> If not precise, the ip of the machine is set by default to localhost.

---

## PROJECT REALISED BY
- **[Reda Ramdani](https://github.com/Reda-R)**
- **[Ashwin Sagodira](https://github.com/HaiKatsu)**
- **[Antoine Atabey](https://github.com/eminatabey)**
- **[Nicolas Humbert](https://github.com/Niqckow)**
- **[Caillat Romain](https://github.com/romain-caillait)**
