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

        sf::RectangleShape UpdatePositions(sf::RectangleShape rec, int x, int y);
        sf::RectangleShape GetTypeRec(int type);

        sf::Sprite GetSprite();
        
        
        //sf::RectangleShape GetEntity(int id);
        //void AddNewEntity(int id, int type);
        //void InitSpriteVector();
        //sf::Sprite GetSprite();


    protected:
    private:
        int _x;
        int _y;
        size_t _type;
        int _playerStatus;
        sf::RectangleShape _rec;
        std::vector<sf::RectangleShape> _entity;

        std::vector<sf::Texture> _entity_text;   
        std::vector<sf::Sprite> _player_sprt;
        sf::Clock _clk;

        std::vector<sf::Sprite> _bullets;
};
