/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** client
*/
#pragma once
#include <iostream>
#include <boost/asio.hpp>
#include <boost/bind/bind.hpp>
#include <boost/array.hpp>

#include "Data.hpp"

class Client {
    public:
        Client(boost::asio::io_service &io_service,
            const std::string& host,
            const std::string& port);
        ~Client();
        void send(const dataFC &msg);
        void receive();
        std::vector<dataFS> get_current_data(int status);

    private:
        void ChandlerReceive(const boost::system::error_code &error, std::size_t bytes_transferred);
        void ChandlerSend(const boost::system::error_code &error, std::size_t bytes_transferred);
        boost::asio::io_service &_io_service;
        boost::asio::ip::udp::socket _socket{_io_service};
        boost::asio::ip::udp::endpoint _endpoint;
        std::vector<dataFS> _current_server_data;
        boost::array<char, 1024> _ibuff;
};
