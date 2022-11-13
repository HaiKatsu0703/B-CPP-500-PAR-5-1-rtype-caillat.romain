/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** main
*/

#include "Network/client.hpp"
#include "Sfml.hpp"
#include "Game.hpp"

int main(int ac, char **av)
{
	boost::asio::io_service io_context;
	std::vector<dataFC> data;
	int ret = 0;
	int width = 1280;
	int height = 720;

    if (ac != 3) {
        return 84;
    }
	Client client(io_context, av[1], atoi(av[2]));
	Graphical::Sfml sfml("R-Type", width, height);
	
	ret = sfml.GetMenu().MenuGameloop(sfml.GetWindow());

	//ret = 1;
	if (ret == 1) {
		dataFC d;
		d._pDirection = 0;
		d._pAction = 42;

		client.send(d);
		sfml.Getgame().Gameloop(sfml.GetWindow(), &client, &io_context);
	}
}
