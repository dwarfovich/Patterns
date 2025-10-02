#pragma once

#include "ItemB.h"

#include <iostream>

class ConcreteItemB2 : public ItemB
{
public:
    void use() override { std::cout << "Using ConcreteItemB2\n"; }
};