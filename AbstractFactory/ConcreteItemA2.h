#pragma once

#include "ItemA.h"

#include <iostream>

class ConcreteItemA2 : public ItemA
{
public:
    void use() override { std::cout << "Using ConcreteItemA2\n"; }
};