/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** HitboxSystem
*/

#include "HitboxSystem.hpp"
#include <iostream>

void HitboxSystem::run(EntityManager entitymanager)
{
    auto curr_coord = entitymanager.GetList()[0].get()->GetComp<CoordComp>(ComponentType::Coord);
    auto curr_hitbox = entitymanager.GetList()[0].get()->GetComp<HitboxComp>(ComponentType::Hitbox);
    auto tmp_coord = curr_coord;
    auto tmp_hitbox = curr_hitbox;
    int curr_x = curr_coord.get()->GetX();
    int tmp_x = tmp_coord.get()->GetX();
    int curr_y = curr_coord.get()->GetY();
    int tmp_y = tmp_coord.get()->GetY();

    for (int i = 0; i != entitymanager.GetList().size(); i++)
    {
        if (!entitymanager.GetList()[i].get()->CheckIfHaveComp())
            break;
        curr_coord = entitymanager.GetList()[i].get()->GetComp<CoordComp>(ComponentType::Coord);
        curr_hitbox = entitymanager.GetList()[i].get()->GetComp<HitboxComp>(ComponentType::Hitbox);
        curr_x = curr_coord.get()->GetX();
        curr_y = curr_coord.get()->GetY();
        for (int j = i + 1; j != entitymanager.GetList().size(); j++) {
            if (!entitymanager.GetList()[j].get()->CheckIfHaveComp())
                break;
            tmp_coord = entitymanager.GetList()[j].get()->GetComp<CoordComp>(ComponentType::Coord);
            tmp_hitbox = entitymanager.GetList()[j].get()->GetComp<HitboxComp>(ComponentType::Hitbox);
            tmp_x = tmp_coord.get()->GetX();
            tmp_y = tmp_coord.get()->GetY();

            if (tmp_x >= curr_x && tmp_x <= curr_x + curr_hitbox.get()->GetWidth())
                if (tmp_y >= curr_y && tmp_y <= curr_y + curr_hitbox.get()->GetHeight()) {
                    entitymanager.DeleteEntity(i);
                    entitymanager.DeleteEntity(j);
                }
        }
    }
}
