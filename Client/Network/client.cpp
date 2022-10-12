/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** client
*/

// -lboost_serialization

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

void Client::send(const std::string &msg)
{
	_socket.send_to(boost::asio::buffer(msg, msg.size()), _endpoint);
}

Client create_client()
{
	boost::asio::io_service io_service;

	return Client(io_service, "localhost", "4000");
}

int main() {
	Client client = create_client();

	client.send("Hello, World!");
}