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
    int actionCheck = 0;

    while (event.type != sf::Event::Closed) {
        actionCheck = 0;
        usleep(500);
        while (_wn->pollEvent(event)) {
            
            if (event.type == sf::Event::Closed)
                break;
            if (event.type == sf::Event::KeyPressed) {
                SendToServe(event, cli);
                actionCheck = 1;
            }
        }
        if (actionCheck == 0) {
            SendBisToServ(cli);
        }
        else
            actionCheck = 0;
        _wn->clear();
        DrawSprites(_wn);
        _wn->display();
        Update(cli);
        //io_context->run();
    }
	
    return 0;
}
void Graphical::Game::SendBisToServ(Client *cli)
{
    dataFC data;
    data._pAction = 5;
    data._pDirection = 5;
    cli->send(data);
}

void Graphical::Game::SendToServe(sf::Event event, Client *cli)
{
    dataFC data;

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up)) {
        data._pAction = 1;
        data._pDirection = 1;
        //_y -= 10;
    }
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down)) {
        data._pAction = 1;
        data._pDirection = 2;
        //_y += 10;
    }
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left)) {
        data._pAction = 1;
        data._pDirection = 4;
        //_x -= 10;
    }
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right)) {
        data._pAction = 1;
        data._pDirection = 3;
        //_x += 10;
    }
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Space)) {
        data._pAction = 2;
        data._pDirection = -1;
    }
    else {
        data._pAction = 5;
        data._pDirection = 5;
    }
    cli->send(data);
}

void Graphical::Game::SetSprites()
{
    sf::Sprite sprt;

    if (!_bcktext.loadFromFile("./Client/Graphical_manager/assets/background.png"))
        std::cout << "couldn't load background asset" << std::endl;
    
    for (int i = 0; i != 30; ++i)
        _entities_sprt.push_back(sprt);
    
    _bcksprt.setTexture(_bcktext);

}

void Graphical::Game::AddMoreEntity(int count)
{
    sf::Sprite sprt;

    for (int i = 0; i != count; ++i)
        _entities_sprt.push_back(sprt);
}

void Graphical::Game::DrawSprites(sf::RenderWindow *_wn)
{
    _wn->draw(_bcksprt);

    if (_entityVec.size() > _entities_sprt.size())
        AddMoreEntity(_entityVec.size() - _entities_sprt.size());

    if (_entityVec.size() > 0)
        for (int i = 0; i != _entityVec.size(); ++i)
            if (_entityVec[i]._type >= 0) {
                _entities_sprt[i] = _entity.GetSprite(_entityVec[i]._type, &_clk);
                _entities_sprt[i].setPosition(_entityVec[i]._posx, _entityVec[i]._posy);
                _wn->draw(_entities_sprt[i]);
            }
}