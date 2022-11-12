/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu-22.04]
** File description:
** Network
*/

#pragma once

#include <iostream>
#include <boost/asio.hpp>
#include <boost/system/error_code.hpp>

class Network {
    public:
        /**
         * @brief Construct a new Network object
         * 
         * @param ioService 
         * @param port 
         * @param ipaddr 
         */
        Network(boost::asio::io_service &ioService, const std::string &port, const std::string &ipaddr);
        
        /**
         * @brief Construct a new Network object
         * 
         * @param ioService 
         * @param port 
         */
        Network(boost::asio::io_service &ioService, const int port);
        
        /**
         * @brief Destroy the Network object
         * 
         */
        ~Network();

        /**
         * @brief Receive the Data
         * 
         * @return std::stringstream 
         */
        std::stringstream receiveData(int i);
        
        /**
         * @brief Send the Data
         * 
         * @param buffer 
         */
        void sendData(const std::stringstream &buffer);
        void broadcast(const std::stringstream &buffer, const std::vector<boost::asio::ip::udp::endpoint> dest);

    protected:
        /**
         * @brief Send Handler
         * 
         * @param er 
         * @param bytes_transferred 
         */
        void sendHandler(const boost::system::error_code &er, std::size_t bytes_transferred);
        
        /**
         * @brief Receive Handler
         * 
         * @param er 
         * @param bytes_transferred 
         */
        void recvHandler(const boost::system::error_code &er, std::size_t bytes_transferred);
        int _port;
        std::string _ipAddr;
        boost::asio::io_service &_ioService;
        std::array<char, 1024> _recvBuffer;
        std::stringstream _currentData;
        boost::asio::ip::udp::endpoint _endpoint;
        boost::asio::ip::udp::socket _socket;
    private:
        
};