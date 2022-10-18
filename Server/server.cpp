/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** server
*/

#include "server.hpp"
#include <boost/bind/bind.hpp>

Server::Server(const int &port, const std::string &ip, boost::asio::io_service &service) :
_io_service(service),
_ipAddr(ip),
_remoteEndpoint(boost::asio::ip::address_v4(inet_network(ip.c_str())), port),
_socket(_io_service, boost::asio::ip::udp::endpoint(boost::asio::ip::udp::v4(), port)) {
    //_socket.connect(_remoteEndpoint);
    _port = port;
    _ipAddr = ip;
    _currentCLientData._pAction = -1;
    _currentCLientData._pDirection = -1;
}

Server::~Server()
{
    _socket.close();
}

void Server::sHandlerSnd(const boost::system::error_code &err, std::size_t bytes_transferred)
{
    std::cout << "Bytes sent: " << bytes_transferred << std::endl;
    if (err) {
        std::cerr << "Error while handling the receive: " << err.message() << std::endl;
        return;
    }
}

void Server::sendDataToClient(const std::vector<dataFS> &_data)
{
    std::ostringstream os;
    boost::archive::binary_oarchive archive(os);
    archive << static_cast<int>(_data.size());
    for (std::size_t i = 0; i < _data.size(); i++) {
        archive << _data[i];
    }
    _socket.async_send_to(boost::asio::buffer(os.str()), 
    _remoteEndpoint,
    boost::bind(&Server::sHandlerSnd,
        this,
        boost::asio::placeholders::error,
        boost::asio::placeholders::bytes_transferred));;
}
void Server::sHandlerRcv(const boost::system::error_code &err, std::size_t bytes_transferred)
{
    std::cout << "bytes " << bytes_transferred << std::endl; 
    if (err) {
        std::cerr << "Error while handling the receive: " << err.message() << std::endl;
        return;
    }
    std::string data(recv_buffer.begin(), recv_buffer.end());
    std::stringstream is(data);
    boost::archive::binary_iarchive archive(is);
    archive >> _currentCLientData;
    std::vector<dataFS> _data;
    dataFS _d1;
    dataFS _d2;
    _d1._posx = 2;
    _d1._posy = 3;
    _d1._rectX = 4;
    _d1._rectY = 21;
    _d1._type = 666;
    _d2._posx = 2;
    _d2._posy = 3;
    _d2._rectX = 4;
    _d2._rectY = 21;
    _d2._type = 666;
    _data.push_back(_d1);
    _data.push_back(_d2);
    sendDataToClient(_data);
}

void Server::receiveDataFromClient()
{
    _currentCLientData._pAction = -1;
    _currentCLientData._pDirection = -1;
    std::cout << "Prepare to receive" << std::endl;
    _socket.async_receive_from(boost::asio::buffer(recv_buffer),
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