#include <iostream>
#include <boost/asio.hpp>
#include <boost/array.hpp>
#include <boost/bind.hpp>
#include <thread>
#include <memory>
#include "BaseServer.hpp"
#include "SpriteData.hpp"

#define IPADDRESS "127.0.0.1"
#define UDP_PORT 12000

// UDP server

using boost::asio::ip::udp;
using boost::asio::ip::address;
/*
class Server {
    public:
        boost::asio::io_service io_service;
        udp::socket socket{io_service};
        boost::array<char, 1024> recv_buffer;
        udp::endpoint remote_endpoint;
        int count = 3;
        void handle_receive(const boost::system::error_code& error, size_t bytes_transferred) {
            if (error) {
                std::cout << "Receive failed: " << error.message() << "\n";
                return;
            }
            std::cout << "Received: '" << std::string(recv_buffer.begin(), recv_buffer.begin()+bytes_transferred) << "' (" << error.message() << ")\n";

            if (--count > 0) {
                std::cout << "Count: " << count << "\n";
                wait();
            }
        };

        void wait() {
            socket.async_receive_from(boost::asio::buffer(recv_buffer),
                remote_endpoint,
                boost::bind(&Server::handle_receive, this, boost::asio::placeholders::error, boost::asio::placeholders::bytes_transferred));
            };

        void Receiver() {
            socket.open(udp::v4());
            socket.bind(udp::endpoint(address::from_string(IPADDRESS), UDP_PORT));
            wait();
            std::cout << "Receiving\n";
            io_service.run();
            std::cout << "Receiver exit\n";
        };
};
*/

class UdpServer : public BaseServer{
    public:
        UdpServer   (boost::asio::io_service& io_service,
                    const std::string& host, 
                    const std::string& port):
                    _io_service(io_service),
                    _socket(io_service, udp::endpoint(udp::v4(), 0)),
                    BaseServer() {};
        void WriteData(const struct SpriteData &spriteData) {
            BaseServer::write(spriteData._spriteType);
            BaseServer::write(spriteData._spritePosX);
            BaseServer::write(spriteData._spritePoxY);
            BaseServer::write(spriteData._spriteSheetX);
            BaseServer::write(spriteData._spriteSheetY);
        }
        void SendData()
        {
            
            _socket.send_to(_buf, _endpoint);
            _buf.consume(512);
        }
        void readData() {
            auto buffer = 
        }
    private:
        boost::asio::io_service& _io_service;
        boost::asio::ip::udp::socket _socket;
        boost::asio::ip::udp::endpoint _endpoint;
};