// interface
#pragma once

#include <iostream>
#include <memory>
#include <vector>
#include "ServerData.hpp"
#include "Data.hpp"

class Server {
    public:
    Server(const std::string &address, const std::string &port) : _serverData(address, port) {

    };
    ~Server() {
        
    };
    void sendData(const std::vector<dataFS> &data) {
        for (int i = 0; i < data.size(); i++)
            _serverData.write(data[i]);
        _serverData.sendData();
    }
    std::vector<dataFC> getData() {
        std::vector<dataFC> d = _serverData.getClientInfo();
        return d;
    }
    private:
        ServerData _serverData;
};