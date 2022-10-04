/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** Draw
*/

#pragma once
#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <vector>


class Draw {
    public:
        Draw();
        ~Draw();

        void SetEntity(size_t type, int x, int y);
        void InitSpriteVector();
        void UpdatePositions();
        sf::Sprite GetSprite();


    protected:
    private:
        std::vector<sf::Sprite> _sprites;
        std::vector<sf::Vector2f> _positions;
        int _x;
        int _y;
        size_t _type;
        sf::Sprite _sprt;
};
