/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** PlayerSystem
*/

#include "PlayerSystem.hpp"

void PlayerSystem::run(EntitySystem entitysystem, std::map<Action, int> queue_action)
{
    for (auto i : queue_action)
    {
        if (i.first == Action::MoveUp)
            {
                MovePos(i.second, entitysystem, -1);
            }
        if (i.first == Action::MoveDown)
            {
                MovePos(i.second, entitysystem, +1);
            }
        if (i.first == Action::Shoot)
            {
                Shoot(i.second, entitysystem);
            }
    }
}

void PlayerSystem::MovePos(size_t id, EntitySystem entitysystem, int y_pos)
{
    std::vector<int> Pos = entitysystem.GetPos(id);
    Pos[1] += y_pos;
    entitysystem.SetPos(id, Pos);
}

void PlayerSystem::Shoot(size_t id, EntitySystem entitysystem)
{
    std::vector<int> Pos = entitysystem.GetPos(id);
    Pos[0] += 1;
    entitysystem.AddEntity(Type::Shoot, Pos);
}