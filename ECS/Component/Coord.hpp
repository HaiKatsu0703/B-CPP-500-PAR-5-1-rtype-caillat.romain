/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Coord
*/

#pragma once

#include "BaseComponent.hpp"
#include "utility"

class CoordComp: public BaseComponent {
    public:
        CoordComp(int x, int y);
        ~CoordComp();
        const std::pair<int, int> GetPos();
        const int GetX();
        const int GetY();
        void SetPos(int x, int y);
        void SetX(int x);
        void SetY(int y);
    
    private:
        int _x;
        int _y;
};