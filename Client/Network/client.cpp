/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** client
*/

// -lboost_serialization
#include "client.hpp"

Client::Client(boost::asio::io_service &io_context, const std::string &host, const int port) : Network(io_context, std::to_string(port), host)
{
}

Client::~Client()
{
	_socket.close();
}



// RECEIVE DATA
// void handlerReceive()
// {
// 	_current_server_data.clear();
// 	std::cout << bytes_transferred << std::endl;
//     if (error) {
//         std::cerr << "Error while handling the receive: " << error << std::endl;
//         return;
//     }
// 	std::string data(_ibuff.begin(), _ibuff.end());
//     std::istringstream is(data);
//     boost::archive::binary_iarchive archive(is);

//     //archive >> _current_server_data;
// 	size_t len = 0;
// 	archive >> len;
// 	for (std::size_t i = 0; i != len; i++) {
// 		dataFS tmp;
// 		archive >> tmp;
// 		std::cout << tmp._posx << std::endl;
// 		std::cout << tmp._posy << std::endl;
// 		std::cout << tmp._type << std::endl;
// 		_current_server_data.push_back(tmp);
// 	}
// 	//std::cout << _current_server_data[0]._posx << std::endl;
// }

void Client::send(const dataFC &msg)
{
	std::string str;
	str += std::to_string(msg._pAction);
	str += ",";
	str += std::to_string(msg._pDirection);
	std::stringstream s(str);
   	sendData(s);
}

void Client::receive()
{
	// boost::system::error_code er;
	// int i = _socket.available(er);
	// //std::cout << "ERROR:  " << i << std::endl;
	// if (i > 0) {
	// _socket.receive_from(boost::asio::buffer(_ibuff, 99999), _endpoint);
	// std::string data(_ibuff.begin(), _ibuff.end());
    // std::istringstream is(data);
	_ibuff2 = receiveData();

    //archive >> _current_server_data;
	_current_server_data.clear();
	int len = 0;
	_ibuff2 >> len;
	char tmp1;
	//std::cout << "LEN: " << len << std::endl;
	for (int i = 0; i != len; i++) {
		dataFS tmp;
		_ibuff2 >> tmp1 >> tmp._type >> tmp1 >> tmp._posx >> tmp1 >> tmp._posy >> tmp1 >> tmp._rectX >> tmp1 >> tmp._rectY;
		_current_server_data.push_back(tmp);
	}
	std::cout << _current_server_data[0]._posx << std::endl;
	//_socket.async_receive_from(boost::asio::buffer(_ibuff, 99999), _endpoint, boost::bind(&Client::ChandlerReceive, this, boost::asio::placeholders::error, boost::asio::placeholders::bytes_transferred));
}

std::vector<dataFS> Client::get_current_data(int status)
{
	_ibuff2 = receiveData();
	return _current_server_data;
}
