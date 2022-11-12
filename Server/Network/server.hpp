/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu-22.04]
** File description:
** server
*/

#pragma once

#include <boost/asio.hpp>
#include "Network.hpp"
#include "Data.hpp"
#include <map>

class Server : public Network {
    public:
        Server(boost::asio::io_service &ioService, const int port);
        ~Server();
        dataFC &receive();
        void send(const std::vector<dataFS> &_data);
        int getNumberOfPlayers() {return static_cast<int>(_multi.size());};

    private:
        dataFC _currentData;
        int _currentPlayer;
        std::vector<boost::asio::ip::udp::endpoint> _multi;
};
