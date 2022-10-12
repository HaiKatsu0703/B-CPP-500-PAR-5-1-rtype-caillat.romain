/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** serialization
*/

#include <iostream>
#include <boost/asio.hpp>
#include <boost/archive/text_oarchive.hpp>
#include <boost/archive/text_iarchive.hpp>


#include <boost/serialization/split_member.hpp>
#include <list>
#include "../../Data/Data.hpp"

class client_buffer {
    public:
        client_buffer() : _os(&_buf) {};
        ~client_buffer() {};
        void archive(struct dataFromClient &data);
        void send(boost::asio::ip::udp::socket &socket, boost::asio::ip::udp::endpoint &endpoint);
        // receive
    private:
        std::ostream _os;
        boost::asio::streambuf _buf;
};