/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** ServerData
*/

#include <iostream>
#include <boost/asio.hpp>
#include <boost/array.hpp>
#include <boost/bind.hpp>
#include <thread>
#include <memory>

#include "Data.hpp"
#include "SpriteData.hpp"
#include "BaseServer.hpp"

class ServerData : public BaseServer {
    public:
        ServerData(const std::string& host, 
                    const std::string& port) : _OStream(&_buf), BaseServer(_ioService, host, port) {};
        void write(const struct SpriteData &s) {
            _OStream << s._spriteType;
            _OStream << s._spritePoxY;
            _OStream << s._spritePosX;
            
            _OStream << s._spriteSheetX;
            _OStream << s._spriteSheetY;
        };
        void sendData() {
            std::string a = "toto";
            send(/*_buf*/a);
        }
        boost::asio::streambuf &getBuffer() {
            return _buf;
        }
    
    private:
        boost::asio::io_service _ioService;
        std::ostream _OStream;
        boost::asio::streambuf _buf;
};