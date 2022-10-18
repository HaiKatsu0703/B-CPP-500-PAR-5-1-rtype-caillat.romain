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
    _wn.draw(_entity.CreateEntity(id, type, x, y));
}

int Sfml::Gameloop()
{
    sf::Event event;
    //sf::Text text;
    //sf::Font font;
//
    //font.loadFromFile("client/assets/arial.ttf");
    //text.setString("Hello world");
    //text.setCharacterSize(24);
    //text.setColor(sf::Color::Red);
    //text.setStyle(sf::Text::Bold | sf::Text::Underlined);
    //text.setPosition(sf::Vector2f(500, 500));
    int x = 100;
    int y = 100;

    while (event.type != sf::Event::Closed) {
        while (_wn.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                break;
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up))
                y -= 10;
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down))
                y += 10;
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right))
                x += 10;
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left))
                x -= 10;
        }
        _wn.clear();
        //Update(0, 1, x, y);
        //_wn.draw(_entity.CreateEntity(0, 1, x, y));
        //_wn.draw(text);
        _wn.display();
    }
    return 0;
}

void Sfml::SendToServe()
{
    //if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up))
    //    dprintf(fd, "Client %d Up", id);
    //if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down))
    //    dprintf(fd, "Client %d Down", id);
    //if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right))
    //    dprintf(fd, "Client %d Right", id);
    //if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left))
    //    dprintf(fd, "Client %d Left", id);
}