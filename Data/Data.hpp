#pragma once
#include <iostream>
#include <vector>

struct dataFS {
    int _type;
    int _posx;
    int _posy;
    int _rectX;
    int _rectY;
    template<typename Archive>
    void serialize(Archive &ar, unsigned int __attribute__ ((unused))version) {
        ar &_type;
        ar &_posx;
        ar &_posy;
        ar &_rectX;
        ar &_rectY;
    };
};

struct dataFC {
    int _pAction;
    int _pDirection;
    template<typename Archive>
    void serialize(Archive &ar, unsigned int version) {
        ar &_pAction;
        ar &_pDirection;
        uint i = version;
    };
};