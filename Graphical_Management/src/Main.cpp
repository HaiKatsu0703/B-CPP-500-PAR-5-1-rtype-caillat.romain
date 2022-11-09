/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL: Ubuntu-22.04]
** File description:
** Main
*/

#include "Sfml.hpp"

int main()
{
    int ret = 1;

    Graphical::Sfml sfml("Test", 1280, 720);
    ret = sfml.GetMenu().MenuGameloop(sfml.GetWindow());
    return 0;
}