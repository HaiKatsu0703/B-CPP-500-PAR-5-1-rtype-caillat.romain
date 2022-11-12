/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** EntityManager
*/

#include "EntityManager.hpp"

Entity::Entity(int id)
{
    _id = id;
}

Entity::~Entity()
{
}

void Entity::DeleteComp(ComponentType componentType)
{
    for (int i = 0; i != _list_component.size(); i++)
    {
        if (_list_component[i]->getType() == componentType)
        {
            _list_component.erase(_list_component.begin() + i);
            return;
        }
    }
}

bool Entity::CheckComp(ComponentType componentType)
{
    for (auto i : _list_component)
    {
        if (i->getType() == componentType)
            return true;
    }
    return false;
}

Entity& Entity::operator= (const Entity& entity)
{
    _id = entity._id;
    _list_component = entity._list_component;
    return *this;
}

bool Entity::CheckIfHaveComp()
{
    if (_list_component.size() == 0)
        return false;
    return true;
}

void Entity::SetListComp(std::vector<std::shared_ptr<BaseComponent>> list_component)
{
    DeleteListComponent();
    for (auto i: list_component)
    {
        AddComp(i);
    }
}

EntityManager::EntityManager(int max_entities)
{
    for (int i = 0; i != max_entities; i++)
    {
        _list_entity.push_back(std::make_shared<Entity>(i));
    }
}

EntityManager::~EntityManager()
{
}

void EntityManager::CreateEntity(std::shared_ptr<Entity> entity)
{
    int compt = 0;
    for (auto i: _list_entity)
    {
        if (i->CheckIfHaveComp() == false)
        {
            _list_entity[compt].get()->SetId(entity.get()->GetId());
            _list_entity[compt].get()->SetListComp(entity.get()->GetListComponent());
            return;
            
        }
        compt++;
    }
}

void EntityManager::DeleteEntity(int id)
{
    for (auto i: _list_entity)
    {
        if (i->GetId() == id)
        {
            i->DeleteListComponent();
        }
    }
}