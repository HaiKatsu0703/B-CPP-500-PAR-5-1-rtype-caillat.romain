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
    Shoot,
};

class EntitySystem {
    public:
        // EntitySystem();
        // ~EntitySystem();
        void AddEntity(Type type, std::vector<int> pos);
        void DeleteEntity(const size_t &id);

        std::vector<int> GetPos(const size_t &id) const;
        Type GetType(const size_t &id) const;
        std::vector<std::shared_ptr<Entity>> GetList() const;

        void SetPos(const size_t &id, std::vector<int> pos);
    private:
        std::vector<std::shared_ptr<Entity>> _listentity;
};

class Entity {
    public:
        Entity(size_t id, std::vector<int> pos, Type type);
        ~Entity();

        size_t GetId() const;
        std::vector<int> GetPos() const;
        Type GetType() const;

        void SetPos(std::vector<int> pos);
    private:
        size_t _id;
        std::vector<int> _pos;
        Type _type;
};