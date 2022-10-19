/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** HitBox
*/

#pragma once

#include "Entity.hpp"
#include "ISystem.hpp"

#include <map>
#include <vector>

class HitBoxSystem : public ISystem {
    public:
        /**
         * @brief Gonna see if two entity will touch each other
         * 
         * @param entitysystem 
         */
        void run(EntitySystem entitysystem);

    private:
        /**
         * @brief Gonna take the Size of sprite and store in _list_size_entity
         * 
         */
        void FileEntityListSize();

        /**
         * @brief Get the Size Type Entity sprite
         * 
         * @param type_entity 
         * @return std::vector<int> 
         */
        std::vector<int> GetSizeEntity(Type type_entity);
        std::map<Type, std::vector<int>> _list_size_entity;
};