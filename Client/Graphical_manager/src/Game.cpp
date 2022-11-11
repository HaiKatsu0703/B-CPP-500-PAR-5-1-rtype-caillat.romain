/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL: Ubuntu-22.04]
** File description:
** Game
*/

#include "Game.hpp"
#include <iostream>

Graphical::Game::Game(int width, int height) :
_width(width), _height(height)
{
    SetSprites();
    _x = 100;
    _y = 100;
}

Graphical::Game::~Game()
{
}

void Graphical::Game::Update(Client *cli)
{
    _entityVec.clear();
    cli->receive();
    _entityVec = cli->get_current_data(0);
    //std::cout << _entityVec[0]._posx << std::endl;
}

int Graphical::Game::Gameloop(sf::RenderWindow *_wn, Client *cli, boost::asio::io_context *io_context)
{
    sf::Event event;

    while (event.type != sf::Event::Closed) {
        while (_wn->pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                break;
            if (event.type == sf::Event::KeyPressed)
                SendToServe(event, cli);
        }
        _wn->clear();
        DrawSprites(_wn);
        //if (_entityVec.size() > 0) {
        //    for (size_t i = 0; i != _entityVec.size(); ++i)
        //        _wn.draw(_entity.UpdatePositions(_entity.GetTypeRec(_entityVec[i]._type), _entityVec[i]._posx, _entityVec[i]._posy));    
        //}
        _wn->display();
        //Update(cli);
        //io_context->run();
    }
	
    return 0;
}

void Graphical::Game::SendToServe(sf::Event event, Client *cli)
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

void Graphical::Game::SetSprites()
{
    if (!_bcktext.loadFromFile("./Client/Graphical_manager/assets/background.png"))
        std::cout << "couldn't load background asset" << std::endl;
    
    _bcksprt.setTexture(_bcktext);
}

void Graphical::Game::DrawSprites(sf::RenderWindow *_wn)
{
    sf::Sprite sprt;
    
    //sprt = _entity.GetSprite(0, &_clk);
    //_clk.restart();

    //sprt.setPosition(_x, _y);

    _wn->draw(_bcksprt);
    //_wn.draw(_entity.UpdatePositions(_entity.GetFromType(0), _x, _y));

    //_wn.draw(sprt);
}