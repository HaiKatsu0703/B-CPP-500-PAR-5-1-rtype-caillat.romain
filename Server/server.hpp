/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** server
*/

#pragma once
#include <iostream>
#include <boost/asio.hpp>

class Server {
    public:
        Server(const int port, const std::string &addr);
        ~Server();
        void run();
        void send();
        void read();

    private:
        static void Shandler(const boost::system::error_code &error, std::size_t bytes_transferred);
        void printIP();
        std::string _ipAddr;
        std::pair<int, std::string> _port;
        boost::asio::io_service io_service;
        boost::asio::ip::udp::socket socket{io_service};
        boost::asio::ip::udp::endpoint remote_endpoint;
};
