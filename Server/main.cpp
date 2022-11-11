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
    int max_entities = 30;

    if (ac != 2) {
        std::cout << "USAGE: ./server \"port\"" << std::endl;
        return 84;
    }
    boost::asio::io_service service;
    Gameloop loop(atoi(av[1]), service, max_entities);
    loop.run();
    return 0;
}