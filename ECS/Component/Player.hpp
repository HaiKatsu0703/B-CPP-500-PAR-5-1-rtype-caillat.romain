/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Player
*/

#pragma once

#include "BaseComponent.hpp"

class PlayerComp : public BaseComponent {
    public:
        PlayerComp() {_type = ComponentType::Player;};
        ~PlayerComp() {};
        const bool isPlayer() {return true;};

    private:
        bool _isPlayer = true;
};
