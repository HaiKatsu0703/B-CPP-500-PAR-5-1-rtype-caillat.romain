/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Gravity
*/

#include "Gravity.hpp"

GravityComp::GravityComp(float multiplier)
{
    _multiplier = multiplier;
    _type = ComponentType::Gravity;
}

GravityComp::~GravityComp()
{
}
