/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** Entity
*/

#include "Entity.hpp"
#include <memory>

Entity::Entity(size_t id, std::vector<int> pos, Type type)
{
    _id = id;
    _pos = pos;
    _type = type;
}

Entity::~Entity()
{
}

size_t Entity::GetId() const
{
    return _id;
}

std::vector<int> Entity::GetPos() const
{
    return _pos;
}

Type Entity::GetType() const
{
    return _type;
}

std::vector<std::shared_ptr<Entity>> EntitySystem::GetList() const
{
    return _listentity;
}

void Entity::SetPos(std::vector<int> pos)
{
    _pos = pos;
}

// EntitySystem::EntitySystem()
// {
// }

// EntitySystem::~EntitySystem()
// {

// }

void EntitySystem::AddEntity(Type type, std::vector<int> pos)
{
   _listentity.emplace_back(std::make_shared<Entity>(_listentity.size(), pos, type));
}

void EntitySystem::DeleteEntity(const size_t &id)
{
    int i = 0;
    for (i = 0; _listentity[i].get()->GetId() != id; i++);
    _listentity.erase(_listentity.begin() + (i - 1));
}

std::vector<int> EntitySystem::GetPos(const size_t &id) const
{
    for (auto i : _listentity)
    {
        if (i.get()->GetId() == id)
            return i.get()->GetPos();
    }
}
Type EntitySystem::GetType(const size_t &id) const
{
    for (auto i : _listentity)
    {
        if (i.get()->GetId() == id)
            return i.get()->GetType();
    }
}

void EntitySystem::SetPos(const size_t &id, std::vector<int> pos)
{
    for (auto i : _listentity)
    {
        if (i.get()->GetId() == id)
            i.get()->SetPos(pos);
    }
}