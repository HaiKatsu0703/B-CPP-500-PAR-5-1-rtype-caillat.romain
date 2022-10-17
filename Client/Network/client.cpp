/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** client
*/

// -lboost_serialization

#include <boost/archive/text_oarchive.hpp>
#include <boost/archive/text_iarchive.hpp>

#include "client.hpp"

Client::Client(boost::asio::io_service &io_service, const std::string &host, const std::string &port
            ) : _io_service(io_service), _socket(io_service, udp::endpoint(udp::v4(), 0))
{
	udp::resolver resolver(_io_service);
	udp::resolver::query query(udp::v4(), host, port);
	udp::resolver::iterator iter = resolver.resolve(query);
	_endpoint = *iter;
}

Client::~Client()
{
	_socket.close();
}

void Client::Shandler(const boost::system::error_code &error, std::size_t bytes_transferred)
{
    std::cout << "ERROR\n";
}

void Client::send(const dataFC &msg)
{
	boost::asio::streambuf buf;
	std::ostream os(&buf);
	boost::archive::text_oarchive archive(os);
	archive << msg;
	_socket.async_send(buf.data(), Shandler);
}

void Client::read()
{

}

Client create_client()
{
	boost::asio::io_service io_service;

	return Client(io_service, "localhost", "4000");
}

int main() {
	boost::asio::io_service io_service;
	Client client(io_service, "localhost", "4000");

	dataFC d;
	d._pDirection = 1;

	client.send(d);
}