/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Ia
*/

#pragma once

#include "BaseComponent.hpp"

/**
 * @brief Ia Component. The objective is to defined if the Entity is a Ia.
 * 
 */

class IaComp: public BaseComponent {
    public:
        /**
         * @brief Construct a new Ia Component
         * 
         */
        IaComp() {_type = ComponentType::Ia;};
        ~IaComp() {};
        /**
         * @brief Get the Direction of a Ia Entity
         * 
         * @return true 
         * @return false 
         */
        bool GetDirection() const {return _direction;};
        /**
         * @brief Set the Direction of a Entity
         * 
         */
        void SetDirection()
        {
        if (_direction)
            _direction = false;
        else
            _direction = true;
        };
    private:
        bool _direction;
};