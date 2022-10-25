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

#include "../../Data/Data.hpp"
#include "../../Game_Engine/Network.hpp"

class Client : public Network {
    public:
        Client(boost::asio::io_service &io_service,
            const std::string& host,
            const int port);
        ~Client();
        void send(const dataFC &msg);
        void receive();
        std::vector<dataFS> get_current_data(int status);

    private:
        std::vector<dataFS> _current_server_data;
        boost::array<char, 1024> _ibuff;
        std::istringstream _ibuff2;
};
