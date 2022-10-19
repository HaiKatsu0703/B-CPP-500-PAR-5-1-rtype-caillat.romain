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

void Entity::CreateEntity(int id, int type, int x, int y)
{
    sf::RectangleShape rec;
    _rec.setSize((sf::Vector2f(40, 20)));
    _rec.setFillColor(sf::Color(0, 0, 255));
    _rec.setPosition(sf::Vector2f(x, y));

    if (type == 0) {
        rec.setSize((sf::Vector2f(40, 20)));
        rec.setFillColor(sf::Color(0, 0, 255));
        rec.setPosition(sf::Vector2f(x, y));
    }
    else if (type == 1) {
        rec.setSize((sf::Vector2f(40, 20)));
        rec.setFillColor(sf::Color(0, 255, 0));
        rec.setPosition(sf::Vector2f(x, y));
    }
    else if (type == 2) {
        rec.setSize((sf::Vector2f(10, 10)));
        rec.setFillColor(sf::Color(255, 0, 0));
        rec.setPosition(sf::Vector2f(x, y));
    }
    //return rec;
}

sf::RectangleShape Entity::Use()
{
    return _rec;
}


//sf::RectangleShape Entity::GetEntity(int id)
//{
//    return _entity[id];
//}

void Entity::UpdatePositions(int x, int y)
{
    _rec.setPosition(sf::Vector2f(x, y));
}

//void Entity::AddNewEntity(int id, int type)
//{
//    sf::RectangleShape rec(sf::Vector2f(40, 20));
//    rec.setFillColor(sf::Color());
//    rec.setPosition(sf::Vector2f(100, 200));
//    _entity.push_back(rec);
//}