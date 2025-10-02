#include <iostream>
#include <memory>

class Prototype
{
public:
    virtual ~Prototype() = default;

    virtual std::unique_ptr<Prototype> clone() const = 0;
    virtual void                       doJob() const = 0;
};

class Item : public Prototype
{
public:
    Item(int value) : value_ { value } {}
    std::unique_ptr<Prototype> clone() const override { return std::make_unique<Item>(*this); }

    void doJob() const { std::cout << "Item with value " << value_ << " is doing its job." << std::endl; }

private:
    int value_;
};

int main()
{
    auto item1 = std::make_unique<Item>(42);
    auto item2 = item1->clone();
    item1->doJob();
    item2->doJob();

    return 0;
}
