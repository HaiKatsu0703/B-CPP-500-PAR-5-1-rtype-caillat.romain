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
            /**
             * @brief Construct a new Sfml object
             * 
             * @param name 
             * @param width 
             * @param height 
             */
            Sfml(std::string name, int width, int height);
            
            /**
             * @brief Destroy the Sfml object
             * 
             */
            ~Sfml();

            /**
             * @brief Get the Window object
             * 
             * @return sf::RenderWindow* 
             */
            sf::RenderWindow *GetWindow();

            /**
             * @brief Get the Menu object
             * 
             * @return Menu 
             */
            Menu GetMenu();

            /**
             * @brief 
             * 
             * @return Get the Game object
             */
            Game Getgame();

        protected:
        private:
            sf::RenderWindow _wn;
            Menu _mn;
            Game _game;
            int _win_Width;
            int _win_Height;
            sf::SoundBuffer _music_buffer;
            sf::Sound _music_effect;
    };
}