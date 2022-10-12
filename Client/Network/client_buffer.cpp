#include <fstream>

// include headers that implement a archive in simple text format

#include <iostream>
#include <boost/asio.hpp>
#include <boost/archive/text_oarchive.hpp>
#include <boost/archive/text_iarchive.hpp>
#include "client_buffer.hpp"

void client_buffer::archive(dataFromClient &data)
{
    boost::archive::text_oarchive archive(_os);
    archive << data;
}

void client_buffer::send(boost::asio::ip::udp::socket &socket, boost::asio::ip::udp::endpoint &endpoint)
{
    socket.send_to(_buf.data(), endpoint);
}

// int main(void)
// {
//     client_buffer communication;
//     dataFromClient data;

//     data._isDead = true;

// }