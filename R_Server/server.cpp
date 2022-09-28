#include "server.hpp"
#include <thread>

int main(int ac, char **av)
{
    Server _server;

    std::thread r([&] {_server.Receiver();});
    r.join();
    return 0;
}