/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu-22.04]
** File description:
** Network
*/

#pragma once

#include <iostream>
#include <boost/asio.hpp>
#include <boost/archive/binary_iarchive.hpp>
#include <boost/archive/binary_oarchive.hpp>
#include <boost/array.hpp>

class Network {
    public:
        Network(boost::asio::io_service &ioService, const int port, const std::string &ipaddr);
        Network(boost::asio::io_service &ioService, const int port);
        ~Network();
        std::istringstream receiveData();
        void sendData(const std::ostringstream &buffer);

    protected:
        void sendHandler(const boost::system::error_code &er, std::size_t bytes_transferred);
        void recvHandler(const boost::system::error_code &er, std::size_t bytes_transferred);
        int _port;
        std::string _ipAddr;
        boost::asio::io_service &_ioService;
        boost::array<char, 1024> _recvBuffer;
        boost::asio::ip::udp::endpoint _endpoint;
        boost::asio::ip::udp::socket _socket;
    private:
        
};