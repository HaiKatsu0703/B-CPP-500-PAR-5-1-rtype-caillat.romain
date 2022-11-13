/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** Gameloop
*/

#include "Gameloop.hpp"
#include "../Game_Engine/ECS/Component/Coord.hpp"

Gameloop::Gameloop(const int &port, boost::asio::io_service &service, int max_entities) : _io_context(service), _server(service, port), _entitysystem(max_entities)
{
}

Gameloop::~Gameloop()
{
}

void Gameloop::run()
{
    //std::vector<dataFS> data = convert()
    int currentPlayers = 0;
    int random_nbr = (rand() % 10 + 1) + 2;
    dataFC tmp;
    tmp = _server.receive();
    while (tmp._pAction != 42 && tmp._pAction != -1) {
        tmp = _server.receive();
    }
    std::cout << "client connected" << std::endl;
    std::vector<int> pos = {500, 500};
    _entitysystem.CreatePlayer(200, 200);
    for (int i = 0; i != random_nbr; ++i)
        _entitysystem.CreateIa((rand() % (1000 - 300 + 1)) + 300, (rand() % (650 - 100 + 1)) + 100);
    currentPlayers++;
    while (1)
    {
        std::vector<dataFS> data = convert(_entitysystem.GetList());
        _server.send(data);
        if (_server.getNumberOfPlayers() > currentPlayers) {
            currentPlayers++;
            _entitysystem.CreatePlayer(200, 200);
        }
        //usleep(30);
        tmp = _server.receive();
        _playersystem.run(_entitysystem, tmp._pAction, tmp._pDirection);
        _shootsystem.run(_entitysystem);
        _iasystem.run(_entitysystem);
        _hitboxsystem.run(_entitysystem);
    }

    std::cout << tmp._pAction << std::endl;
}

std::vector<dataFS> Gameloop::convert(const std::vector<std::shared_ptr<Entity>> &vecT)
{
    std::vector<dataFS> vec;

    for (auto i : vecT) {
        dataFS tmp;
        // tmp._type = i.get()->GetType();
        tmp._type = -1;
        if (i.get()->CheckComp(ComponentType::Player))
            tmp._type = 0;
        if (i.get()->CheckComp(ComponentType::Shoot))
            tmp._type = 2;
        if (i.get()->CheckComp(ComponentType::Ia))
            tmp._type = 1;
        if (i.get()->CheckComp(ComponentType::Coord)) {
            tmp._posx = i.get()->GetComp<CoordComp>(ComponentType::Coord).get()->GetX();
            tmp._posy = i.get()->GetComp<CoordComp>(ComponentType::Coord).get()->GetY();
        }
        tmp._rectX = -1;
        tmp._rectY = -1;
        vec.push_back(tmp);
    }
    return vec;
}