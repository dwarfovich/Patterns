#pragma once

#include "AbstractFactory.h"

#include "ConcreteItemA2.h"
#include "ConcreteItemB2.h"

class Factory2 : public AbstractFactory
{
public:
    std::unique_ptr<ItemA> createItemA() override { return std::make_unique<ConcreteItemA2>(); }
    std::unique_ptr<ItemB> createItemB() override { return std::make_unique<ConcreteItemB2>(); }
};