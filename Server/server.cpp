/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** server
*/

#include <boost/archive/text_oarchive.hpp>
#include <boost/archive/text_iarchive.hpp>
#include <boost/asio.hpp>
#include "Data.hpp"
#include "server.hpp"

Server::Server(const int port, const std::string &addr): _ipAddr(addr),
remote_endpoint(boost::asio::ip::address_v4(inet_network(addr.c_str())), port),
socket(io_service, boost::asio::ip::udp::endpoint(boost::asio::ip::udp::v4(), port))
{
    _port.first = port;
    _port.second = std::to_string(port);
    socket.connect(remote_endpoint);
}

Server::~Server()
{}

void Server::printIP()
{
    std::cout << "Server IP is: " << _ipAddr << ", port is: " << _port.second << std::endl;
}

void Server::Shandler(const boost::system::error_code &error, std::size_t bytes_transferred)
{
    std::cout << "ERROR\n";
}

void Server::run()
{
    printIP();
}

void Server::send()
{
    boost::asio::streambuf buf;
    std::ostream os(&buf);
    dataFS d;
    d._posx = 1;
    d._posy = 2;
    d._rectX = 3;
    d._rectY = 4;
    d._type = 45;
    boost::archive::text_oarchive archive(os);
    archive << d;
    socket.async_send(buf.data(), Shandler);
}

void Server::read()
{

}

int main(int ac, char **av)
{
    if (ac != 3)
        return 84;
    Server s(atoi(av[1]), av[2]);
    s.run();
    s.send();
}
