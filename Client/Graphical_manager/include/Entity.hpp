/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** Entity
*/

#pragma once
#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <vector>


class Entity {
    public:
        Entity();
        ~Entity();

        void SetEntity(size_t type, int x, int y);
        sf::RectangleShape UpdatePositions(sf::RectangleShape rec, int x, int y);
        void InitEntity();
        sf::RectangleShape GetTypeRec(int type);
        sf::RectangleShape GetEntity(int x, int y);
        
        
        //sf::RectangleShape GetEntity(int id);
        //void AddNewEntity(int id, int type);
        //void InitSpriteVector();
        //sf::Sprite GetSprite();


    protected:
    private:
        int _x;
        int _y;
        size_t _type;
        sf::RectangleShape _rec;
        std::vector<sf::RectangleShape> _entity;
        std::vector<sf::Vector2f> _positions;
};
