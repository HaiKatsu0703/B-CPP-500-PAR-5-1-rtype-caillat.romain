#include "client.hpp"

//"192.168.1.38"

int help()
{
    std::cout << "USAGE:    ./{binary_name} ip\n\tip\t\tip address of the server.\n";
return 0;
}

int main(int ac, char **av)
{
    if (ac != 2)
        return 84;
    if (std::string(av[1]) == "-h") {
        help();
    }
    dummy d;
    d.value = 21;
	boost::asio::io_service io_service;
	Client_UDP client(io_service, std::string(av[1]), "20000");

    for (int i = 0; i < 10; i ++) {
        usleep(4);
	    client.send("toto", d);
        d.value++;
    }
}