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
            ) : _io_service(io_service), _socket(io_service, boost::asio::ip::udp::endpoint(boost::asio::ip::udp::v4(), atoi(port.c_str())))
{
	boost::asio::ip::udp::resolver resolver(_io_service);
	boost::asio::ip::udp::resolver::query query(host, port); //(boost::asio::ip::udp::v4(), host, port);
	boost::asio::ip::udp::resolver::iterator iter = resolver.resolve(query);
	_endpoint = *iter;
}

Client::~Client()
{
	_socket.close();
}

void Client::ChandlerSend(const boost::system::error_code &error, std::size_t bytes_transferred)
{
	if (error) {
        std::cerr << "Error while handling the receive: " << error << std::endl;
        return;
    }
}

void Client::send(const dataFC &msg)
{
	std::ostringstream os;
	boost::archive::binary_oarchive archive(os);

	archive << msg;
    _socket.async_send_to(boost::asio::buffer(os.str()), _endpoint, boost::bind(&Client::ChandlerSend, this, boost::asio::placeholders::error, boost::asio::placeholders::bytes_transferred));
}

void Client::ChandlerReceive(const boost::system::error_code &error, std::size_t bytes_transferred)
{
	_current_server_data.clear();
	std::cout << bytes_transferred << std::endl;
    if (error) {
        std::cerr << "Error while handling the receive: " << error << std::endl;
        return;
    }
	std::string data(_ibuff.begin(), _ibuff.end());
    std::istringstream is(data);
    boost::archive::binary_iarchive archive(is);

    //archive >> _current_server_data;
	size_t len = 0;
	archive >> len;
	for (std::size_t i = 0; i != len; i++) {
		dataFS tmp;
		archive >> tmp;
		std::cout << tmp._posx << std::endl;
		std::cout << tmp._posy << std::endl;
		std::cout << tmp._type << std::endl;
		_current_server_data.push_back(tmp);
	}
	//std::cout << _current_server_data[0]._posx << std::endl;
}

//void Client::ChandlerSend(const boost::system::error_code &error, std::size_t bytes_transferred)
//{
//	if (error) {
//        std::cerr << "Error while handling the receive: " << error << std::endl;
//        return;
//    }
//}

//void Client::send(const dataFC &msg)
//{
//	std::ostringstream os;
//	boost::archive::binary_oarchive archive(os);
//
//	archive << msg;
//	std::cout << "sjnvoedfnvoni" << std::endl;
//    _socket.async_send_to(boost::asio::buffer(os.str()), _endpoint, boost::bind(&Client::ChandlerSend, this, boost::asio::placeholders::error, boost::asio::placeholders::bytes_transferred));
//}

void Client::receive()
{
	boost::system::error_code er;
	int i = _socket.available(er);
	//std::cout << "ERROR:  " << i << std::endl;
	if (i > 0) {
	_socket.receive_from(boost::asio::buffer(_ibuff, 99999), _endpoint);
	std::string data(_ibuff.begin(), _ibuff.end());
    std::istringstream is(data);
    boost::archive::binary_iarchive archive(is);

    //archive >> _current_server_data;
	_current_server_data.clear();
	int len = 0;
	archive >> len;
	//std::cout << "LEN: " << len << std::endl;
	//for (int i = 0; i != len; i++) {
		dataFS tmp;
		archive >> tmp;
		_current_server_data.push_back(tmp);
	//}
	//std::cout << _current_server_data[0]._posx << std::endl;
	}
	//_socket.async_receive_from(boost::asio::buffer(_ibuff, 99999), _endpoint, boost::bind(&Client::ChandlerReceive, this, boost::asio::placeholders::error, boost::asio::placeholders::bytes_transferred));
}

std::vector<dataFS> Client::get_current_data(int status)
{
	if (status == 0)
		receive();
	return _current_server_data;
}
