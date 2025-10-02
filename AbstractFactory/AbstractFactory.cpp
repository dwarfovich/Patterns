#include "AbstractFactory.h"
#include "Factory1.h"
#include "Factory2.h"
#include "ItemA.h"
#include "ItemB.h"

#include <iostream>
#include <memory>

int main()
{
    std::unique_ptr<AbstractFactory> factory = std::make_unique<Factory1>();
    //std::unique_ptr<AbstractFactory> factory = std::make_unique<Factory2>();

    auto itemA = factory->createItemA();
    itemA->use();
    auto itemB = factory->createItemB();
    itemB->use();
}