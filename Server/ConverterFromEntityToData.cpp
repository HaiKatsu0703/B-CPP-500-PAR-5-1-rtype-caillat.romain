/*
** EPITECH PROJECT, 2022
** B-CPP-500-PAR-5-1-rtype-caillat.romain
** File description:
** ConverterFromEntityToData
*/

#include "Data.hpp"
#include "Entity.hpp"

std::vector<dataFS> convert(std::vector<std::shared_ptr<Entity>> &vecT)
{
    std::vector<dataFS> vec;

    for (auto i : vecT) {
        dataFS tmp;
        tmp._type = i.get()->GetType();
        tmp._posx = i.get()->GetPos()[0];
        tmp._posy = i.get()->GetPos()[1];
        tmp._rectX = -1;
        tmp._rectY = -1;
        vec.push_back(tmp);
    }
    return vec;
}
