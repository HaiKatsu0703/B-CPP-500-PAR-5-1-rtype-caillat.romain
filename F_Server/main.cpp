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
    Server _server(atoi(av[2]), av[1]);
    return 0;
}