/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** HitboxSystem
*/

#include "HitboxSystem.hpp"

void HitboxSystem::run(EntityManager entitymanager)
{
    auto curr_coord = entitymanager.GetList()[0].get()->GetComp<CoordComp>(ComponentType::Coord);
    auto tmp_coord = curr_coord;

    for (int i = 0; i != entitymanager.GetList().size(); i++)
    {
        curr_coord = entitymanager.GetList()[i].get()->GetComp<CoordComp>(ComponentType::Coord);

        for (int j = i + 1; j != entitymanager.GetList().size(); j++) {
            tmp_coord = entitymanager.GetList()[j].get()->GetComp<CoordComp>(ComponentType::Coord);
            //if (tmp_coord.get()->
        
        }

    }
}

//auto coordtmp = entitysystem.GetList()[id].get()->GetComp<CoordComp>(ComponentType::Coord);
