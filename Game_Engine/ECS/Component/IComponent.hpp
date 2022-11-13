/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** IComponent
*/

#pragma once

#include "ComponentType.hpp"

/**
 * @brief Component Interface
 * 
 */

class IComponent {
    public:
        virtual ~IComponent() = default;
        virtual ComponentType getType() = 0;
        virtual void SetType(ComponentType type) = 0;
};