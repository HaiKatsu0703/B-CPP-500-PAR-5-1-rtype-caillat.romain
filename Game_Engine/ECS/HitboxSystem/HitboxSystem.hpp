/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** HitboxSystem
*/

#pragma once

#include "EntityManager.hpp"
#include "ISystem.hpp"
#include "Coord.hpp"
#include "Hitbox.hpp"

class HitboxSystem : public ISystem {
    public:
        void run(EntityManager entitymanager);
};