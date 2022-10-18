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
    
    int i = 0;
    dataFC tmp;
    tmp._pAction = -1;
    tmp._pDirection = -1;
    //while (i == 0) {
        tmp = _server.getDataFromClient();
        //if (tmp._pAction != -1)
            //i++;
    //}
    io_service.run();
    std::cout << "success\n";
    return 0;
}