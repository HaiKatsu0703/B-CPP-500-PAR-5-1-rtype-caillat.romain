/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** server
*/

#include "server.hpp"
#include <ostream>

Server::Server(boost::asio::io_service &ioService, const int port) : Network(ioService, port)
{

}

Server::~Server()
{
}

dataFC &Server::receive()
{
    int check = 0;
    std::stringstream ss = receiveData(0);
    char tmp;
    ss >> _currentData._pAction >> tmp >>_currentData._pDirection >> tmp;
    if (std::isdigit(_currentData._pAction)) {
        _currentData._pAction = -1;
        _currentData._pDirection = -1;
    }
    return _currentData;
}

void Server::send(const std::vector<dataFS> &_data)
{
    int size = static_cast<int>(_data.size());
    std::stringstream os;
    std::string str;
    str += std::to_string(size);
    str += ",";
    //os << size;
    for (std::size_t i = 0; i < _data.size(); i++) {
        str += std::to_string(_data[i]._type);
        str += ",";
        str += std::to_string(_data[i]._posx);
        str += ",";
        str += std::to_string(_data[i]._posy);
        str += ",";
        str += std::to_string(_data[i]._rectX);
        str += ",";
        str += std::to_string(_data[i]._rectY);
        str += ",";
        //os << _data[i]._type << _data[i]._posx << _data[i]._posy << _data[i]._rectX << _data[i]._rectY;
    }
    os << str;
    sendData(os);
    //broadcast(os, _multi);
}