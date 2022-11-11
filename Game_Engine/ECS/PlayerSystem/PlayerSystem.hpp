/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** PlayerSystem
*/

#pragma once

#include "EntityManager.hpp"
#include "ISystem.hpp"
#include <map>

enum Action {
    MoveUp,
    MoveDown,
    PressShoot
};

class PlayerSystem : public ISystem {
    public:
        // void run(EntitySystem entitysystem, std::map<Action, int> queue_action);

        /**
         * @brief Checks the action and choose between move or shoot
         * 
         * @param entitysystem 
         * @param action 
         * @param direction 
         */
        void run(EntityManager entitysystem, int action, int direction);
    private:

        void CheckAction(EntityManager entitysystem, int action, int direction, int id);
        /**
         * @brief Moves an Entity with a special Id, on the y axis
         * 
         * @param id 
         * @param entitysystem 
         * @param y_pos 
         */
        void MovePosY(int id, EntityManager entitysystem, int y_pos);

        /**
         * @brief Moves an Entity with a special Id, in the x axe
         * 
         * @param id 
         * @param entitysystem
         * @param x_pos 
         */
        void MovePosX(int id, EntityManager entitysystem, int x_pos);

        /**
         * @brief Gonna create a entity shoot at the position of player
         * 
         * @param id 
         * @param entitysystem 
         */
        void Shoot(int id, EntityManager entitysystem);
};