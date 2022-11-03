/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Hitbox
*/

#pragma once

#include "BaseComponent.hpp"

class HitboxComp: public BaseComponent {
    public:
        HitboxComp(int height, int width);
        ~HitboxComp();
        void SetHitbox(int height, int width);

    private:
        int _height;
        int _width;

};
