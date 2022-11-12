/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** EntityManager
*/

#pragma once

#include "BaseComponent.hpp"
#include "ComponentType.hpp"
#include <memory>
#include <vector>

class Entity {
    public:
        Entity(int id);
        ~Entity();

        const int GetId() {return _id;};
        void SetId(int id) {_id = id;};

        template <class T>
        void AddComp(std::shared_ptr<T> &component)
        {
            if (CheckComp(component->getType()))
                return;
            _list_component.push_back(component);
        };

        template <class T>
        std::shared_ptr<T> GetComp(ComponentType componentType)
        {
            int compt = 0;
            for (auto i: _list_component)
            {
                
                if (i->getType() == componentType)
                {
                    return std::static_pointer_cast<T>(i);
                }
                compt++;
            }
            
        };

        std::vector<std::shared_ptr<BaseComponent>> GetListComponent() const {return _list_component;};
        void DeleteListComponent() {_list_component.erase(_list_component.begin(), _list_component.end());};

        void DeleteComp(ComponentType componentType);
        bool CheckComp(ComponentType componentType);

        bool CheckIfHaveComp();

        Entity& operator= (const Entity& entity);

        void SetListComp(std::vector<std::shared_ptr<BaseComponent>> list_component);

    private:
        int _id;
        std::vector<std::shared_ptr<BaseComponent>> _list_component;
};

class EntityManager {
    public:
        EntityManager(int max_entities);
        ~EntityManager();

        void CreateEntity(std::shared_ptr<Entity> entity);
        void DeleteEntity(int id);

        void CreatePlayer(int x_position, int y_position);
        void CreateShoot(int x_position, int y_position);
        void CreateIa(int x_position, int y_position);

        std::vector<std::shared_ptr<Entity>> GetList() const {return _list_entity;};


    private:
        std::vector<std::shared_ptr<Entity>> _list_entity;
};