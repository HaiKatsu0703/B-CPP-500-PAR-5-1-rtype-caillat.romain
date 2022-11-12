/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** ShootSystem
*/

#include "ShootSystem.hpp"
#include "Coord.hpp"

void ShootSystem::run(EntityManager entitysystem)
{
    for (auto i : entitysystem.GetList())
    {
        if (i->CheckCompt(ComponentType::Shoot))
        {
            MoveShoot(entitysystem, i->GetId());
        }
    }
}

void ShootSystem::MoveShoot(EntityManager entitysystem, int id)
{
    auto coordtmp = entitysystem.GetList()[id].get()->GetComp<CoordComp>
    if (coordtmp.get()->GetX() + 1 > 1900)
        return;
    coordtmp.get()->SetX(Coord.get()->GetX() + 1);
}