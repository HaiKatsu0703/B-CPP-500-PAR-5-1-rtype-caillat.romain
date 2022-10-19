/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** PlayerSystem
*/

#pragma once

#include "Entity.hpp"
#include "ISystem.hpp"
#include <map>

enum Action {
    MoveUp,
    MoveDown,
    Shoot
};

class PlayerSystem : public ISystem {
    public:
        // void run(EntitySystem entitysystem, std::map<Action, int> queue_action);

        /**
         * @brief run function gonna check the action and choose between move or shoot
         * 
         * @param entitysystem 
         * @param action 
         * @param direction 
         */
        void run(EntitySystem &entitysystem, int action, int direction);
    private:

        /**
         * @brief Move Enity with a special Id, in axe y
         * 
         * @param id 
         * @param entitysystem 
         * @param y_pos 
         */
        void MovePosY(size_t id, EntitySystem &entitysystem, int y_pos);

        /**
         * @brief Move Enity with a special Id, in axe x
         * 
         * @param id 
         * @param entitysystem
         * @param x_pos 
         */
        void MovePosX(size_t id, EntitySystem &entitysystem, int x_pos);

        /**
         * @brief Gonna create a entity shoot at the position of player
         * 
         * @param id 
         * @param entitysystem 
         */
        void Shoot(size_t id, EntitySystem &entitysystem);
};