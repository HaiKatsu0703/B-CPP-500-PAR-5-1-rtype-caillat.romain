/*
** EPITECH PROJECT, 2022
** *
** File description:
** CreatePlayer
*/

#include "EntityManager.hpp"
#include "Coord.hpp"
#include "Health.hpp"
#include "Hitbox.hpp"
#include "Weapon.hpp"
#include "Player.hpp"

void EntityManager::CreatePlayer(int x_position, int y_position)
{
    std::shared_ptr<Entity> tmp(new Entity(0));
    std::shared_ptr<CoordComp> coordcomp(new CoordComp(x_position, y_position));
    std::shared_ptr<HealthComp> healthcomp(new HealthComp());
    std::shared_ptr<HitboxComp> hitboxcomp(new HitboxComp(32, 32));
    std::shared_ptr<WeaponComp> weaponcomp(new WeaponComp());
    std::shared_ptr<PlayerComp> playercomp(new PlayerComp());

    tmp.get()->AddComp(coordcomp);
    tmp.get()->AddComp(healthcomp);
    tmp.get()->AddComp(hitboxcomp);
    tmp.get()->AddComp(weaponcomp);
    tmp.get()->AddComp(playercomp);
    CreateEntity(tmp);
}