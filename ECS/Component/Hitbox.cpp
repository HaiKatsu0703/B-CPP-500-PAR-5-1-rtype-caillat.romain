/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Hitbox
*/

#include "Hitbox.hpp"

HitboxComp::HitboxComp(int height, int width)
{
    _height = height;
    _width = width;
    _type = ComponentType::Hitbox;
}

HitboxComp::~HitboxComp()
{
}

void HitboxComp::SetHitbox(int height, int width)
{
    _height = height;
    _width = width;
}