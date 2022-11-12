/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** ShootSystem
*/

#pragma once

#include "EntityManager.hpp"
#include "ISystem.hpp"

class ShootSystem : public ISystem {
    public:
        void run(EntityManager entitysystem);
    private:
        void MoveShoot(EntityManager entitysystem, int id);
};
