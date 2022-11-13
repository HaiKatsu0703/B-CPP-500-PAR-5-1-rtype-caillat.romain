/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** client
*/
#pragma once
#include <iostream>
#include <array>

#include "../../Data/Data.hpp"
#include "../../Game_Engine/Network.hpp"

class Client : public Network {
    public:
    /**
     * @brief Construct a new Client object
     *
     * @param io_context
     * @param host
     * @param port
     */
        Client(boost::asio::io_service &io_context, const std::string& host, const int port);
    /**
     * @brief Destroy the Client object
     *
     */
        ~Client();
    /**
     * @brief send the Data from client to server
     *
     * @param msg
     */
        void send(const dataFC &msg);
    /**
     * @brief receive the data and store it in _current_server_data
     *
     */
        void receive();
    /**
     * @brief Get the current data object
     *
     * @param status
     * @return std::vector<dataFS>
     */
        std::vector<dataFS> get_current_data(int status);

    private:
        std::vector<dataFS> _current_server_data;
        std::array<char, 1024> _ibuff;
        std::stringstream _ibuff2;
};
