#pragma once

#include "ItemA.h"

#include <iostream>

class ConcreteItemA1 : public ItemA

{
public:
    void use() override { std::cout << "Using ConcreteItemA1\n"; }
};