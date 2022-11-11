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

namespace Graphical {

    class Entity {
        public:
            Entity();
            ~Entity();

            sf::Sprite UpdatePositions(sf::Sprite sprt, int x, int y);
            std::vector<sf::Sprite> GetFromType(int type);

            sf::Sprite GetSprite(int entity, sf::Clock *clk);


            //sf::RectangleShape GetEntity(int id);
            //void AddNewEntity(int id, int type);
            //void InitSpriteVector();
            //sf::Sprite GetSprite();


        protected:
        private:
            int _x;
            int _y;
            size_t _type;
            int _sprt_status;
            int _sprt_rec_pos;
            sf::RectangleShape _rec;
            std::vector<sf::RectangleShape> _entity;

            std::vector<sf::Texture> _entity_text;   
            std::vector<sf::Sprite> _player_sprt;
            std::vector<sf::Sprite> _enemy_sprt;

            std::vector<sf::Sprite> _bullets;
    };
}