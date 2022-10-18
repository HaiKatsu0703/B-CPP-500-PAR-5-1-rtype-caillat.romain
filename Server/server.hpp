/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** server
*/

#pragma once

#include <iostream>
#include <vector>
#include <boost/array.hpp>
#include <boost/asio.hpp>
#include <boost/archive/binary_oarchive.hpp>
#include <boost/archive/binary_iarchive.hpp>
#include "Data.hpp"

class Server {
    public:
        Server(const int &port, const std::string &ip, boost::asio::io_service &service);
        ~Server();
        void sendDataToClient(const std::vector<dataFS> &_data);
        dataFC &getDataFromClient(int i);

    private:
        void servWaitRvc();
        void sHandlerRcv(const boost::system::error_code &err, std::size_t bytes_transferred);
        void sHandlerSnd(const boost::system::error_code &err, std::size_t bytes_transferred);
        void receiveDataFromClient();
        dataFC _currentCLientData;        
        boost::asio::io_service &_io_service;
        std::string _ipAddr;
        boost::array<char, 1024> recv_buffer;
        boost::asio::ip::udp::endpoint _remoteEndpoint;
        boost::asio::ip::udp::socket _socket;

        int _port;
        char _currentBuff[257];

};
