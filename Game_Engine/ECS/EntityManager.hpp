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
        /**
         * @brief Construct a new Entity
         * 
         * @param id 
         */
        Entity(int id);
        ~Entity();
        /**
         * @brief Get the Id of a Entity
         * 
         * @return const int 
         */
        const int GetId() {return _id;};
        /**
         * @brief Set the Id of a Entity
         * 
         * @param id 
         */
        void SetId(int id) {_id = id;};
        /**
         * @brief Add Component to the Entity
         * 
         * @tparam T 
         * @param component 
         */
        template <class T>
        void AddComp(std::shared_ptr<T> &component)
        {
            if (CheckComp(component->getType()))
                return;
            _list_component.push_back(component);
        };
        /**
         * @brief Get a specific Component
         * 
         * @tparam T 
         * @param componentType 
         * @return std::shared_ptr<T> 
         */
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
        /**
         * @brief Get the List Component object
         * 
         * @return std::vector<std::shared_ptr<BaseComponent>> 
         */
        std::vector<std::shared_ptr<BaseComponent>> GetListComponent() const {return _list_component;};
        /**
         * @brief Delete All Component of the Entity
         * 
         */
        void DeleteListComponent() {_list_component.erase(_list_component.begin(), _list_component.end());};
        /**
         * @brief Delte a Specific Component
         * 
         * @param componentType 
         */
        void DeleteComp(ComponentType componentType);
        /**
         * @brief Check if the Entity have a specific component
         * 
         * @param componentType 
         * @return true 
         * @return false 
         */
        bool CheckComp(ComponentType componentType);
        /**
         * @brief Check if Entity have Component
         * 
         * @return true 
         * @return false 
         */
        bool CheckIfHaveComp();

        Entity& operator= (const Entity& entity);
        /**
         * @brief Set List Component
         * 
         * @param list_component 
         */
        void SetListComp(std::vector<std::shared_ptr<BaseComponent>> list_component);

    private:
        int _id;
        std::vector<std::shared_ptr<BaseComponent>> _list_component;
};

class EntityManager {
    public:
        /**
         * @brief Construct the Entity Manager
         * 
         * @param max_entities 
         */
        EntityManager(int max_entities);
        ~EntityManager();
        /**
         * @brief Add Entity to _list_entity
         * 
         * @param entity 
         */
        void CreateEntity(std::shared_ptr<Entity> entity);
        /**
         * @brief Delete Entity of _list_entity
         * 
         * @param id 
         */
        void DeleteEntity(int id);
        /**
         * @brief Create a Player Entity
         * 
         * @param x_position 
         * @param y_position 
         */
        void CreatePlayer(int x_position, int y_position);
        /**
         * @brief Create a Shoot Entity
         * 
         * @param x_position 
         * @param y_position 
         */
        void CreateShoot(int x_position, int y_position);
        /**
         * @brief Create a Ia Entity
         * 
         * @param x_position 
         * @param y_position 
         */
        void CreateIa(int x_position, int y_position);
        /**
         * @brief Get the List of entity
         * 
         * @return std::vector<std::shared_ptr<Entity>> 
         */
        std::vector<std::shared_ptr<Entity>> GetList() const {return _list_entity;};


    private:
        std::vector<std::shared_ptr<Entity>> _list_entity;
};