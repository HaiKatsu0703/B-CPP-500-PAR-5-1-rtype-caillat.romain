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
            Game(int width, int height);
            ~Game();
    
            void InitWindow(std::string name, int width, int height);
            sf::Event Events(sf::Event event);
            void Update(Client *cli);
            void SendToServe(sf::Event event, Client *cli);
            int Gameloop(sf::RenderWindow *_wn, Client *cli, boost::asio::io_context *io_context);
            void SetSprites();
            void DrawSprites(sf::RenderWindow *_wn);
            void AddMoreEntity(int count);
    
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