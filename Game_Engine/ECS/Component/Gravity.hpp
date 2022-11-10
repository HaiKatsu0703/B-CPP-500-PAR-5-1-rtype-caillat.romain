/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Gravity
*/

#pragma once

#include "BaseComponent.hpp"

class GravityComp: public BaseComponent {
    public:
        GravityComp(float multiplier);
        ~GravityComp();


    private:
        float _multiplier;
};
