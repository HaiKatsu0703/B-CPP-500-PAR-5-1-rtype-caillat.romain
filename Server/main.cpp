/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** main
*/

#include "Network/server.hpp"

int main(int ac, char **av)
{
    if (ac < 3)
        return 84;
    Server srv(atoi(av[1]), av[2]);
    srv.run();
}
