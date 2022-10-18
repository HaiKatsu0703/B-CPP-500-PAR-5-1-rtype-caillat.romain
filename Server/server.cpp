/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** server
*/

#include "server.hpp"
#include <boost/bind/bind.hpp>

Server::Server(const int &port, const std::string &ip) : _ipAddr(ip),
_remoteEndpoint(boost::asio::ip::address_v4(inet_network(ip.c_str())), port),
_socket(_io_service, boost::asio::ip::udp::endpoint(boost::asio::ip::udp::v4(), port)) {
    _socket.connect(_remoteEndpoint);
    _currentCLientData._pAction = -1;
    _currentCLientData._pDirection = -1;
}

Server::~Server()
{
    _socket.close();
}

void Server::sendDataToClient(const std::vector<dataFS> &_data)
{
    std::ostringstream os;
    boost::archive::binary_oarchive archive(os);
    for (std::size_t i = 0; i < _data.size(); i++) {
        archive << _data[i];
    }
    _socket.send_to(boost::asio::buffer(os.str()), _remoteEndpoint);
}
void Server::sHandlerRcv(const boost::system::error_code &err, std::size_t bytes_transferred)
{
    if (err) {
        std::cerr << "Error while handling the receive: " << err.message() << std::endl;
        return;
    }
    std::istringstream is(_currentBuff);
    boost::archive::binary_iarchive archive(is);
    archive >> _currentCLientData;
}

void Server::receiveDataFromClient()
{
    _currentBuff.clear();
    _currentCLientData._pAction = -1;
    _currentCLientData._pDirection = -1;
    _socket.async_receive_from(boost::asio::buffer(_currentBuff, 2000000),
    _remoteEndpoint,
    boost::bind(&Server::sHandlerRcv,
        this,
        boost::asio::placeholders::error,
        boost::asio::placeholders::bytes_transferred));
}

dataFC &Server::getDataFromClient()
{
    receiveDataFromClient();    
    return _currentCLientData;
}