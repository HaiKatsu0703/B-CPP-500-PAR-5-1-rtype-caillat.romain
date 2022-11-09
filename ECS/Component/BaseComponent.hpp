/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** BaseComponent
*/

#pragma once

#include "IComponent.hpp"

class BaseComponent: public IComponent {
    public:
        ComponentType getType() {return _type;};
        void SetType(ComponentType type) {_type = type;};
    protected:
        ComponentType _type;
};