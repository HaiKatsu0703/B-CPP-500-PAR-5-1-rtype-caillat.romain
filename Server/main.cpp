/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** main
*/

#include <iostream>
#include "Gameloop.hpp"


int main(int ac, char **av)
{
    if (ac != 3) {
        std::cout << "USAGE: ./server \"ip\" \"port\"" << std::endl;
        return 84;
    }
    boost::asio::io_service service;
    Gameloop loop(atoi(av[2]), av[1], service);
    loop.run();
    return 0;
}