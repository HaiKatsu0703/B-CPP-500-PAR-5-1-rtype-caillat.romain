/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu-22.04]
** File description:
** Network
*/

#pragma once

#include <iostream>
#include <asio.hpp>
#include <asio/error_code.hpp>
#include <boost/archive/binary_iarchive.hpp>
#include <boost/archive/binary_oarchive.hpp>
#include <boost/array.hpp>

class Network {
    public:
        Network(asio::io_service &ioService, const int port, const std::string &ipaddr);
        Network(asio::io_service &ioService, const int port);
        ~Network();
        std::stringstream receiveData();
        void sendData(const std::stringstream &buffer);

    protected:
        void sendHandler(const asio::error_code &er, std::size_t bytes_transferred);
        void recvHandler(const asio::error_code &er, std::size_t bytes_transferred);
        int _port;
        std::string _ipAddr;
        asio::io_service &_ioService;
        std::array<char, 1024> _recvBuffer;
        std::stringstream _currentData;
        asio::ip::udp::endpoint _endpoint;
        asio::ip::udp::socket _socket;
    private:
        
};