/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** client
*/

#include "client.hpp"


int main()
{
	boost::asio::io_service io_service;
	Client_UDP client(io_service, "localhost", "4000");

	client.send("Hello, World!");
}