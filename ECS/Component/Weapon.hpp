/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Weapon
*/

#pragma once

#include "BaseComponent.hpp"

class WeaponComp: public BaseComponent {
    public:
        WeaponComp() {_type = ComponentType::Weapon;};
        ~WeaponComp() {};
        const bool isWeapon() {return true;};

    private:
        bool _isWeapon = true;
};
