/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Hitbox
*/

#pragma once

#include "BaseComponent.hpp"

/**
 * @brief Hitbox Component, store the height and widht of a Entity
 * 
 */

class HitboxComp: public BaseComponent {
    public:
        /**
         * @brief Construct a new Hitbox Component
         * 
         * @param height 
         * @param width 
         */
        HitboxComp(int height, int width);
        ~HitboxComp();
        /**
         * @brief Set the Hitbox of a Entity
         * 
         * @param height 
         * @param width 
         */
        void SetHitbox(int height, int width);
        /**
         * @brief Get the Height of a Entity
         * 
         * @return int 
         */
        int GetHeight() const {return _height;};
        /**
         * @brief Get the Width of a Entity
         * 
         * @return int 
         */
        int GetWidth() const {return _width;};

    private:
        int _height;
        int _width;

};
