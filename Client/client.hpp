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

using boost::asio::ip::udp;

class Client_UDP {
    public:
        Client_UDP(
            boost::asio::io_service& io_service, const std::string& host, const std::string& port
            ) : _io_service(io_service), _socket(io_service, udp::endpoint(udp::v4(), 0)) {
                udp::resolver resolver(_io_service);
                udp::resolver::query query(udp::v4(), host, port);
                udp::resolver::iterator iter = resolver.resolve(query);
                _endpoint = *iter;
            }

        ~Client_UDP() { _socket.close(); }

        void send(const std::string& msg) {
            _socket.send_to(boost::asio::buffer(msg, msg.size()), _endpoint);
        }

    private:
        boost::asio::io_service& _io_service;
        udp::socket _socket;
        udp::endpoint _endpoint;


};