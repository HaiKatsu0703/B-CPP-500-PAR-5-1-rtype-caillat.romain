/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** main
*/

#include <iostream>
#include "server.hpp"

int main(int ac, char **av)
{
    if (ac != 3) {
        std::cout << "USAGE: ./server \"ip\" \"port\"" << std::endl;
        return 84;
    }
    boost::asio::io_service io_service;
    Server _server(atoi(av[2]), av[1], io_service);
    std::vector<dataFS> _data;
    // dataFS _d1;
    // dataFS _d2;
    // _d1._posx = 2;
    // _d1._posy = 3;
    // _d1._rectX = 4;
    // _d1._rectY = 21;
    // _d1._type = 666;
    // _d2._posx = 2;
    // _d2._posy = 3;
    // _d2._rectX = 4;
    // _d2._rectY = 21;
    // _d2._type = 666;
    // _data.push_back(_d1);
    // _data.push_back(_d2);
    _server.getDataFromClient();
    // _server.sendDataToClient(_data);
    io_service.run();
    std::cout << "success\n";
    return 0;
}