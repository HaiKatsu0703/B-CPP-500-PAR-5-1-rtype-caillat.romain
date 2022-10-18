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

sf::RectangleShape Entity::CreateEntity(int id, int type, int x, int y)
{
    sf::RectangleShape rec;

    if (type == 1) {
        rec.setSize((sf::Vector2f(40, 20)));
        rec.setFillColor(sf::Color(255, 0, 0));
        rec.setPosition(sf::Vector2f(x, y));
    }
    else if (type == 2) {
        rec.setSize((sf::Vector2f(40, 20)));
        rec.setFillColor(sf::Color(0, 0, 255));
        rec.setPosition(sf::Vector2f(x, y));
    }
    return rec;
}


//sf::RectangleShape Entity::GetEntity(int id)
//{
//    return _entity[id];
//}

//void Entity::UpdatePositions(int id, int type, int x, int y)
//{
//    size_t nb_id = id;
//    if (nb_id > _entity.size())
//        AddNewEntity(id, type);
//    
//    _entity[id].setPosition(sf::Vector2f(x, y));
//}

//void Entity::AddNewEntity(int id, int type)
//{
//    sf::RectangleShape rec(sf::Vector2f(40, 20));
//    rec.setFillColor(sf::Color());
//    rec.setPosition(sf::Vector2f(100, 200));
//    _entity.push_back(rec);
//}