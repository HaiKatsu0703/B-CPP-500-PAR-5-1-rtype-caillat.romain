/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** Gameloop
*/

#pragma once

#include <boost/asio.hpp>
#include "Network/server.hpp"
#include "Data.hpp"
#include "../Game_Engine/ECS/EntityManager.hpp"
#include "../Game_Engine/ECS/PlayerSystem/PlayerSystem.hpp"
#include "../Game_Engine/ECS/ShootSystem/ShootSystem.hpp"
#include "../Game_Engine/ECS/IaSystem/IaSystem.hpp"
#include "HitboxSystem.hpp"

class Gameloop {
    public:
        /**
         * @brief Construct a new Gameloop object
         * 
         * @param port 
         * @param ip 
         * @param service 
         */
        Gameloop(const int &port, boost::asio::io_service &service, int max_entities);
        /**
         * @brief Destroy the Gameloop object
         * 
         */
        ~Gameloop();
        /**
         * @brief convert a vector of entities to a vector of dataFS who is sent to client
         * 
         * @param vecT 
         * @return std::vector<dataFS> 
         */
        std::vector<dataFS> convert(const std::vector<std::shared_ptr<Entity>> &vecT);
        /**
         * @brief run the gameloop
         * 
         */
        void run();

    protected:
    private:
        boost::asio::io_service &_io_context;
        Server _server;
        EntityManager _entitysystem;
        PlayerSystem _playersystem;
        ShootSystem _shootsystem;
        IaSystem _iasystem;
        HitboxSystem _hitboxsystem;
        
};