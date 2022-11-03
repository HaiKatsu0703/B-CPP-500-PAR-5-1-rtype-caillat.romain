/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Coord
*/

#include "Coord.hpp"

CoordComp::CoordComp(int x, int y)
{
    _x = x;
    _y = y;
    _type = ComponentType::Coord;
}

CoordComp::~CoordComp()
{
}

const std::pair<int, int> CoordComp::GetPos()
{
    return std::make_pair(_x, _y);
}

const int CoordComp::GetX()
{
    return _x;
}

const int CoordComp::GetY()
{
    return _y;
}

void CoordComp::SetPos(int x, int y)
{
    _x = x;
    _y = y;
}

void CoordComp::SetX(int x)
{
    _x = x;
}

void CoordComp::SetY(int y)
{
    _y = y;
}