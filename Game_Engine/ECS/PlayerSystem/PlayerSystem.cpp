/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** PlayerSystem
*/

#include <iostream>
#include "PlayerSystem.hpp"
#include "Coord.hpp"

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
//         if (i.first == Action::PressShoot)
//         {
//             Shoot(i.second, entitysystem);
//         }
//     }
// }

void PlayerSystem::run(EntityManager entitysystem, int action, int direction)
{
    for (auto i : entitysystem.GetList())
    {
        if (i->CheckComp(ComponentType::Player))
        {
            CheckAction(entitysystem, action, direction, i->GetId());
        }
    }
}

void PlayerSystem::CheckAction(EntityManager entitysystem, int action, int direction, int id)
{
    int vitesse = 10;
    if (action == 1)
    {
        
        switch(direction)
        {
            case 1:
                MovePosY(0, entitysystem, -1);
                break;
            case 2:
                MovePosY(0, entitysystem, 1);
                break;
            case 3:
                MovePosX(0, entitysystem, 1);
                break;
            case 4:
                MovePosX(0, entitysystem, -1);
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

void PlayerSystem::MovePosY(int id, EntityManager entitysystem, int y_pos)
{
    auto Coord = entitysystem.GetList()[id].get()->GetComp<CoordComp>(ComponentType::Coord);
    if (Coord.get()->GetY() + y_pos < 0)
        return;
    Coord.get()->SetY(Coord.get()->GetY() + y_pos);
}

void PlayerSystem::MovePosX(int id, EntityManager entitysystem, int x_pos)
{
    auto Coord = entitysystem.GetList()[id].get()->GetComp<CoordComp>(ComponentType::Coord);
    if (Coord.get()->GetX() + x_pos < 0)
        return;
    Coord.get()->SetX(Coord.get()->GetX() + x_pos);
}

void PlayerSystem::Shoot(int id, EntityManager entitysystem)
{
    auto Coord = entitysystem.GetList()[id].get()->GetComp<CoordComp>(ComponentType::Coord);

    Coord.get()->SetX(Coord.get()->GetX() + 55);
    entitysystem.CreateShoot(Coord.get()->GetX(), Coord.get()->GetY());
}