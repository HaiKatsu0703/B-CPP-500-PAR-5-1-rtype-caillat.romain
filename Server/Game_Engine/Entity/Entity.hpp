/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Entity
*/

#pragma once
#include <string>
#include <vector>
#include <list>
#include <memory>

enum Type {
    Player,
    Ia,
    shoot,
};

class Entity {
    public:
        /**
         * @brief Construct a new Entity object
         * 
         * @param id 
         * @param pos 
         * @param type 
         */
        Entity(size_t id, std::vector<int> pos, Type type);
        ~Entity();

        /**
         * @brief Get the Id of Entity
         * 
         * @return size_t 
         */
        size_t GetId() const;

        /**
         * @brief Get the Pos of Entity
         * 
         * @return std::vector<int> 
         */
        std::vector<int> GetPos() const;

        /**
         * @brief Get the Type of Entity
         * 
         * @return Type 
         */
        Type GetType() const;

        /**
         * @brief Set the Pos of a Entity
         * 
         * @param pos 
         */
        void SetPos(std::vector<int> pos);
    private:
        size_t _id;
        std::vector<int> _pos;
        Type _type;
};

class EntitySystem {
    public:
        EntitySystem() {};
        ~EntitySystem() {};

        /**
         * @brief Add Entity to the list of Entity
         * 
         * @param type 
         * @param pos 
         */
        void AddEntity(Type type, std::vector<int> pos);

        /**
         * @brief Delete Entity of the list of Entity
         * 
         * @param id 
         */
        void DeleteEntity(const size_t &id);

        /**
         * @brief Get the Pos of a specific Entity in _listentity
         * 
         * @param id 
         * @return std::vector<int> 
         */
        std::vector<int> GetPos(const size_t &id) const;

        /**
         * @brief Get the Type of a specific Entity in _listentity
         * 
         * @param id 
         * @return Type 
         */
        Type GetType(const size_t &id) const;

        /**
         * @brief Get the List of Entities
         * 
         * @return std::vector<std::shared_ptr<Entity>> 
         */
        std::vector<std::shared_ptr<Entity>> GetList() const;

        /**
         * @brief Set the Pos of a specific Entity in _listentity
         * 
         * @param id 
         * @param pos 
         */
        void SetPos(const size_t &id, std::vector<int> pos);
    private:
        /**
         * @brief A list of class Entity
         * 
         */
        std::vector<std::shared_ptr<Entity>> _listentity;
};