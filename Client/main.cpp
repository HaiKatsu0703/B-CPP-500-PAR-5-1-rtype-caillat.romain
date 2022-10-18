/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** main
*/

#include "Network/client.hpp"

int main(int ac, char **av)
{
	boost::asio::io_service io_service;
	std::vector<dataFC> data;

    if (ac != 3) {
        return 84;
    }
	Client client(io_service, av[1], av[2]);
	dataFC d;
	d._pDirection = 999;
	d._pAction = 999;

	client.send(d);
	client.receive();
	io_service.run();

}
