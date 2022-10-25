/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu-22.04]
** File description:
** Network
*/

#include "Network.hpp"
#include <boost/bind/bind.hpp>

Network::Network(boost::asio::io_service &ioService, const int port, const std::string &ipaddr) : 
_ipAddr(ipaddr), _port(port), _ioService(ioService),
_socket(ioService, boost::asio::ip::udp::endpoint(boost::asio::ip::udp::v4(), port))
{
    boost::asio::ip::udp::resolver resolver(_ioService);
    boost::asio::ip::udp::resolver::query query(_ipAddr, std::to_string(port));
    boost::asio::ip::udp::resolver::iterator iter = resolver.resolve(query);
    _endpoint = *iter;
};

Network::Network(boost::asio::io_service &ioService, const int port) : 
_ipAddr(""), _port(port), _ioService(ioService),
_endpoint(boost::asio::ip::udp::endpoint(boost::asio::ip::udp::v4(), port)),
_socket(ioService, _endpoint)
{
}

Network::~Network()
{
    _socket.close();
}

void Network::sendHandler(const boost::system::error_code &er, std::size_t bytes_transferred)
{
    if (er) {
        std::cout << "bytes : " << bytes_transferred << er << std::endl;
    }
}
void Network::recvHandler(const boost::system::error_code &er, std::size_t bytes_transferred)
{
    if (er) {
            std::cout << "bytes : " << bytes_transferred << er << std::endl;
        }
}

void Network::sendData(const std::ostringstream &buffer)
{
    _socket.async_send_to(boost::asio::buffer(buffer.str()), _endpoint,
            boost::bind(&Network::sendHandler,
                this,
                boost::asio::placeholders::error,
                boost::asio::placeholders::bytes_transferred));
}

std::istringstream Network::receiveData()
{
    boost::system::error_code er;
    (void)_recvBuffer;
    if (_socket.available(er) > 0) {
        _socket.async_receive_from(boost::asio::buffer(_recvBuffer), _endpoint,
        boost::bind(&Network::recvHandler,
                this,
                boost::asio::placeholders::error,
                boost::asio::placeholders::bytes_transferred));
    }
    std::string data(_recvBuffer.begin(), _recvBuffer.end());
    std::istringstream ret(data);
    return ret;
}