/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL: Ubuntu-22.04]
** File description:
** Sfml
*/

#include "Sfml.hpp"

Graphical::Sfml::Sfml(std::string name, int width, int height) : _wn(sf::VideoMode(width, height), name),
_win_Width(width), _win_Height(height), _mn(width, height), _game(width, height)
{
    _wn.setFramerateLimit(60);
    _wn.setVerticalSyncEnabled(true);
    if (!_music_buffer.loadFromFile("./Client/Graphical_manager/Menu/assets/bck_music.ogg"))
        std::cout << "Couldn't load background music" << std::endl;
    _music_effect.setBuffer(_music_buffer);
    _music_effect.setVolume(10);
    _music_effect.play();
}

Graphical::Sfml::~Sfml()
{
}

sf::RenderWindow *Graphical::Sfml::GetWindow()
{
    return &_wn;
}

Graphical::Menu Graphical::Sfml::GetMenu()
{
    return _mn;
}

Graphical::Game Graphical::Sfml::Getgame()
{
    return _game;
}