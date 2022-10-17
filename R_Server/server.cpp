#include "server.hpp"
#include <thread>

int main(int ac, char **av)
{
    std::string addr;
    std::string port;
    std::vector<dataFC> data;
    if (ac != 3)
        return 84;
    addr = av[1];
    port = av[2];
    Server _server(addr, port);

    data = _server.getData();
    std::cout << data[0]._pAction << std::endl;
    return 0;
}