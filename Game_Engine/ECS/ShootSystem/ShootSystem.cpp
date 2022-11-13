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
        if (i->CheckComp(ComponentType::Shoot))
        {
            MoveShoot(entitysystem, i->GetId());
        }
    }
}

void ShootSystem::MoveShoot(EntityManager entitysystem, int id)
{
    auto coordtmp = entitysystem.GetList()[id].get()->GetComp<CoordComp>(ComponentType::Coord);
    if (coordtmp.get()->GetX() + 10 > 1280)
        return;
    coordtmp.get()->SetX(coordtmp.get()->GetX() + 10);
}