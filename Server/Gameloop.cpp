/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** Gameloop
*/

#include "Gameloop.hpp"

Gameloop::Gameloop(const int &port, const std::string &ip) : _server(port, ip, _io_service), _entitysystem()
{
}

Gameloop::~Gameloop()
{
}

void Gameloop::run()
{
    //std::vector<dataFS> data = convert()
    dataFC tmp;
    while (tmp._pAction != 42)
    {
        tmp = _server.getDataFromClient();

    }
    std::vector<int> pos = {0, 0};
    _entitysystem.AddEntity(Type::Player, pos);
    while (1)
    {
        std::vector<dataFS> data = convert(_entitysystem.GetList());
        _server.sendDataToClient(data);
        tmp = _server.getDataFromClient();
        _playersystem.run(_entitysystem, tmp._pAction, tmp._pDirection);

        
    }
}

std::vector<dataFS> Gameloop::convert(const std::vector<std::shared_ptr<Entity>> &vecT)
{
    std::vector<dataFS> vec;

    for (auto i : vecT) {
        dataFS tmp;
        tmp._type = i.get()->GetType();
        tmp._posx = i.get()->GetPos()[0];
        tmp._posy = i.get()->GetPos()[1];
        tmp._rectX = -1;
        tmp._rectY = -1;
        vec.push_back(tmp);
    }
    return vec;
}