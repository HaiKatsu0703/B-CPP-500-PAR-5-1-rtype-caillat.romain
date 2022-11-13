/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** client
*/

#include "client.hpp"

Client::Client(boost::asio::io_service &io_context, const std::string &host, const int port) : Network(io_context, std::to_string(port), host)
{
}

Client::~Client()
{
	_socket.close();
}

void Client::send(const dataFC &msg)
{
	std::string str;
	str += std::to_string(msg._pAction);
	str += ",";
	str += std::to_string(msg._pDirection);
	str += ",";
	std::stringstream s;
	s << str;
   	sendData(s);
}

void Client::receive()
{
	_ibuff2 = receiveData(0);
	_current_server_data.clear();
	int len = 0;
	_ibuff2 >> len;
	char tmp1;
	for (int i = 0; i != len; i++) {
		dataFS tmp;
		_ibuff2 >> tmp1 >> tmp._type >> tmp1 >> tmp._posx >> tmp1 >> tmp._posy >> tmp1 >> tmp._rectX >> tmp1 >> tmp._rectY;
		_current_server_data.push_back(tmp);
	}
}

std::vector<dataFS> Client::get_current_data(int status)
{
	return _current_server_data;
}
