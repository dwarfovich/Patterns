#pragma once

#include <memory>

class ItemA;
class ItemB;

class AbstractFactory
{
public:
    virtual ~AbstractFactory() = default;

    virtual std::unique_ptr<ItemA> createItemA() = 0;
    virtual std::unique_ptr<ItemB> createItemB() = 0;
};