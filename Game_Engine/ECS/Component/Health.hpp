/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Health
*/

#pragma once

#include "BaseComponent.hpp"

/**
 * @brief Health Component, store the hp of a Entity
 * 
 */

class HealthComp : public BaseComponent {
    public:
        /**
         * @brief Construct a new Health Component
         * 
         * @param hp 
         */
        HealthComp(int hp = 100);
        ~HealthComp();
        /**
         * @brief Get the Hp of a Entity
         * 
         * @return const int 
         */
        const int getHp();
        /**
         * @brief Set the Hp of a Entity
         * 
         * @param hp 
         */
        void setHp(int hp);
    private:
        int _hp;
};
