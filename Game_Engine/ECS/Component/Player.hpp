/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Player
*/

#pragma once

#include "BaseComponent.hpp"

/**
 * @brief Player Component. To know if the Entity is a Player
 * 
 */

class PlayerComp : public BaseComponent {
    public:
        PlayerComp() {_type = ComponentType::Player;};
        ~PlayerComp() {};
};
