/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** IaSystem
*/

#include "IaSystem.hpp"
#include "Coord.hpp"
#include "Ia.hpp"

void IaSystem::run(EntityManager entitysystem)
{
    for (auto i : entitysystem.GetList())
    {
        if (i->CheckComp(ComponentType::Ia))
        {
            MoveIa(entitysystem, i->GetId());
        }
    }
}

void IaSystem::MoveIa(EntityManager entitysystem, int id)
{
    auto coordtmp = entitysystem.GetList()[id].get()->GetComp<CoordComp>(ComponentType::Coord);
    auto Iadirection = entitysystem.GetList()[id].get()->GetComp<IaComp>(ComponentType::Ia);
    if (Iadirection.get()->GetDirection() && coordtmp.get()->GetY() + 1 < 1000) {
        coordtmp.get()->SetY(coordtmp.get()->GetY() + 1);
        return;
    }
    else if (Iadirection.get()->GetDirection() && coordtmp.get()->GetY() + 1 >= 1000) {
        Iadirection.get()->SetDirection();
        coordtmp.get()->SetY(coordtmp.get()->GetY() - 1);
        return;
    }
    else if (!Iadirection.get()->GetDirection() && coordtmp.get()->GetY() + 1 > 15) {
        coordtmp.get()->SetY(coordtmp.get()->GetY() - 1);
        return;
    }
    else if (!Iadirection.get()->GetDirection() && coordtmp.get()->GetY() + 1 <= 15) {
        Iadirection.get()->SetDirection();
        coordtmp.get()->SetY(coordtmp.get()->GetY() + 1);
        return;
    }
}
