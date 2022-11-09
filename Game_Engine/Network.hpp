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

class Network {
    public:
        /**
         * @brief Construct a new Network object
         * 
         * @param ioService 
         * @param port 
         * @param ipaddr 
         */
        Network(asio::io_context &ioService, const std::string &port, const std::string &ipaddr);
        
        /**
         * @brief Construct a new Network object
         * 
         * @param ioService 
         * @param port 
         */
        Network(asio::io_context &ioService, const int port);
        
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
        std::stringstream receiveData();
        
        /**
         * @brief Send the Data
         * 
         * @param buffer 
         */
        void sendData(const std::stringstream &buffer);

    protected:
        /**
         * @brief Send Handler
         * 
         * @param er 
         * @param bytes_transferred 
         */
        void sendHandler(const asio::error_code &er, std::size_t bytes_transferred);
        
        /**
         * @brief Receive Handler
         * 
         * @param er 
         * @param bytes_transferred 
         */
        void recvHandler(const asio::error_code &er, std::size_t bytes_transferred);
        int _port;
        std::string _ipAddr;
        asio::io_context &_ioService;
        std::array<char, 1024> _recvBuffer;
        std::stringstream _currentData;
        asio::ip::udp::endpoint _endpoint;
        asio::ip::udp::socket _socket;
    private:
        
};