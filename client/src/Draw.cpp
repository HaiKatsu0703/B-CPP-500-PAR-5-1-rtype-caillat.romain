/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** Draw
*/

#include "Draw.hpp"

Draw::Draw()
{
}

void Draw::SetEntity(size_t type, int x, int y)
{
    _type = type;
    _x = x;
    _y = y;
    InitSpriteVector();
    UpdatePositions();
}

sf::Sprite Draw::GetSprite()
{
    return _sprt;
}

Draw::~Draw()
{
}

void Draw::InitSpriteVector()
{
    //if (_type == 1)
    //    create_sprite("assets/ship.png");
}

void Draw::UpdatePositions()
{
   _sprt.setPosition(_x, _y); 
}
