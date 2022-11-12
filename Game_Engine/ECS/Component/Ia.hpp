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
        Ia() {_type = ComponentType::Ia;};
        ~Ia();
        const bool isIa() {return true;};
};