/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** main
*/

#include "Network/client.hpp"
#include "Sfml.hpp"

int main(int ac, char **av)
{
	boost::asio::io_service io_context;
	std::vector<dataFC> data;

    if (ac != 3) {
        return 84;
    }
	Client client(io_context, av[1], atoi(av[2]));
	//Sfml sfml("R-Type", 1280, 720);
	dataFC d;
	d._pDirection = 0;
	d._pAction = 42;

	client.send(d);
	//sfml.Gameloop(&client, &io_context);
}
