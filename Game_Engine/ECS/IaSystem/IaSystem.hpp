/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** AiSystem
*/

#pragma once

#include "EntityManager.hpp"
#include "ISystem.hpp"

/**
 * @brief System of Ia
 * 
 */

class IaSystem : public ISystem {
    public:
        /**
         * @brief Check If the Entity is a Ia, and call MoveIa
         * 
         * @param entitysystem 
         */
        void run(EntityManager entitysystem);
    private:
        /**
         * @brief Move Ia in accordance with the direction
         * 
         * @param entitysystem 
         * @param id 
         */
        void MoveIa(EntityManager entitysystem, int id);
};