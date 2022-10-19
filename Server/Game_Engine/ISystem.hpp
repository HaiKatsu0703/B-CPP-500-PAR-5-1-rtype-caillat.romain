/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** ISystem
*/

#pragma once

class ISystem {
    public:
        virtual ~ISystem() = default;

        /**
         * @brief main function of system to make all action of the system
         * 
         */
        virtual void run() {};
};