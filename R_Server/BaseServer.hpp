// technical stuff

#pragma once

#include <iostream>
#include <boost/asio.hpp>
#include <boost/array.hpp>
#include <boost/bind/bind.hpp>
#include <boost/system/system_error.hpp>
#include <thread>
#include <memory>

using boost::asio::ip::udp;
using boost::asio::ip::address;

class BaseServer{
    public:
        ~BaseServer() {
            _socket.close();
        };
        BaseServer(boost::asio::io_service& io_service,
                    const std::string &host, 
                    const std::string &port) :
                    _io_service(io_service),
                    _socket(io_service, udp::endpoint(udp::v4(), 0))
        {
            _ipAddress = host;
            _port = atoi(port.c_str());
            _socket.open(udp::v4());
            _socket.bind(udp::endpoint(address::from_string(_ipAddress), _port));
        };
        
        void handleReceive(const boost::system::error_code& error, const std::size_t bytes_transferred)
        {
        };
        
        void send(const boost::asio::streambuf &buf) {
            _socket.async_send_to(buf, _endpoint, &BaseServer::handleReceive);
        }
        std::istream &read()
        {
            boost::asio::streambuf buf;
            _socket.async_receive_from(buf,
                _endpoint,
                boost::bind(&BaseServer::handleReceive, this, boost::asio::placeholders::error, boost::asio::placeholders::bytes_transferred));
            std::istream is(&buf);
            return is;
        };
    private:
        int _port;
        boost::asio::streambuf _currentBuffer;
        std::string _ipAddress;
        boost::asio::io_service& _io_service;
        boost::asio::ip::udp::socket _socket;
        boost::asio::ip::udp::endpoint _endpoint;
};