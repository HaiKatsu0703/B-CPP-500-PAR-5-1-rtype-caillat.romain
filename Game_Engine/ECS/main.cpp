/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain [WSL : Ubuntu]
** File description:
** main
*/

#include "EntityManager.hpp"
#include "Hitbox.hpp"
#include "iostream"
#include "memory"

int main()
{
    EntityManager entitymanager(30);
    entitymanager.CreatePlayer(10, 10);
    std::cout << entitymanager.GetList()[0].get()->GetListComponent()[0]->getType() << std::endl;
    int compt = 0;
    for (auto i : entitymanager.GetList())
    {
        std::cout << compt << " " << i.get()->GetId() << " " << i.get()->CheckIfHaveComp() << std::endl;
        compt++;
    }
    std::cout << entitymanager.GetList()[0].get()->GetListComponent()[1]->getType() << std::endl;
    // std::cout << entitymanager.GetList()[0].get()->GetComp<HitboxComp>(ComponentType::Hitbox).get()->GetHeight() << std::endl;

}