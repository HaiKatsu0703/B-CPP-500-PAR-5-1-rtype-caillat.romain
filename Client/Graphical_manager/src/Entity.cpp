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
}

Entity::~Entity()
{
    // Kill sprite
}

void Entity::InitEntity()
{
    sf::RectangleShape rec;
    
    _rec.setSize((sf::Vector2f(40, 20)));
    _rec.setFillColor(sf::Color(0, 0, 255));
    _rec.setPosition(sf::Vector2f(0, 0));

    rec.setSize((sf::Vector2f(40, 20)));
    rec.setFillColor(sf::Color(0, 0, 255));
    rec.setPosition(sf::Vector2f(0, 0));
    
    _entity.push_back(rec);
    
    rec.setFillColor(sf::Color(0, 255, 0));
    rec.setPosition(sf::Vector2f(0, 0));

    _entity.push_back(rec);

    rec.setSize((sf::Vector2f(10, 10)));
    rec.setFillColor(sf::Color(255, 0, 0));
    rec.setPosition(sf::Vector2f(0, 0));

    _entity.push_back(rec);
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

sf::RectangleShape Entity::GetEntity(int x, int y)
{
    _rec.setPosition(sf::Vector2f(x, y));
    return _rec;
}

sf::RectangleShape Entity::UpdatePositions(sf::RectangleShape rec, int x, int y)
{
    rec.setPosition(sf::Vector2f(x, y));
    return rec;
}

//void Entity::AddNewEntity(int id, int type)
//{
//    sf::RectangleShape rec(sf::Vector2f(40, 20));
//    rec.setFillColor(sf::Color());
//    rec.setPosition(sf::Vector2f(100, 200));
//    _entity.push_back(rec);
//}