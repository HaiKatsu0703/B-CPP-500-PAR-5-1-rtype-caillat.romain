/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu-22.04]
** File description:
** server
*/

#include <boost/archive/binary_iarchive.hpp>
#include <boost/archive/binary_oarchive.hpp>
#include "server.hpp"
#include <ostream>

Server::Server(asio::io_service &ioService, const int port) : Network(ioService, port)
{

}

Server::~Server()
{
}

dataFC &Server::receive()
{
    std::stringstream is(receiveData());
    is >> _currentData._pAction >> _currentData._pDirection;
    if (!std::isdigit(_currentData._pAction)) {
        _currentData._pAction = -1;
        _currentData._pDirection = -1;
    }
    return _currentData;
}

void Server::send(const std::vector<dataFS> &_data)
{
    int size = static_cast<int>(_data.size());
    std::stringstream os;
    os << size;
    for (std::size_t i = 0; i < _data.size(); i++) {
        os << _data[i]._type << _data[i]._posx << _data[i]._posy << _data[i]._rectX << _data[i]._rectY;
    }
    sendData(os);
}