/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** PlayerSystem
*/

#include <iostream>
#include "PlayerSystem.hpp"

// void PlayerSystem::run(EntitySystem entitysystem, std::map<Action, int> queue_action)
// {
//     for (auto i : queue_action)
//     {
//         if (i.first == Action::MoveUp)
//         {
//             MovePos(i.second, entitysystem, -1);
//         }
//         if (i.first == Action::MoveDown)
//         {
//             MovePos(i.second, entitysystem, +1);
//         }
//         if (i.first == Action::Shoot)
//         {
//             Shoot(i.second, entitysystem);
//         }
//     }
// }

void PlayerSystem::run(EntitySystem &entitysystem, int action, int direction)
{
    int vitesse = 10;
    if (action == 1)
    {
        
        switch(direction)
        {
            case 1:
                MovePosY(0, entitysystem, -vitesse);
                break;
            case 2:
                MovePosY(0, entitysystem, vitesse);
                break;
            case 3:
                MovePosX(0, entitysystem, -vitesse);
                break;
            case 4:
                MovePosX(0, entitysystem, vitesse);
                break;
            default:
                break;
        }
        
    }
    if (action == 2)
    {
        Shoot(0, entitysystem);
    }
}

void PlayerSystem::MovePosY(size_t id, EntitySystem &entitysystem, int y_pos)
{
    std::vector<int> Pos = entitysystem.GetPos(id);
    if (Pos[1] + y_pos < 0)
        return;
    Pos[1] += y_pos;
    entitysystem.SetPos(id, Pos);
}

void PlayerSystem::MovePosX(size_t id, EntitySystem &entitysystem, int x_pos)
{
    std::vector<int> Pos = entitysystem.GetPos(id);
    if (Pos[0] + x_pos < 0)
        return;
    Pos[0] += x_pos;
    entitysystem.SetPos(id, Pos);
}

void PlayerSystem::Shoot(size_t id, EntitySystem &entitysystem)
{
    std::vector<int> Pos = entitysystem.GetPos(id);
    Pos[0] += 1;
    entitysystem.AddEntity(Type::shoot, Pos);
}