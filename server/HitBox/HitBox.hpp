/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** HitBox
*/

#pragma once

#include "Entity.hpp"

#include <map>
#include <vector>

class HitBox {
    public:
        void run(EntitySystem entitysystem);

    private:
        void FileEntityListSize();
        void CheckCollision(EntitySystem entitysystem);
        std::vector<int> GetSizeEntity(Type type_entity);
        std::map<Type, std::vector<int>> _list_size_entity;
};