/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** ServerData
*/

#pragma once

#define BOOST_BIND_NO_PLACEHOLDERS

#include <iostream>
#include <vector>
#include <boost/asio.hpp>
#include <boost/array.hpp>
#include <boost/bind/bind.hpp>
#include <thread>
#include <memory>
#include <boost/archive/text_oarchive.hpp>
#include <boost/archive/text_iarchive.hpp>
#include "Data.hpp"
#include "BaseServer.hpp"

class ServerData : public BaseServer {
    public:
        ServerData(const std::string& host, 
                    const std::string& port) : BaseServer(_ioService, host, port) {};
        void write(const struct dataFS &data) {
            std::ostream os(&_sendBuf);
            boost::archive::text_oarchive archive(os);
            archive << data;
        };
        std::vector<dataFC> getClientInfo() {
            std::istream &is = read();
            std::vector<dataFC> data;
            int i = 0;
            while (is) {
                boost::archive::text_iarchive archive(is);
                archive >> data[i];
            }
            return data;
        }
        void sendData() {
            send(_sendBuf);
        }
        ~ServerData() {};
    private:
        boost::asio::io_service _ioService;
        boost::asio::streambuf _sendBuf;
};