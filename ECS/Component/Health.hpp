/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Health
*/

#pragma once

#include "IComponent.hpp"

class HealthComp : public IComponent {
    public:
        HealthComp(int hp = 100);
        ~HealthComp();
        const int getHp();
        void setHp(int hp);
    private:
        int _hp;
};
