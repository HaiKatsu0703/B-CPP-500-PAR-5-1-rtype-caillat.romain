#pragma once
#include <iostream>
#include <vector>

struct dataFromServ {
    std::string _spriteName;
    int _x;
    int _y;
    bool _deathAnimation;
};

struct dataFromClient {
    std::vector<int> _inputs;
    bool _isDead;
};