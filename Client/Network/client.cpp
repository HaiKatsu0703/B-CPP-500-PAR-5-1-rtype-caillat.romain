/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** client
*/

// -lboost_serialization

#include <boost/archive/binary_oarchive.hpp>
#include <boost/archive/binary_iarchive.hpp>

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

void Client::Chandler(const boost::system::error_code &error, std::size_t bytes_transferred)
{
    if (error) {
        std::cerr << "Error while handling the receive: " << error << std::endl;
        return;
    }
    std::istringstream is(_ibuff);
    boost::archive::binary_iarchive archive(is);
    archive >> _current_server_data;
}

void Client::send(const dataFC &msg)
{
	std::ostringstream os;
	boost::archive::binary_oarchive archive(os);

	archive << msg;
    _socket.send_to(boost::asio::buffer(os.str()), _endpoint);
}

void Client::receive()
{
	_ibuff.clear();
	_current_server_data._type = -1;
	_current_server_data._posx = -1;
	_current_server_data._posy = -1;
	_current_server_data._rectX = -1;
	_current_server_data._rectY = -1;

	_socket.async_receive_from(boost::asio::buffer(_ibuff, 99999), _endpoint, boost::bind(&Client::Chandler, this, boost::asio::placeholders::error, boost::asio::placeholders::bytes_transferred));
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