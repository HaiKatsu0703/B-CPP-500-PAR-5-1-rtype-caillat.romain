/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Shoot
*/

#pragma once

#include "BaseComponent.hpp"

class ShootComp : public BaseComponent {
    public:
        ShootComp() {_type = ComponentType::Player;};
        ~ShootComp() {};
        const bool isPlayer() {return true;};

    private:
        bool _isShoot = true;
};