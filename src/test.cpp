/*
** EPITECH PROJECT, 2022
** Untitled (Workspace)
** File description:
** test
*/

#include <iostream>
#include "test.hpp"

test::test()
{

}

test::~test()
{

}

void test::run()
{
    std::cout << "i = "<< this->_i << std::endl;
}

int main()
{
    test l;

    l.run();
    l.launch_window();
    return 0;
}