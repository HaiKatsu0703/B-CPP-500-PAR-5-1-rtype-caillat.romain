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
#include "Entity.hpp"
#include "client.hpp"
#include <string>

class Sfml {
    public:
        Sfml(std::string name, int width, int height);
        ~Sfml();

        void InitWindow(std::string name, int width, int height);
        sf::Event Events(sf::Event event);
        void Update(Client *cli);
        void SendToServe(sf::Event event, Client *cli);
        int Gameloop(Client *cli, boost::asio::io_context *io_context);
        void SetSprites();
        void DrawSprites();

    protected:
    private:
        std::vector<dataFS> _entityVec;
        sf::RenderWindow _wn;
        Entity _entity;
        int _width;
        int _height;
        //int _x;
        //int _y;
        sf::Texture _bcktext;
        sf::Sprite _bcksprt;

};
