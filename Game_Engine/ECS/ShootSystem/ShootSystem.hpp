/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** ShootSystem
*/

#pragma once

#include "EntityManager.hpp"
#include "ISystem.hpp"

/**
 * @brief System to move Shoot Entity
 * 
 */

class ShootSystem : public ISystem {
    public:
        /**
         * @brief Check If the Entity is a Shoot, and call MoveShoot
         * 
         * @param entitysystem 
         */
        void run(EntityManager entitysystem);
    private:
        void MoveShoot(EntityManager entitysystem, int id);
};
