/*
** EPITECH PROJECT, 2022
** R-Type
** File description:
** window
*/

#include "test.hpp"
#include <SFML/Window.hpp>

void test::launch_window()
{
    sf::Window window(sf::VideoMode(800, 600), "My window");
    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }
    }
}
