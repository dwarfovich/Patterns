#include <iostream>
#include <string>

class ProductA
{
public:
    void doProductAJob() { std::cout << "ProductA is working with " << part1 << " and " << part2 << std::endl; }

    std::string part1;
    std::string part2;
};

class ProductB
{
public:
    void doProductBJob() { std::cout << "ProductB is working with " << part1 << " and " << part2 << std::endl; }

    std::string part1;
    std::string part2;
};

class Builder
{
public:
    virtual ~Builder() = default;

    virtual void buildPart1() = 0;
    virtual void buildPart2() = 0;
};

class ConcreteBuilderA : public Builder
{
public:
    void buildPart1() override
    {
        if (!productA) {
            productA = std::make_unique<ProductA>();
        }
        productA->part1 = "ConcreteBuilderA PartA1";
    }

    void buildPart2() override
    {
        if (!productA) {
            productA = std::make_unique<ProductA>();
        }
        productA->part2 = "ConcreteBuilderA PartA2";
    }

    bool isProductBuilt() const
    {
        if (!productA) {
            return false;
        } else {
            return !productA->part1.empty() && !productA->part2.empty();
        }
    }
    std::unique_ptr<ProductA> takeProduct()
    {
        if (isProductBuilt()) {
            return std::move(productA);
        } else {
            return nullptr;
        }
    }

private:
    std::unique_ptr<ProductA> productA;
};

class ConcreteBuilderB : public Builder
{
public:
    void buildPart1() override
    {
        if (!productB) {
            productB = std::make_unique<ProductB>();
        }
        productB->part1 = "ConcreteBuilderB PartB1";
    }

    void buildPart2() override
    {
        if (!productB) {
            productB = std::make_unique<ProductB>();
        }
        productB->part2 = "ConcreteBuilderB PartB2";
    }

    bool isProductBuilt() const
    {
        if (!productB) {
            return false;
        } else {
            return !productB->part1.empty() && !productB->part2.empty();
        }
    }
    std::unique_ptr<ProductB> takeProduct()
    {
        if (isProductBuilt()) {
            return std::move(productB);
        } else {
            return nullptr;
        }
    }

private:
    std::unique_ptr<ProductB> productB;
};

class Director
{
public:
    Director(Builder* b) : builder(b) {}

    void construct()
    {
        if (builder) {
            builder->buildPart1();
            builder->buildPart2();
        }
    }

private:
    Builder* builder = nullptr;
};

int main()
{
    ConcreteBuilderA builderA;
    builderA.buildPart1();
    builderA.buildPart2();
    if (builderA.isProductBuilt()) {
        auto productA = builderA.takeProduct();
        productA->doProductAJob();
    }

    Director directorA { &builderA };
    directorA.construct();
    if (builderA.isProductBuilt()) {
        auto productA = builderA.takeProduct();
        productA->doProductAJob();
    }

    ConcreteBuilderB builderB;
    Director         directorB { &builderB };
    directorB.construct();
    if (builderB.isProductBuilt()) {
        auto productB = builderB.takeProduct();
        productB->doProductBJob();
    }

    return 0;
}
