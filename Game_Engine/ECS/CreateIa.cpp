/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** CreateIa
*/

#include "EntityManager.hpp"
#include "Coord.hpp"
#include "Health.hpp"
#include "Hitbox.hpp"
#include "Weapon.hpp"
#include "Ia.hpp"

void EntityManager::CreateIa(int x_position, int y_position)
{
    std::shared_ptr<Entity> tmp(new Entity(0));
    std::shared_ptr<CoordComp> coordcomp(new CoordComp(x_position, y_position));
    std::shared_ptr<HealthComp> healthcomp(new HealthComp());
    std::shared_ptr<HitboxComp> hitboxcomp(new HitboxComp(50, 50));
    std::shared_ptr<IaComp> Iacomp(new IaComp());

    tmp.get()->AddComp(coordcomp);
    tmp.get()->AddComp(healthcomp);
    tmp.get()->AddComp(hitboxcomp);
    tmp.get()->AddComp(Iacomp);
    CreateEntity(tmp);
}
