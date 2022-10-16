// technical stuff

#include <iostream>
#include <boost/asio.hpp>
#include <boost/array.hpp>
#include <boost/bind.hpp>
#include <thread>
#include <memory>

using boost::asio::ip::udp;
using boost::asio::ip::address;

class BaseServer {
    public:
    
        BaseServer(boost::asio::io_service& io_service,
                    const std::string &host, 
                    const std::string &port) :
                    _io_service(io_service),
                    _socket(io_service, udp::endpoint(udp::v4(), 0))
        {
            _ipAddress = host;
            _port = atoi(port.c_str());
            _socket.open(udp::v4());
            _socket.bind(udp::endpoint(address::from_string(_ipAddress), _port));
        };
        ~BaseServer() {
            _socket.close();
        }
        void handleReceive(const boost::system::error_code& error, size_t bytes_transferred)
        {
            std::cout << bytes_transferred << std::endl;
        }
        /*boost::asio::buffered_stream &*/void read()
        {
            _socket.async_receive_from(boost::asio::buffer(_currentBuffer),
                _endpoint,
                boost::bind(&BaseServer::handleReceive, this, boost::asio::placeholders::error, boost::asio::placeholders::bytes_transferred));
            //boost::asio::buffered_stream cpy = _currentBuffer;
            //_currentBuffer.consume(512);
        };
        
    protected:
        void send(/*const boost::asio::buffered_stream &*/std::string &buf) {
            _socket.send_to(buf, _endpoint);
        }
    private:
        int _port;
        /*boost::asio::buffered_stream*/std::string _currentBuffer;
        std::string _ipAddress;
        boost::asio::io_service& _io_service;
        boost::asio::ip::udp::socket _socket;
        boost::asio::ip::udp::endpoint _endpoint;
};