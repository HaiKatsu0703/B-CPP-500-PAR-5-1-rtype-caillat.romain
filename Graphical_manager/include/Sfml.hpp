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
#include <string>

class Sfml {
    public:
        Sfml(std::string name, int width, int height);
        ~Sfml();

        void InitWindow(std::string name, int width, int height);
        sf::Event Events(sf::Event event);
        void Update(int id, size_t type, int x, int y);
        void SendToServe();
        int Gameloop();

    protected:
    private:
        sf::RenderWindow _wn;
        Entity _entity;
        int fd;
        int _width;
        int _height;

};
