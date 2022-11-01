/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu-22.04]
** File description:
** Network
*/

#include "Network.hpp"
#include <asio/ip/udp.hpp>

Network::Network(asio::io_context &ioService, const int port, const std::string &ipaddr) : 
_ipAddr(ipaddr), _port(port), _ioService(ioService),
_socket(ioService, asio::ip::udp::endpoint(asio::ip::udp::v4(), port))
{
    asio::ip::udp::resolver resolver(ioService);
    auto tmp_endpoint = resolver.resolve(_ipAddr, "http");
    asio::error_code ec;
    auto f_endpoint = asio::connect(_socket, tmp_endpoint.begin(), tmp_endpoint.end(), ec);

    _endpoint = (asio::ip::udp::endpoint &)f_endpoint;
    // asio::ip::udp::resolver resolver(_ioService);
    // asio::ip::udp::resolver::query query(_ipAddr, std::to_string(port));
    // asio::ip::udp::resolver::iterator iter = resolver.resolve(query);
    // _endpoint = *iter;
}

Network::Network(asio::io_context &ioService, const int port) : 
_ipAddr(""), _port(port), _ioService(ioService),
_endpoint(asio::ip::udp::endpoint(asio::ip::udp::v4(), port)),
_socket(ioService, _endpoint)
{
}

Network::~Network()
{
    _socket.close();
}

void Network::sendHandler(const asio::error_code &er, std::size_t bytes_transferred)
{
    if (er) {
        std::cout << "bytes : " << bytes_transferred << er << std::endl;
    }
}
void Network::recvHandler(const asio::error_code &er, std::size_t bytes_transferred)
{
    if (er) {
            std::cout << "bytes : " << bytes_transferred << er << std::endl;
        }
}

void Network::sendData(const std::stringstream &buffer)
{
    _socket.send_to(asio::buffer(buffer.str()), _endpoint);
}

std::stringstream Network::receiveData()
{
    asio::error_code er;
    (void)_recvBuffer;
    if (_socket.available(er) > 1) {
        _socket.receive_from(asio::buffer(_recvBuffer), _endpoint);
    }
    std::string data(_recvBuffer.begin(), _recvBuffer.end());
    std::stringstream ret(data);
    return ret;
}