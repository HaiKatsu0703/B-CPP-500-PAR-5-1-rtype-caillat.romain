#pragma once
#include <iostream>
#include <vector>

/**
 * @brief dataFS is the data From the Server To the Client
 *
 * @param _type
 * @param _posx
 * @param _poxy
 * @param _rectX
 * @param _rectY
 */
struct dataFS {
    int _type;
    int _posx;
    int _posy;
    int _rectX;
    int _rectY;
};

/**
 * @brief dataFC is the data From Client to the Server
 * @param _pAction
 * @param _pDirection
 */
struct dataFC {
    int _pAction;
    int _pDirection;
    int _playerID;
};
