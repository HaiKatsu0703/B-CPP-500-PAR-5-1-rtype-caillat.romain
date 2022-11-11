/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL: Ubuntu-22.04]
** File description:
** Sfml
*/

#pragma once

#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <Menu.hpp>
#include "Game.hpp"
#include <iostream>

namespace Graphical {  
  
    class Sfml {
        public:
            Sfml(std::string name, int width, int height);
            ~Sfml();
            sf::RenderWindow *GetWindow();
            Menu GetMenu();
            Game Getgame();

        protected:
        private:
            sf::RenderWindow _wn;
            Menu _mn;
            Game _game;
            int _win_Width;
            int _win_Height;
    };
}