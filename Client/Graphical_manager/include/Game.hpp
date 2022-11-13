/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL: Ubuntu-22.04]
** File description:
** Game
*/

#pragma once

#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include "Entity.hpp"
#include "client.hpp"
#include <string>

namespace Graphical {

    class Game {
        public:
        /**
             * @brief Construct a new Game object
             * 
             * @param width 
             * @param height 
             */
            Game(int width, int height);
            /**
             * @brief Destroy the Game object
             * 
             */
            ~Game();
            void InitWindow(std::string name, int width, int height);
            sf::Event Events(sf::Event event);
            /**
             * @brief Get from server the list of entities
             * 
             * @param cli 
             */
            void Update(Client *cli);
            /**
             * @brief Send action made by client to server
             * 
             * @param event 
             * @param cli 
             */
            void SendToServe(sf::Event event, Client *cli);
            /**
             * @brief Function to launch the game and handle everything (click + communication)
             * 
             * @param _wn 
             * @param cli 
             * @param io_context 
             * @return int 
             */
            int Gameloop(sf::RenderWindow *_wn, Client *cli, boost::asio::io_context *io_context);
            /**
             * @brief Init sprites and empty sprite for different entities
             * 
             */
            void SetSprites();
            /**
             * @brief Function to Draw the background sprite and every entity given by the server
             * 
             * @param _wn 
             */
            void DrawSprites(sf::RenderWindow *_wn);
            /**
             * @brief Add more entity in array of sprite entity if server create more than expected
             * 
             * @param count 
             */
            void AddMoreEntity(int count);
            void SendBisToServ(Client *cli);
    
        protected:
        private:
            std::vector<dataFS> _entityVec;
            std::vector<sf::Sprite> _entities_sprt;
            Entity _entity;
            int _width;
            int _height;
            int _x;
            int _y;
            sf::Texture _bcktext;
            sf::Sprite _bcksprt;
            sf::Clock _clk;
    };
}