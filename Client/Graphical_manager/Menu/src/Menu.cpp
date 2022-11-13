/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL: Ubuntu-22.04]
** File description:
** Menu
*/

#include "Menu.hpp"

Graphical::Menu::Menu(int width, int height) :
_width(width), _height(height), _scene("Menu")
{
    sf::Texture text;
    sf::Sprite sprt;

    if (!_shoot_buffer.loadFromFile("./Client/Graphical_manager/Menu/assets/shoot_effect.ogg"))
        std::cout << "Couldn't load background music" << std::endl;
    _shoot_effect.setBuffer(_shoot_buffer);
    _shoot_effect.setVolume(20);
    
    for (int i = 0; i != 7; ++i) {
        _textures.push_back(text);    
        _sprites.push_back(sprt);
    }

    if (!_textures[0].loadFromFile("./Client/Graphical_manager/Menu/assets/background.jpg"))
        std::cout << "Couldn't load background asset" << std::endl;

    if (!_textures[1].loadFromFile("./Client/Graphical_manager/Menu/assets/logo_rtype.png"))
        std::cout << "Couldn't load Rtype logo asset" << std::endl;
    
    if (!_textures[2].loadFromFile("./Client/Graphical_manager/Menu/assets/start_btn.png"))
        std::cout << "Couldn't load start button asset" << std::endl;

    if (!_textures[3].loadFromFile("./Client/Graphical_manager/Menu/assets/options_btn.png"))
        std::cout << "Couldn't load option button asset" << std::endl;

    if (!_textures[4].loadFromFile("./Client/Graphical_manager/Menu/assets/exit_btn.png"))
        std::cout << "Couldn't load exit button asset" << std::endl;
    
    if (!_textures[5].loadFromFile("./Client/Graphical_manager/Menu/assets/back_btn.png"))
        std::cout << "Couldn't load back button asset" << std::endl;
    
    if (!_textures[6].loadFromFile("./Client/Graphical_manager/Menu/assets/command_player.png"))
        std::cout << "Couldn't load player's command asset" << std::endl;
    
    for (size_t i = 0; i != _textures.size(); ++i)
        _sprites[i].setTexture(_textures[i]);

    _sprites[1].setPosition((_width/4) - 200, (_height/4) - 150);
    _sprites[2].setPosition((_width/2) - 180, (_height/2) - 150);
    _sprites[3].setPosition((_width/2) - 180, (_height/2));
    _sprites[4].setPosition((_width/2) - 180, (_height/2) + 150);
    _sprites[5].setPosition((_width/2) - 150, (_height/2) + 200);
    _sprites[6].setPosition((_width/2) - 235, (_height/2) - 280);
    _sprites[6].setScale(1.5, 1.5);
}

Graphical::Menu::~Menu()
{
}

int Graphical::Menu::MenuGameloop(sf::RenderWindow *wn)
{
    int button_clicked;
    int status = 0;
    sf::Event event;

    while (event.type != sf::Event::Closed) {
        while (wn->pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                break;
            button_clicked = ClickOnButton(wn);
        }
        wn->clear();
        ScenesHandling(wn, button_clicked);
        Draw(wn);
        wn->display();
        if (_scene == "Exit")
            break;
        else if (_scene == "Start") {
            status = 1;
            break;
        }
    }
    return status;
}

void Graphical::Menu::ScenesHandling(sf::RenderWindow *wn, int button_clicked)
{
    if (_scene == "Menu") {
        switch (button_clicked) {
            case 1:
                _scene = "Start";  
                break;
            case 2:
                _scene = "Option";
                break;
            case 3:
                _scene = "Exit";
                break;
        }
    }
    if (_scene == "Option") {
        switch (button_clicked) {
            case 4:
                _scene = "Menu";
                break;
        }
    }

}

void Graphical::Menu::Draw(sf::RenderWindow *wn)
{
    if (_scene == "Menu") {
      for (size_t i = 0; i != 5; ++i)
        wn->draw(_sprites[i]);  
    }
    if (_scene == "Option") {
        wn->draw(_sprites[0]);
        wn->draw(_sprites[5]);
        wn->draw(_sprites[6]);
    }
}

int Graphical::Menu::ClickOnButton(sf::RenderWindow *wn)
{
    sf::Vector2f mouse = wn->mapPixelToCoords(sf::Mouse::getPosition(*wn));
    sf::FloatRect StartButton = _sprites[2].getGlobalBounds();
    sf::FloatRect OptionButton = _sprites[3].getGlobalBounds();
    sf::FloatRect ExitButton = _sprites[4].getGlobalBounds();
    sf::FloatRect BackButton = _sprites[5].getGlobalBounds();

    if (sf::Mouse::isButtonPressed(sf::Mouse::Left)) {
        if (StartButton.contains(mouse)) {
            _shoot_effect.play();
            return 1;
        }
        if (OptionButton.contains(mouse)) {
            _shoot_effect.play();
            return 2;
        }
        if (ExitButton.contains(mouse)) {
            _shoot_effect.play();
            return 3;
        }
        if (BackButton.contains(mouse)) {
            _shoot_effect.play();
            return 4;
        }
    }
    return 0;
}