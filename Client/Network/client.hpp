/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** client
*/

#include <iostream>
#include <boost/asio.hpp>
#include <boost/bind/bind.hpp>
#include "../../Data/Data.hpp"

using boost::asio::ip::udp;

class Client {
    public:
        Client(boost::asio::io_service &io_service,
            const std::string& host,
            const std::string& port);
        ~Client();
        void send(const dataFC &msg);
        void receive();

    private:
        void Chandler(const boost::system::error_code &error, std::size_t bytes_transferred);
        boost::asio::io_service &_io_service;
        boost::asio::ip::udp::socket _socket{_io_service};
        boost::asio::ip::udp::endpoint _endpoint;
        dataFS _current_server_data;
        std::string _ibuff;
};
