/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Ia
*/

#pragma once

#include "BaseComponent.hpp"

class IaComp: public BaseComponent {
    public:
        IaComp() {_type = ComponentType::Ia;};
        ~IaComp();
        const bool isIa() {return true;};
        bool GetDirection() const {return _direction;};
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