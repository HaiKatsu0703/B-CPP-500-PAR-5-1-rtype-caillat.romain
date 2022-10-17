/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** server
*/

#pragma once

#include <iostream>
#include <vector>
#include <boost/asio.hpp>
#include <boost/archive/binary_oarchive.hpp>
#include <boost/archive/binary_iarchive.hpp>
#include "Data.hpp"

class Server {
    public:
        Server(const int &port, const std::string &ip);
        ~Server();
        void sendDataToClient(const std::vector<dataFS> &_data);
        void receiveDataFromClient();
        dataFC &getDataFromClient();
        void sHandlerRcv(const boost::system::error_code &err, std::size_t bytes_transferred);
        void sHandlerSnd(const boost::system::error_code &err, std::size_t bytes_transferred);

    private:
        dataFC _currentCLientData;
        const std::string _ipAddr;
        std::string _currentBuff;
        boost::asio::ip::udp::endpoint _remoteEndpoint;
        boost::asio::io_service _io_service;
        boost::asio::ip::udp::socket _socket;
};
