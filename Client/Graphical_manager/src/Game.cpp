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
    sf::Sprite sprt;
    sf::Texture text;

    if (!_shoot_buffer.loadFromFile("./Client/Graphical_manager/Menu/assets/shoot_effect.ogg"))
        std::cout << "Couldn't load background music" << std::endl;
    _shoot_effect.setBuffer(_shoot_buffer);
    _shoot_effect.setVolume(20);

    if (!_exitbtn_text.loadFromFile("./Client/Graphical_manager/Menu/assets/exit_btn.png"))
        std::cout << "Couldn't load exit button asset" << std::endl;
    _exitbtn_sprt.setTexture(_exitbtn_text);
    _exitbtn_sprt.setPosition((_width/2) - 180, (_height/2) + 150);

    for (int i = 0; i != 2; ++i) {
        _endgame_text.push_back(text);
        _endgame_sprt.push_back(sprt);
    }

    SetSprites();
}

Graphical::Game::~Game()
{
}

void Graphical::Game::Update(Client *cli)
{
    _entityVec.clear();
    cli->receive();
    _entityVec = cli->get_current_data(0);
}

int Graphical::Game::Gameloop(sf::RenderWindow *_wn, Client *cli, boost::asio::io_context *io_context)
{
    sf::Event event;
    int actionCheck = 0;
    int connection = 1;
    int win = 0;

    while (event.type != sf::Event::Closed) {
        actionCheck = 0;
        //usleep(500);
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
        if ((win = CheckWinCondition()) != 0 && connection == 0) {
            connection = 0;
            break;
        }
    }
    if (win == 1 || win == 2)
        DisplayEndGame(_wn, win);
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

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Z)) {
        data._pAction = 1;
        data._pDirection = 1;
    }
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::S)) {
        data._pAction = 1;
        data._pDirection = 2;
    }
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Q)) {
        data._pAction = 1;
        data._pDirection = 4;
    }
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::D)) {
        data._pAction = 1;
        data._pDirection = 3;
    }
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Space)) {
        data._pAction = 2;
        data._pDirection = -1;
        _shoot_effect.play();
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

    if (!_endgame_text[0].loadFromFile("./Client/Graphical_manager/assets/Game_over.png"))
        std::cout << "couldn't load Game_over asset" << std::endl;

    if (!_endgame_text[1].loadFromFile("./Client/Graphical_manager/assets/won.png"))
        std::cout << "couldn't load Won asset" << std::endl;
    
    for (int i = 0; i != 30; ++i)
        _entities_sprt.push_back(sprt);
    
    for (int i = 0; i != 2; ++i)
        _endgame_sprt[i].setTexture(_endgame_text[i]);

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

int Graphical::Game::CheckWinCondition()
{
    int players = 0;
    int enemies = 0;

    for (int i = 0; i != _entityVec.size(); ++i) {
        if (_entityVec[i]._type == 0)
            players++;
        else if (_entityVec[i]._type == 1)
            enemies++;
    }
    if (players == 0)
        return 2;
    else if (enemies == 0)
        return 1;
    return 0;
}

void Graphical::Game::DisplayEndGame(sf::RenderWindow *_wn, int status)
{
    sf::Event event;
    int actionCheck = 0;
    int click = 0;

    while (event.type != sf::Event::Closed) {
        while (_wn->pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                break;
            click = ClickOnButton(_wn);
        }
        if (click == 1)
            break;
        _wn->clear();
        if (status == 2)
            _wn->draw(_endgame_sprt[0]);
        else if (status == 1)
            _wn->draw(_endgame_sprt[1]);
        _wn->draw(_exitbtn_sprt);
        _wn->display();
    }
}

int Graphical::Game::ClickOnButton(sf::RenderWindow *wn)
{
    sf::Vector2f mouse = wn->mapPixelToCoords(sf::Mouse::getPosition(*wn));
    sf::FloatRect ExitButton = _exitbtn_sprt.getGlobalBounds();

    if (sf::Mouse::isButtonPressed(sf::Mouse::Left)) {
        if (ExitButton.contains(mouse)) {
            return 1;
        }
    }
    return 0;
}