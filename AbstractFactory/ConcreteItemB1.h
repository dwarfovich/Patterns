#pragma once

#include "ItemB.h"

#include <iostream>

class ConcreteItemB1 : public ItemB
{
public:
    void use() override { std::cout << "Using ConcreteItemB1\n"; }
};