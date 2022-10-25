/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu-22.04]
** File description:
** server
*/

#include <boost/archive/binary_iarchive.hpp>
#include <boost/archive/binary_oarchive.hpp>
#include "server.hpp"

Server::Server(boost::asio::io_service &ioService, const int port) : Network(ioService, port)
{

}

Server::~Server()
{
}

dataFC &Server::receive()
{
    std::istringstream is(receiveData());
    boost::archive::binary_iarchive archive(is);
    archive >> _currentData;
    return _currentData;
}

void Server::send(const std::vector<dataFS> &_data)
{
    std::ostringstream os;
    boost::archive::binary_oarchive archive(os);
    int size = static_cast<int>(_data.size());
    archive << size;
    for (std::size_t i = 0; i < _data.size(); i++) {
        archive << _data[i];
    }
    sendData(os);
}