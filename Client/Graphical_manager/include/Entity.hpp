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
            /**
             * @brief Construct a new Entity object
             * 
             */
            Entity();

            /**
             * @brief Destroy the Entity object
             * 
             */
            ~Entity();

            /**
             * @brief Update position of the sprite given in parameter
             * 
             * @param sprt 
             * @param x 
             * @param y 
             * @return sf::Sprite 
             */
            sf::Sprite UpdatePositions(sf::Sprite sprt, int x, int y);

            /**
             * @brief Get the vector of sprite of the entity asked from the type
             * 
             * @param type 
             * @return std::vector<sf::Sprite> 
             */
            std::vector<sf::Sprite> GetFromType(int type);

            /**
             * @brief Get the Sprite object with the current frame from the time elapsed
             * 
             * @param entity 
             * @param clk 
             * @return sf::Sprite 
             */
            sf::Sprite GetSprite(int entity, sf::Clock *clk);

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