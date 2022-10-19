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
        /**
         * @brief Construct a new Server object
         * 
         * @param port 
         * @param ip 
         * @param service 
         */
        Server(const int &port, const std::string &ip, boost::asio::io_service &service);
        /**
         * @brief Destroy the Server object
         * 
         */
        ~Server();
        /**
         * @brief send _data to client asynchroniously
         * 
         * @param _data 
         */
        void sendDataToClient(const std::vector<dataFS> &_data);
        /**
         * @brief Get the Data From Client object
         * 
         * @param i if i = 0 the read is non synchronous, if i = 1 the server wait for an input
         * @return dataFC& 
         */
        dataFC &getDataFromClient(int i);

    private:
        /**
         * @brief wait for an input to read the socket
         * 
         */
        void servWaitRvc();
        /**
         * @brief Used to handle the receive of messages
         * 
         * @param err 
         * @param bytes_transferred 
         */
        void sHandlerRcv(const boost::system::error_code &err, std::size_t bytes_transferred);
        /**
         * @brief used to handle the send of messages
         * 
         * @param err 
         * @param bytes_transferred 
         */
        void sHandlerSnd(const boost::system::error_code &err, std::size_t bytes_transferred);
        /**
         * @brief read the socket asynchroniously
         * 
         */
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
