/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** ShootSystem
*/

#include "ShootSystem.hpp"

void ShootSystem::run(EntitySystem entitysystem)
{
    for (int i = 0; i != entitysystem.GetList().size(); i++)
    {
        if (entitysystem.GetList()[i].get()->GetType() == Type::shoot)
        {
            std::vector<int> pos = entitysystem.GetList()[i].get()->GetPos();
            pos[0] += 1;
            entitysystem.SetPos(i, pos);
        }
    }
}