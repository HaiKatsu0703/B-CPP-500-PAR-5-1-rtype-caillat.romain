/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** ShootSystem
*/

#pragma once

#include "Entity.hpp"
#include "ISystem.hpp"

struct ShootSystem : public ISystem {
    public:
        /**
         * @brief This run move shoot entity in the game
         * 
         * @param entitysystem 
         */
        void run(EntitySystem entitysystem);
};