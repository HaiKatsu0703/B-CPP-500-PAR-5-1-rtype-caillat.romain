/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** HitBox
*/

#include "HitBox.hpp"

void HitBox::run(EntitySystem entitysystem)
{
}

void HitBox::CheckCollision(EntitySystem entitysystem)
{
    for (int i = 0; i != entitysystem.GetList().size(); i++)
    {
        for (int y = i + 1; y != entitysystem.GetList().size(); y++)
        {
            if (entitysystem.GetPos(i)[0] >= entitysystem.GetPos(y)[0] 
                && entitysystem.GetPos(i)[0] <= entitysystem.GetPos(y)[0] + GetSizeEntity(entitysystem.GetType(y))[0])
            {
                if (entitysystem.GetPos(i)[1] >= entitysystem.GetPos(y)[1] 
                && entitysystem.GetPos(i)[1] <= entitysystem.GetPos(y)[1] + GetSizeEntity(entitysystem.GetType(y))[1])
                {
                    entitysystem.DeleteEntity(i);
                    entitysystem.DeleteEntity(y);
                }
            }
            
        }
    }
}

std::vector<int> HitBox::GetSizeEntity(Type type_entity)
{
    for (auto i : _list_size_entity)
    {
        if (i.first == type_entity)
            return i.second;
    }
}