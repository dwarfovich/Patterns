#pragma once

class ItemA
{
public:
    virtual ~ItemA() = default;

    virtual void use() = 0;
};