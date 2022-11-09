/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** Entity
*/

#include "Entity.hpp"
#include <iostream>

Entity::Entity()
{
    sf::Texture text;
    sf::Sprite sprt;
    int player_x = 0;
    int bullet_x = 0;
    int bullet_rec = 16;

    for (int i = 0; i != 6; ++i) {
        _entity_text.push_back(text);
        _player_sprt.push_back(sprt);
        _bullets.push_back(sprt);
    }

    if (!_entity_text[0].loadFromFile("./Client/Graphical_manager/assets/test.gif"))
        std::cout << "couldn't load background asset" << std::endl;
    
    if (!_entity_text[1].loadFromFile("./Client/Graphical_manager/assets/bullets.gif"))
        std::cout << "couldn't load background asset" << std::endl;
    
    for (int i = 0; i != 5; ++i) {
        _player_sprt[i].setTexture(_entity_text[0]);
        _player_sprt[i].setTextureRect(sf::IntRect(player_x, 10, 32, 32));
        player_x += 42;
    }

    for (int i = 0; i != 4; ++i) {
        _bullets[i].setTexture(_entity_text[1]);
        _bullets[i].setTextureRect(sf::IntRect(bullet_x, 0, bullet_rec, 16));
        bullet_x += 26;
        bullet_rec += 6;
    }
    _sprt_status = 0;
    _sprt_rec_pos = 0;
    //sp.setTexture(_entity_text[1]);
    //sp.setTextureRect(sf::IntRect(0, 0, 16, 16));
    //sp.setTexture(_entity_text[1]);
    //sp.setTextureRect(sf::IntRect(26, 0, 22, 16));
    //sp.setTexture(_entity_text[1]);
    //sp.setTextureRect(sf::IntRect(58, 0, 26, 16));
    //sp.setTexture(_entity_text[1]);
    //sp.setTextureRect(sf::IntRect(94, 0, 24, 16));
}

Entity::~Entity()
{
    // Kill sprite
}

std::vector<sf::Sprite> Entity::GetFromType(int type)
{
    switch(type) {
        case 0:
            return _player_sprt;
        case 1:
            return _bullets;
        case 2:
            return _bullets;
    }
}

sf::Sprite Entity::UpdatePositions(sf::Sprite sprt, int x, int y)
{
    sprt.setPosition(x, y);
    return sprt;
}

sf::Sprite Entity::GetSprite(int type, sf::Clock *clk)
{
    if (clk->getElapsedTime().asSeconds() > 0.1f) {
        switch(_sprt_status) {
            //case 0:
            //    _player_sprt_pos = 1;
            //    _playerStatus++;
            //    break;
            case 0:
                _sprt_rec_pos = 1;
                _sprt_status++;
                break;
            case 1:
                _sprt_rec_pos = 2;
                _sprt_status++;
                break;
            case 2:
                _sprt_rec_pos = 3;
                _sprt_status++;
                break;
            case 3:
                _sprt_rec_pos = 0;
                _sprt_status = 0;
                break;
        }
        clk->restart();
    }
    return GetFromType(type)[_sprt_rec_pos];
}