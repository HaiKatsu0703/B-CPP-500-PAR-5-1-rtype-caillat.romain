/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL: Ubuntu-22.04]
** File description:
** SFML
*/

#include "Sfml.hpp"

Sfml::Sfml(std::string name, int width, int height) : _wn(sf::VideoMode(width, height), name)
{
    _wn.setFramerateLimit(60);
    _wn.setVerticalSyncEnabled(true);
}

Sfml::~Sfml()
{
    _wn.close();
}

void Sfml::Update(size_t type, int x, int y)
{
    _draw.SetEntity(type, x, y);
    _wn.draw(_draw.GetSprite());
}

int Sfml::Gameloop()
{
    sf::Event event;

    while (event.type != sf::Event::Closed) {
        while (_wn.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                break;
        }
    }

    return 0;
}