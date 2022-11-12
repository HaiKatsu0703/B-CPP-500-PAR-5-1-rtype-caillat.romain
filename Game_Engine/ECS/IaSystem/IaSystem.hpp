/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** AiSystem
*/

#pragma once

#include "EntityManager.hpp"
#include "ISystem.hpp"

class IaSystem : public ISystem {
    public:
        void run(EntityManager entitysystem);
    private:
        void MoveIa(EntityManager entitysystem, int id);
};