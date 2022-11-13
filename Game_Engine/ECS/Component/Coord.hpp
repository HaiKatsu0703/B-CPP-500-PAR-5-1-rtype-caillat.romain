/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Coord
*/

#pragma once

#include "BaseComponent.hpp"
#include "utility"

/**
 * @brief Is the position component of a entity. We store the position x and y
 * 
 */

class CoordComp: public BaseComponent {
    public:
        /**
         * @brief Construct a new Coord Comp
         * 
         * @param x 
         * @param y 
         */
        CoordComp(int x, int y);
        ~CoordComp();
        /**
         * @brief Get the Pos of a Entity
         * 
         * @return const std::pair<int, int> 
         */
        const std::pair<int, int> GetPos();
        /**
         * @brief Get the Pos X of a Entity
         * 
         * @return const int 
         */
        const int GetX();
        /**
         * @brief Get the Pos Y of a Entity
         * 
         * @return const int 
         */
        const int GetY();
        /**
         * @brief Set the Pos of a Entity
         * 
         * @param x 
         * @param y 
         */
        void SetPos(int x, int y);
        /**
         * @brief Set the Pos X of a Entity
         * 
         * @param x 
         */
        void SetX(int x);
        /**
         * @brief Set the Pos Y of a Entity
         * 
         * @param y 
         */
        void SetY(int y);
    
    private:
        int _x;
        int _y;
};