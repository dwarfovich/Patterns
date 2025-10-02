#pragma once

#include "AbstractFactory.h"

#include "ConcreteItemA1.h"
#include "ConcreteItemB1.h"

class Factory1 : public AbstractFactory
{
public:
    std::unique_ptr<ItemA> createItemA() override { return std::make_unique<ConcreteItemA1>(); }
    std::unique_ptr<ItemB> createItemB() override { return std::make_unique<ConcreteItemB1>(); }
};