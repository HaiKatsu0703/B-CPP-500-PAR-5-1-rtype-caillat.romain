/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL: Ubuntu-22.04]
** File description:
** Menu
*/

#pragma once

#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <iostream>

namespace Graphical {

    class Menu {
        public:
            Menu(int width, int height);
            ~Menu();

            int MenuGameloop(sf::RenderWindow *wn);
            void ScenesHandling(sf::RenderWindow *wn, int button_clicked);

            void Draw(sf::RenderWindow *wn, int scene);
            int ClickOnButton(sf::RenderWindow *wn);

        protected:
        private:
            int _width;
            int _height;
            std::string _scene;
            std::vector<sf::Texture> _textures;
            std::vector<sf::Sprite> _sprites;
    };
}
