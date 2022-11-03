/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Health
*/

#include "Health.hpp"

HealthComp::HealthComp(int hp)
{
    _hp = hp;
    _type = ComponentType::Health;
}

HealthComp::~HealthComp()
{
}

const int HealthComp::getHp()
{
    return _hp;
}

void HealthComp::setHp(int hp)
{
    _hp = hp;
}