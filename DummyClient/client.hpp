/*
** EPITECH PROJECT, 2022
** Visual Studio Live Share (Espace de travail)
** File description:
** client
*/

#include "Data.hpp"
#include <iostream>
#include <boost/array.hpp>
#include <boost/asio.hpp>

#include <iostream>
#include <boost/asio.hpp>
#include <boost/array.hpp>
#include <boost/archive/binary_iarchive.hpp>
#include <boost/serialization/serialization.hpp>
#include <boost/archive/text_oarchive.hpp>
#include <boost/archive/text_iarchive.hpp>
#include <boost/bind/bind.hpp>

using boost::asio::ip::udp;

struct dummy {
    int value;
};

class Client_UDP {
    public:
        Client_UDP(
            boost::asio::io_service& io_service, const std::string& host, const std::string& port
            ) : _io_service(io_service), _socket(io_service, udp::endpoint(udp::v4(), 0)), ip(host), _port(atoi(port.c_str())) {
                udp::resolver resolver(_io_service);
                udp::resolver::query query(udp::v4(), host, port);
                udp::resolver::iterator iter = resolver.resolve(query);
                _endpoint = *iter;
            }

        ~Client_UDP() { _socket.close(); }
        static void Shandler(const boost::system::error_code &error, std::size_t bytes_transferred)
        {
            std::cout << "ERROR\n";
        }
        void read() {
            _socket.open(udp::v4());
            _socket.bind(udp::endpoint(boost::asio::ip::address::from_string(ip), _port));
            boost::asio::streambuf buf;
            auto b = buf.prepare(512);
            std::istream is(&buf);
            boost::archive::binary_iarchive ia(is);
            dataFS d;
            _socket.async_receive(b, Shandler);
            ia >> d;
            std::cout << d._posx << " " << d._type;
        }
    private:
        std::string ip;
        int _port;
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