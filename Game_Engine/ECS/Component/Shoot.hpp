/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Shoot
*/

#pragma once

#include "BaseComponent.hpp"

/**
 * @brief Shoot Component. To know if the Entity is a Shoot
 * 
 */

class ShootComp : public BaseComponent {
    public:
        ShootComp() {_type = ComponentType::Shoot;};
        ~ShootComp() {};
};