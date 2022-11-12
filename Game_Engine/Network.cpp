/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu-22.04]
** File description:
** Network
*/

#include "Network.hpp"
#include <boost/bind/bind.hpp>

Network::Network(boost::asio::io_service &ioService, const std::string &port, const std::string &ipaddr) : 
_ipAddr(ipaddr), _port(std::stoi(port)), _ioService(ioService),
//_endpoint(asio::ip::make_address(ipaddr), atoi(port.c_str())),
_socket(_ioService, boost::asio::ip::udp::endpoint(boost::asio::ip::udp::v4(), atoi(port.c_str())))
{

    //asio::ip::udp::resolver resolver(ioService);
    //auto tmp_endpoint = resolver.resolve(_ipAddr, port);
    //asio::error_code ec;
    //auto f_endpoint = //asio::connect(_socket, tmp_endpoint.begin(), tmp_endpoint.end(), ec);
    //_socket.connect(_endpoint);
    //_endpoint = f_endpoint->endpoint();
    boost::asio::ip::udp::resolver resolver(_ioService);
    boost::asio::ip::udp::resolver::query query(_ipAddr, port);
    boost::asio::ip::udp::resolver::iterator iter = resolver.resolve(query);
    _endpoint = *iter;
}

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
    std::cout << "iopschvno" << std::endl;
    if (er) {
            std::cout << "bytes : " << bytes_transferred << er << std::endl;
    }
    std::cout << "bytes : " << bytes_transferred << er << std::endl;
}
void Network::recvHandler(const boost::system::error_code &er, std::size_t bytes_transferred)
{
    std::cout << "iopschvno" << std::endl;
    if (er) {
            std::cout << "bytes : " << bytes_transferred << er << std::endl;
    }
    std::cout << "bytes : " << bytes_transferred << er << std::endl;
}

void Network::sendData(const std::stringstream &buffer)
{
    _socket.send_to(boost::asio::buffer(buffer.str()), _endpoint
                /*boost::bind(&Network::sendHandler,
                this,
                boost::asio::placeholders::error,
                boost::asio::placeholders::bytes_transferred)*/);
}

std::stringstream Network::receiveData(int i)
{
    if (i == 0) {
        boost::system::error_code er;
        (void)_recvBuffer;
        _socket.receive_from(boost::asio::buffer(_recvBuffer), _endpoint);
        std::string data(_recvBuffer.begin(), _recvBuffer.end());
        std::stringstream ret(data);
        return ret;
    }
    else {
        boost::system::error_code er;
        (void)_recvBuffer;
        if (_socket.available(er) > 1)
            _socket.receive_from(boost::asio::buffer(_recvBuffer), _endpoint);
        std::string data(_recvBuffer.begin(), _recvBuffer.end());
        std::stringstream ret(data);
        return ret;
    }
}

void Network::broadcast(const std::stringstream &buffer, const std::vector<boost::asio::ip::udp::endpoint> dest)
{
    for (int i = 0; i < dest.size(); i++) {
        _socket.send_to(boost::asio::buffer(buffer.str()), dest[i]);
    }
}