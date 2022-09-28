/*
** EPITECH PROJECT, 2022
** Visual Studio Live Share (Espace de travail)
** File description:
** client
*/

#include <iostream>
#include <boost/array.hpp>
#include <boost/asio.hpp>

#include <iostream>
#include <boost/asio.hpp>
#include <boost/array.hpp>
#include <boost/archive/binary_oarchive.hpp>
#include <boost/serialization/serialization.hpp>
#include <boost/bind/bind.hpp>

using boost::asio::ip::udp;

struct dummy {
    int value;
};

class Client_UDP {
    public:
        Client_UDP(
            boost::asio::io_service& io_service, const std::string& host, const std::string& port
            ) : _io_service(io_service), _socket(io_service, udp::endpoint(udp::v4(), 0)) {
                udp::resolver resolver(_io_service);
                udp::resolver::query query(udp::v4(), host, port);
                udp::resolver::iterator iter = resolver.resolve(query);
                _endpoint = *iter;
            }

        ~Client_UDP() { _socket.close(); }

        void send(const std::string& msg, struct dummy &d) {
            _socket.send_to(boost::asio::buffer(msg, msg.size()), _endpoint);
        }

    private:
        boost::asio::io_service& _io_service;
        udp::socket _socket;
        udp::endpoint _endpoint;


};




// CONNECT TO A CLIENT AND SEND HIM MESSAGES


// class Client_UDP {
//     public:
//         Client_UDP(
//             boost::asio::io_service& io_service, const std::string& host, const std::string& port
//             ) : _io_service(io_service), _socket(io_service, udp::endpoint(udp::v4(), 0)) {
//                 udp::resolver resolver(io_service_);
//                 udp::resolver::query query(udp::v4(), host, port);
//                 udp::resolver::iterator iter = resolver.resolve(query);
//                 endpoint_ = *iter;
//             }

//         ~Client_UDP() {
//             _socket.close()
//         }

//         void send(const std::string& msg) {
//             _socket.send_to(boost::asio::buffer(msg, msg.size()), _endpoint);
//         }

//     private:
//         boost::asio::io_service& _io_service;
//         udp::socket _socket;
//         udp::endpoint _endpoint;


// };