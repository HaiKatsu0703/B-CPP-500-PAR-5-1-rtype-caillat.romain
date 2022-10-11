/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL: Ubuntu-22.04]
** File description:
** SFML
*/

#include "Sfml.hpp"
#include <iostream>

Sfml::Sfml(std::string name, int width, int height) : _wn(sf::VideoMode(width, height), name),
_width(width), _height(height)
{
    _wn.setFramerateLimit(60);
    _wn.setVerticalSyncEnabled(true);
}

Sfml::~Sfml()
{
    _wn.close();
}

void Sfml::Update(int id, size_t type, int x, int y)
{
    //_entity.UpdatePositions(id, type, x, y);
    _wn.draw(_entity.CreateEntity(id, type, x, y));
}

int Sfml::Gameloop()
{
    sf::Event event;
    int x = 100;
    int y = 100;

    while (event.type != sf::Event::Closed) {
        while (_wn.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                break;
            if (event.type == sf::Event::KeyPressed) {
                if (event.key.code == sf::Keyboard::Up)
                    y -= 10;
                if (event.key.code == sf::Keyboard::Down)
                    y += 10;
                if (event.key.code == sf::Keyboard::Right)
                    x -= 10;
                if (event.key.code == sf::Keyboard::Left)
                    x += 10;
            }
        }
        _wn.clear();
        //Update(0, 1, x, y);
        _wn.draw(_entity.CreateEntity(0, 1, x, y));
        _wn.display();
    }
    return 0;
}