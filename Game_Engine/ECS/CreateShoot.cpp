/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** CreateShoot
*/
#include "EntityManager.hpp"
#include "Coord.hpp"
#include "Health.hpp"
#include "Hitbox.hpp"
#include "Shoot.hpp"

void EntityManager::CreateShoot(int x_position, int y_position)
{
    std::shared_ptr<Entity> tmp(new Entity(0));
    std::shared_ptr<CoordComp> coordcomp(new CoordComp(x_position, y_position));
    std::shared_ptr<HealthComp> healthcomp(new HealthComp());
    std::shared_ptr<HitboxComp> hitboxcomp(new HitboxComp(50, 50));
    std::shared_ptr<ShootComp> shootcomp(new ShootComp());

    tmp.get()->AddComp(coordcomp);
    tmp.get()->AddComp(healthcomp);
    tmp.get()->AddComp(hitboxcomp);
    tmp.get()->AddComp(shootcomp);

    CreateEntity(tmp);
}