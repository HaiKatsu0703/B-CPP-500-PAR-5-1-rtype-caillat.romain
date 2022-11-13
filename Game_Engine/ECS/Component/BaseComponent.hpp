/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** BaseComponent
*/

#pragma once

#include "IComponent.hpp"

/**
 * @brief Class BaseComponent, inheritance of Interface IComponent. the objective is to set the GetType and SetType fuction
 * 
 */

class BaseComponent: public IComponent {
    public:
        /**
         * @brief Get the Type of a Component
         * 
         * @return ComponentType 
         */
        ComponentType getType() {return _type;};

        /**
         * @brief Set the Type of a Component
         * 
         * @param type 
         */
        void SetType(ComponentType type) {_type = type;};
    protected:
        ComponentType _type;
};