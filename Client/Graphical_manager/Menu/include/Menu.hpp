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
#include <SFML/Audio.hpp>
#include <iostream>

namespace Graphical {

    class Menu {
        public:
            /**
             * @brief Construct a new Menu object
             * 
             * @param width 
             * @param height 
             */
            Menu(int width, int height);

            /**
             * @brief Destroy the Menu object
             * 
             */
            ~Menu();

            /**
             * @brief Display graphical menu
             * 
             * @param wn 
             * @return int 
             */
            int MenuGameloop(sf::RenderWindow *wn);

            /**
             * @brief Handle wich scene to go after click on button
             * 
             * @param wn 
             * @param button_clicked 
             */
            void ScenesHandling(sf::RenderWindow *wn, int button_clicked);

            /**
             * @brief Draw the scene we're in
             * 
             * @param wn 
             */
            void Draw(sf::RenderWindow *wn);

            /**
             * @brief Check and send to gameloop wich button has been clicked
             * 
             * @param wn 
             * @return int 
             */
            int ClickOnButton(sf::RenderWindow *wn);

        protected:
        private:
            int _width;
            int _height;
            std::string _scene;
            std::vector<sf::Texture> _textures;
            std::vector<sf::Sprite> _sprites;
            //sf::SoundBuffer _shoot_buffer;
            //sf::Sound _shoot_effect;
    };
}
