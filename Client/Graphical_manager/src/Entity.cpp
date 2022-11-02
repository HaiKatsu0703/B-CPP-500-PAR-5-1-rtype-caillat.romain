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
    sf::Sprite sp;
    int player_x = 0;
    
    //_rec.setSize((sf::Vector2f(40, 20)));
    //_rec.setFillColor(sf::Color(0, 0, 255));
    //_rec.setPosition(sf::Vector2f(0, 0));
//
    //rec.setSize((sf::Vector2f(40, 20)));
    //rec.setFillColor(sf::Color(0, 0, 255));
    //rec.setPosition(sf::Vector2f(0, 0));
    //
    //_entity.push_back(rec);
    //
    //rec.setFillColor(sf::Color(0, 255, 0));
    //rec.setPosition(sf::Vector2f(0, 0));
//
    //_entity.push_back(rec);
//
    //rec.setSize((sf::Vector2f(10, 10)));
    //rec.setFillColor(sf::Color(255, 0, 0));
    //rec.setPosition(sf::Vector2f(0, 0));
//
    //_entity.push_back(rec);

    if (!text.loadFromFile("./Client/Graphical_manager/assets/test.gif"))
        std::cout << "couldn't load background asset" << std::endl;
    
    _entity_text.push_back(text);

    if (!text.loadFromFile("./Client/Graphical_manager/assets/bullets.gif"))
        std::cout << "couldn't load background asset" << std::endl;
    _entity_text.push_back(text);
    
    sprt.setTexture(_entity_text[0]);
    sprt.setTextureRect(sf::IntRect(0, 10, 32, 32));
    _player_sprt.push_back(sprt);
    sprt.setTextureRect(sf::IntRect(42, 10, 32, 32));
    _player_sprt.push_back(sprt);
    sprt.setTextureRect(sf::IntRect(84, 10, 32, 32));
    _player_sprt.push_back(sprt);
    sprt.setTextureRect(sf::IntRect(128, 10, 32, 32));
    _player_sprt.push_back(sprt);

    sp.setTexture(_entity_text[1]);
    sp.setTextureRect(sf::IntRect(0, 0, 16, 16));
    _bullets.push_back(sp);
    sp.setTexture(_entity_text[1]);
    sp.setTextureRect(sf::IntRect(26, 0, 22, 16));
    _bullets.push_back(sp);
    sp.setTexture(_entity_text[1]);
    sp.setTextureRect(sf::IntRect(58, 0, 26, 16));
    _bullets.push_back(sp);
    sp.setTexture(_entity_text[1]);
    sp.setTextureRect(sf::IntRect(94, 0, 24, 16));
    _bullets.push_back(sp);
}

Entity::~Entity()
{
    // Kill sprite
}

sf::RectangleShape Entity::GetTypeRec(int type)
{
    switch(type) {
        case 0:
            return _entity[0];
        case 1:
            return _entity[1];
        case 2:
            return _entity[2];
    }
}

sf::RectangleShape Entity::UpdatePositions(sf::RectangleShape rec, int x, int y)
{
    rec.setPosition(sf::Vector2f(x, y));
    return rec;
}

sf::Sprite Entity::GetSprite()
{
    //sf::Time time;
    //time = _clk.getElapsedTime();
//
    //if (time.asSeconds() > 0.1) {
    //    switch(_playerStatus) {
    //        case 0:
    //            _playerStatus++;
    //            wn->draw(_sprt[0]);
    //        case 1:
    //            _playerStatus++;
    //            wn->draw(_sprt[1]);           # HOW TO MANAGE ANIMATION
    //        case 2:
    //            _playerStatus++;
    //            wn->draw(_sprt[2]);
    //        case 3:
    //            _playerStatus = 0;
    //            wn->draw(_sprt[3]);
    //    }
    //    _clk.restart();
    //}
    return _player_sprt[0];
}

//void Entity::AddNewEntity(int id, int type)
//{
//    sf::RectangleShape rec(sf::Vector2f(40, 20));
//    rec.setFillColor(sf::Color());
//    rec.setPosition(sf::Vector2f(100, 200));
//    _entity.push_back(rec);
//}