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
         * @brief Sees if two entity touch each other
         * 
         * @param entitysystem 
         */
        void run(EntitySystem entitysystem);

    private:
        /**
         * @brief Takes the Size of a sprite and stores it in _list_size_entity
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