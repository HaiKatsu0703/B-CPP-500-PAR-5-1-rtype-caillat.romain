// interface
#pragma once

#include <iostream>
#include <memory>
#include <vector>
#include "ServerData.hpp"
#include "SpriteData.hpp"

class Server {
    public:
    Server(const std::string &address, const std::string &port) : _serverData(address, port) {

    };
    void sendVector() {
        for (int i = 0; i < _spriteVector.size(); i++) {
            _serverData.write(_spriteVector[i]);
            _serverData.sendData();
        }
    }
    std::pair<int, int> getActions() {
        _serverData.read();
        return {0, 0};
    }
    ~Server();
    private:
        std::vector<SpriteData> _spriteVector;
        ServerData _serverData;
};