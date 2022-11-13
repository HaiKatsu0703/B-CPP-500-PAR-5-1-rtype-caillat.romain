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
    std::vector<int> list_to_destroy;

    for (int i = 0; i != entitymanager.GetList().size(); i++)
    {
        if (!entitymanager.GetList()[i].get()->CheckIfHaveComp())
            break;
        auto curr_coord = entitymanager.GetList()[i].get()->GetComp<CoordComp>(ComponentType::Coord);
        auto curr_hitbox = entitymanager.GetList()[i].get()->GetComp<HitboxComp>(ComponentType::Hitbox);
        auto curr_x = curr_coord.get()->GetX();
        auto curr_y = curr_coord.get()->GetY();
        for (int j = i + 1; j != entitymanager.GetList().size(); j++) {
            if (!entitymanager.GetList()[j].get()->CheckIfHaveComp())
                break;
            auto tmp_coord = entitymanager.GetList()[j].get()->GetComp<CoordComp>(ComponentType::Coord);
            auto tmp_hitbox = entitymanager.GetList()[j].get()->GetComp<HitboxComp>(ComponentType::Hitbox);
            auto tmp_x = tmp_coord.get()->GetX();
            auto tmp_y = tmp_coord.get()->GetY();

            if (tmp_x >= curr_x && tmp_x <= curr_x + curr_hitbox.get()->GetWidth())
                if (tmp_y >= curr_y && tmp_y <= curr_y + curr_hitbox.get()->GetHeight()) {
                    list_to_destroy.push_back(i);
                    list_to_destroy.push_back(j);
                    //entitymanager.DeleteEntity(i);
                    //entitymanager.DeleteEntity(j);
                }
        }
        
    }
    for (int i = 0; i != list_to_destroy.size(); i++)
            entitymanager.DeleteEntity(list_to_destroy[i]);
}
