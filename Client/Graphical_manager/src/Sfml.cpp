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
    SetSprites();
}

Sfml::~Sfml()
{
    _wn.close();
}

void Sfml::Update(Client *cli)
{
    _entityVec.clear();
    cli->receive();
    _entityVec = cli->get_current_data(0);
    //std::cout << _entityVec[0]._posx << std::endl;
}

int Sfml::Gameloop(Client *cli, boost::asio::io_context *io_context)
{
    sf::Event event;

    while (event.type != sf::Event::Closed) {
        while (_wn.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                break;
            if (event.type == sf::Event::KeyPressed)
                SendToServe(event, cli);
        }
        _wn.clear();
        DrawSprites();
        //if (_entityVec.size() > 0) {
        //    for (size_t i = 0; i != _entityVec.size(); ++i)
        //        _wn.draw(_entity.UpdatePositions(_entity.GetTypeRec(_entityVec[i]._type), _entityVec[i]._posx, _entityVec[i]._posy));    
        //}
        _wn.display();
        //Update(cli);
        //io_context->run();
    }
	
    return 0;
}

void Sfml::SendToServe(sf::Event event, Client *cli)
{
    dataFC data;

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up)) {
        data._pAction = 1;
        data._pDirection = 1;
        //_y -= 10;
    }
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down)) {
        data._pAction = 1;
        data._pDirection = 2;
        //_y += 10;
    }
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left)) {
        data._pAction = 1;
        data._pDirection = 4;
        //_x -= 10;
    }
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right)) {
        data._pAction = 1;
        data._pDirection = 3;
        //_x += 10;
    }
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Space)) {
        data._pAction = 2;
        data._pDirection = -1;
    }
    //cli->send(data);
}

void Sfml::SetSprites()
{
    if (!_bcktext.loadFromFile("./Client/Graphical_manager/assets/background.png"))
        std::cout << "couldn't load background asset" << std::endl;
    
    _bcksprt.setTexture(_bcktext);
}

void Sfml::DrawSprites()
{
    sf::Sprite sprt;
    //sprt = _entity.GetSprite();
    //sprt.setPosition(_x, _y);

    _wn.draw(_bcksprt);
    //_wn.draw(_entity.UpdatePositions(_entity.GetTypeRec(0), _x, _y));
    //_wn.draw(sprt);

    _wn.draw(sprt);
}