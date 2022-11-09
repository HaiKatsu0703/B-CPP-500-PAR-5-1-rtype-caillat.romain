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
    //while (ret != 0) {
    //    std::cout << ret << std::endl;
    //    switch (ret) {
    //        case 1:
    //            ret = sfml.GetMenu().StartLoop(sfml.GetWindow());
    //            break;
    //        case 2:
    //            ret = sfml.GetMenu().OptionLoop(sfml.GetWindow());
    //            break;
    //    }
    //}
    //menu.Gameloop(sfml.GetWindow());
    //sfml.Gameloop();
    return 0;
}