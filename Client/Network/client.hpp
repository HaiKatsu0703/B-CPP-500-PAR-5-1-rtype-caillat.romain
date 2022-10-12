/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** client
*/

#include <iostream>
#include <boost/asio.hpp>
#include <boost/array.hpp>
#include <boost/bind/bind.hpp>
#include "client_buffer.hpp"

using boost::asio::ip::udp;

class Client {
    public:
        Client(boost::asio::io_service &io_service,
            const std::string& host,
            const std::string& port);
        ~Client();

        void send(const std::string& msg);
    private:
        boost::asio::io_service &_io_service;
        udp::socket _socket;
        udp::endpoint _endpoint;
        client_buffer _cbuff;
};
