/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** PlayerSystem
*/

#pragma once

#include "Entity.hpp"
#include <map>

enum Action {
    MoveUp,
    MoveDown,
    Shoot
};

class PlayerSystem {
    public:
        void run(EntitySystem entitysystem, std::map<Action, int> queue_action);
    private:
        void MovePos(size_t id, EntitySystem entitysystem, int y_pos);
        void Shoot(size_t id, EntitySystem entitysystem);
};