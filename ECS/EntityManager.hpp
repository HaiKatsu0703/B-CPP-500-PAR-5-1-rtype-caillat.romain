/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** EntityManager
*/

#pragma once

#include "BaseComponent.hpp"
#include <memory>
#include <vector>

class Entity {
    public:
        Entity(int id);
        ~Entity();

        const int GetId() {return _id;};

        template <class T>
        void AddComp(T &component)
        {
            if (CheckComp(component.getType()))
                return;
            _list_component.push_back(component);
        };

        template <class T>
        T GetComp();

        std::vector<BaseComponent> GetListComponent() const {return _list_component;};
        void DeleteListComponent() {_list_component.erase(_list_component.begin(), _list_component.end());};

        void DeleteComp(ComponentType componentType);
        bool CheckComp(ComponentType componentType);

        bool CheckIfHaveComp();

        Entity& operator= (const Entity& entity);

    private:
        int _id;
        std::vector<BaseComponent> _list_component;
};

class EntityManager {
    public:
        EntityManager(int max_entities);
        ~EntityManager();
        void CreateEntity(Entity entity);
        void DeleteEntity(int id);


    private:
        std::vector<Entity> _list_entity;
};